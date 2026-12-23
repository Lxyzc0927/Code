import zipfile
p=r'C:\Users\twili\OneDrive\文档\学习\第三章第二次作业_综合应用题答案.docx'
with zipfile.ZipFile(p) as z:
 x=z.read('word/document.xml').decode('utf-8')
 print('Consolas', 'Consolas' in x, 'SimSun', 'SimSun' in x)
