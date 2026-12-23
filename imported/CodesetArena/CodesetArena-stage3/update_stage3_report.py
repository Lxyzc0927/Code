from docx import Document


REPORT = r"C:\Users\twili\OneDrive\文档\学习\20241034715-李端-stage3-实验报告.docx"


def set_paragraph_text(paragraph, text):
    runs = paragraph.runs
    if not runs:
        paragraph.add_run(text)
        return
    runs[0].text = text
    for run in runs[1:]:
        run.text = ""


def set_cell_text(cell, text):
    set_paragraph_text(cell.paragraphs[0], text)
    for paragraph in cell.paragraphs[1:]:
        set_paragraph_text(paragraph, "")


doc = Document(REPORT)
set_paragraph_text(
    doc.paragraphs[14],
    "使用 qwen-coder-turbo 对五道修订题重新执行模型运行。五道题的模型运行记录均为 failed，35 个测试中 24 个 failed、11 个 passed：端点接触区间规范化 5 failed + 2 passed；端点分离区间合并 5 failed + 2 passed；相邻不能合并的段 4 failed + 3 passed；严格重叠区间整理 6 failed + 1 passed；接触点不合并区间 4 failed + 3 passed。每道题至少有一个失败测试，且 API 状态为 success。",
)
set_paragraph_text(
    doc.paragraphs[15],
    "失败均来自模型输出的逻辑错误：第 1、2、3、5 题把 l == last_r 的端点接触当成可合并，使用了错误的分离条件；第 3 题还因相同左端点和完全包含关系套用普通合并模板而合并了本应保留的记录；第 4 题把“重叠长度恰好为 1”误写成端点相邻时合并。所有失败均在正常 Python 3.12 执行中稳定复现；没有采用超时、Python 版本、依赖或其他执行器错误作为证据。",
)
set_paragraph_text(
    doc.paragraphs[19],
    "本次五道题都保留了可复现的模型逻辑错误。题面明确给出严格重叠、端点接触、相同左端点和包含关系，以及第 4 题的单点重叠规则，但模型仍在比较符和合并条件上出错。参考答案 35/35 通过，模型 24/35 失败，差异来自代码行为而非环境。",
)
set_paragraph_text(
    doc.paragraphs[20],
    "Stage 3 提交包已导出，包含修订题面、参考答案、测试数据、5 条 failed 模型运行记录和 20 条审稿回应。",
)

table = doc.tables[1]
latest = [
    "5 failed + 2 passed；端点接触被合并",
    "5 failed + 2 passed；端点接触被合并",
    "4 failed + 3 passed；包含和同左端点被合并",
    "6 failed + 1 passed；单点重叠条件写反",
    "4 failed + 3 passed；端点接触被合并",
]
for row, text in zip(table.rows[1:], latest):
    set_cell_text(row.cells[4], text)

table = doc.tables[3]
set_cell_text(table.rows[1].cells[1], "5 failed + 2 passed")
set_cell_text(table.rows[1].cells[2], "有效：模型把端点接触当成重叠，比较符使用错误。")
set_cell_text(table.rows[2].cells[0], "另外 4 道修订题")
set_cell_text(table.rows[2].cells[1], "5 failed + 2 passed；4 failed + 3 passed；6 failed + 1 passed；4 failed + 3 passed")
set_cell_text(table.rows[2].cells[2], "有效：四题均出现模型逻辑错误，涉及端点接触、包含关系或单点重叠条件。")

doc.save(REPORT)
print(REPORT)
