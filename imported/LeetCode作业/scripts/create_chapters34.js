const fs = require('fs');
const path = require('path');
const { Document, Packer, Paragraph, TextRun, ImageRun, HeadingLevel,
  AlignmentType, BorderStyle, ShadingType, ExternalHyperlink } = require('docx');
const base = __dirname;
const answers = JSON.parse(fs.readFileSync(path.join(base, 'leetcode_chapters34.json'), 'utf8'));
const font = { ascii: 'Consolas', hAnsi: 'Consolas', eastAsia: '宋体', cs: 'Consolas' };
const run = (text, extra = {}) => new TextRun({ text, font, ...extra });
function codeParagraphs(code) {
  return code.split('\n').map((line) => new Paragraph({
    style: 'Code',
    shading: { fill: 'F3F4F6', type: ShadingType.CLEAR },
    border: { left: { style: BorderStyle.SINGLE, size: 4, color: 'D1D5DB' } },
    children: [run(line || ' ', { size: 18 })],
  }));
}
async function build(chapter) {
  const items = answers.filter(p => p.chapter === chapter);
  const children = [new Paragraph({ alignment: AlignmentType.CENTER,
    spacing: { after: 160 }, children: [run(`LeetCode ${chapter}作业答案`, { bold: true, size: 36 })] })];
  items.forEach((p, i) => {
    if (!p.passed || !p.submission) throw new Error(`题目 ${p.id} 尚未确认通过`);
    children.push(new Paragraph({ pageBreakBefore: i > 0, heading: HeadingLevel.HEADING_1,
      children: [run(`${p.id}. ${p.title}`, { bold: true })] }));
    children.push(new Paragraph({ spacing: { after: 120 },
      children: [run('解题思路：', { bold: true }), run(p.method)] }));
    children.push(new Paragraph({ heading: HeadingLevel.HEADING_2,
      children: [run('C++ 代码', { bold: true })] }));
    children.push(...codeParagraphs(p.code));
    children.push(new Paragraph({ spacing: { before: 180, after: 100 }, keepNext: true,
      children: [run('LeetCode 通过截图', { bold: true })] }));
    const data = fs.readFileSync(path.join(base, `leetcode_${p.id}_accepted.png`));
    const width = data.readUInt32BE(16), height = data.readUInt32BE(20);
    children.push(new Paragraph({ alignment: AlignmentType.CENTER,
      children: [new ImageRun({ type: 'png', data,
        transformation: { width: 624, height: Math.round(624 * height / width) },
        altText: { title: `第 ${p.id} 题通过截图`, description: `${p.title}，${p.passed} 测试通过`, name: `leetcode-${p.id}-accepted` } })] }));
  });
  const doc = new Document({
    styles: {
      default: { document: { run: { font, size: 22 }, paragraph: { spacing: { line: 280, after: 100 } } } },
      paragraphStyles: [
        { id: 'Heading1', name: 'Heading 1', basedOn: 'Normal', next: 'Normal', quickFormat: true,
          run: { font, size: 30, bold: true, color: '1F2937' },
          paragraph: { spacing: { before: 120, after: 140 }, keepNext: true, outlineLevel: 0 } },
        { id: 'Heading2', name: 'Heading 2', basedOn: 'Normal', next: 'Normal', quickFormat: true,
          run: { font, size: 24, bold: true, color: '1F2937' },
          paragraph: { spacing: { before: 120, after: 100 }, keepNext: true, outlineLevel: 1 } },
        { id: 'Code', name: 'Code', basedOn: 'Normal', next: 'Code',
          run: { font, size: 18, color: '111827' },
          paragraph: { spacing: { before: 0, after: 0, line: 220 }, indent: { left: 180, right: 80 } } },
      ],
    },
    sections: [{ properties: { page: { size: { width: 12240, height: 15840 },
      margin: { top: 900, right: 1440, bottom: 900, left: 1440 } } }, children }],
  });
  const output = path.join(base, `计2401-李端-20241034715-${chapter}作业.docx`);
  fs.writeFileSync(output, await Packer.toBuffer(doc));
  console.log(output);
}
(async () => { await build('第三章'); await build('第四章'); })().catch(e => { console.error(e); process.exitCode = 1; });
