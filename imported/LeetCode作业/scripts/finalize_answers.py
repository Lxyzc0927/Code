from docx import Document
from docx.oxml import OxmlElement
from docx.oxml.ns import qn
from docx.shared import Pt, RGBColor
import re

path = r'C:\Users\twili\OneDrive\文档\学习\第三章第二次作业_综合应用题答案.docx'
doc = Document(path)
for p in list(doc.paragraphs):
    if p.text.startswith(('一、单选题答案', '1．A', '说明：第11题', '二、综合应用题解答')):
        p._element.getparent().remove(p._element)

doc.paragraphs[0].text = '第三章第二次作业 综合应用题答案'
doc.paragraphs[0].style = doc.styles['Title']
doc.paragraphs[0].runs[0].font.size = Pt(16)
doc.paragraphs[0].runs[0].bold = True
for p in doc.paragraphs:
    if p.text.startswith('（1）数据 Cache 总容量'):
        p.text = '（1）主存地址共 28 位；块内地址为 6 位，Cache 行号为 3 位，标记位为 28−6−3 = 19 位。每行还需要 1 个有效位。题目仅排除一致性维护和替换算法的控制位，因此数据 Cache 总容量 = 8 × (64×8 + 19 + 1) = 4256 bit = 532 B。其中纯数据区容量为 512 B。'
    if p.text.startswith('程序 B 按列访问'):
        p.text = p.text.replace('基本每次访问都失配', '每次访问都失配')

for style in doc.styles:
    if style.type in (1, 2):
        style.font.name = 'Consolas'
        style.font.color.rgb = RGBColor(0, 0, 0)
        rpr = style.element.get_or_add_rPr()
        fonts = rpr.find(qn('w:rFonts'))
        if fonts is None:
            fonts = OxmlElement('w:rFonts'); rpr.append(fonts)
        for attr, value in [('ascii','Consolas'),('hAnsi','Consolas'),('eastAsia','宋体'),('cs','Consolas')]:
            fonts.set(qn('w:'+attr), value)

for p in doc.paragraphs:
    for run in list(p.runs):
        run.font.name = 'Consolas'
        fonts = run._element.get_or_add_rPr().rFonts
        fonts.set(qn('w:eastAsia'), '宋体')
        text = run.text
        if not re.search('[⁰¹²³⁴⁵⁶⁷⁸⁹]', text):
            continue
        parts = re.split(r'(2[⁰¹²³⁴⁵⁶⁷⁸⁹]+)', text)
        for part in parts:
            if not part:
                continue
            if re.fullmatch(r'2[⁰¹²³⁴⁵⁶⁷⁸⁹]+', part):
                math = OxmlElement('m:oMath')
                mr = OxmlElement('m:r')
                wrpr = OxmlElement('w:rPr')
                mf = OxmlElement('w:rFonts')
                mf.set(qn('w:ascii'), 'Consolas'); mf.set(qn('w:hAnsi'), 'Consolas')
                wrpr.append(mf); mr.append(wrpr)
                mt = OxmlElement('m:t'); mt.text = part; mr.append(mt); math.append(mr)
                run._element.addprevious(math)
            else:
                nr = OxmlElement('w:r')
                rp = OxmlElement('w:rPr')
                f = OxmlElement('w:rFonts')
                for a,v in [('ascii','Consolas'),('hAnsi','Consolas'),('eastAsia','宋体')]:
                    f.set(qn('w:'+a),v)
                rp.append(f); nr.append(rp)
                t = OxmlElement('w:t'); t.set(qn('xml:space'),'preserve'); t.text=part
                nr.append(t); run._element.addprevious(nr)
        run._element.getparent().remove(run._element)
for math in doc.element.findall('.//' + qn('m:oMath')):
    value = ''.join(math.itertext())
    # Read m:t directly to avoid duplicated aggregate text.
    value = ''.join(t.text or '' for t in math.findall('.//' + qn('m:t')))
    if re.fullmatch(r'2[⁰¹²³⁴⁵⁶⁷⁸⁹]+', value):
        exponent = value[1:].translate(str.maketrans('⁰¹²³⁴⁵⁶⁷⁸⁹','0123456789'))
        for child in list(math):
            math.remove(child)
        sup = OxmlElement('m:sSup')
        for tag, text in [('m:e','2'),('m:sup',exponent)]:
            node = OxmlElement(tag); mr=OxmlElement('m:r')
            pr=OxmlElement('m:rPr'); sty=OxmlElement('m:sty'); sty.set(qn('m:val'),'p'); pr.append(sty); mr.append(pr)
            wp=OxmlElement('w:rPr'); fonts=OxmlElement('w:rFonts')
            for a in ('ascii','hAnsi'):
                fonts.set(qn('w:'+a),'Consolas')
            wp.append(fonts); mr.append(wp)
            mt=OxmlElement('m:t'); mt.text=text; mr.append(mt); node.append(mr); sup.append(node)
        math.append(sup)
for p in doc.paragraphs:
    if p.text == '第18题':
        p.paragraph_format.page_break_before = True
doc.save(path)
print('Saved final document with',len(doc.element.findall('.//' + qn('m:oMath'))),'Word equations.')
