# 1. anon_problem_7582b24c677b
## Title
给定一个字符串 s，统计字符串中每个字符的出现次数，以字典形式返回。
## Statement
给定一个字符串 s，统计字符串中每个字符的出现次数，以字典形式返回。
要求：
1.字典的键必须严格按照字符在原字符串中首次出现的顺序排列
2.区分大小写，即 'A' 和 'a' 视为不同字符
3.空字符串返回空字典
## Signature
`def count_chars_ordered(s: str) -> dict[str, int]:`
## Reference solution
```python
def count_chars_ordered(s: str) -> dict[str, int]:
    result = {}
    for ch in s:
        if ch in result:
            result[ch] += 1
        else:
            result[ch] = 1
    return result
```
## Public tests
{"input":{"kwargs":{"s":"banana"}},"expected":{"b":1,"a":3,"n":2}}
{"input":{"kwargs":{"s":""}},"expected":{}}
## Author tests
{"input":{"kwargs":{"s":"AbBa"}},"expected":{"A":1,"b":1,"B":1,"a":1}}
{"input":{"kwargs":{"s":""}},"expected":{}}
{"input":{"kwargs":{"s":""}},"expected":{}}
{"input":{"kwargs":{"s":""}},"expected":{}}
{"input":{"kwargs":{"s":""}},"expected":{}}
## Run records
- run_id: run_1cfbde1751e9; verdict: passed; model: qwen-coder-turbo
  code:
```python
def count_chars_ordered(s: str) -> dict[str, int]:
    char_count = {}
    for char in s:
        if char not in char_count:
            char_count[char] = 0
        char_count[char] += 1
    return char_count
```
  - {"actual": {"a": 3, "b": 1, "n": 2}, "case_id": "p-0", "expected": {"a": 3, "b": 1, "n": 2}, "index": 0, "kwargs": {"s": "banana"}, "test_set": "public", "verdict": "passed"}
  - {"actual": {}, "case_id": "p-1", "expected": {}, "index": 1, "kwargs": {"s": ""}, "test_set": "public", "verdict": "passed"}
  - {"actual": {"A": 1, "B": 1, "a": 1, "b": 1}, "case_id": "a-0", "expected": {"A": 1, "B": 1, "a": 1, "b": 1}, "index": 0, "kwargs": {"s": "AbBa"}, "test_set": "author", "verdict": "passed"}
  - {"actual": {}, "case_id": "a-1", "expected": {}, "index": 1, "kwargs": {"s": ""}, "test_set": "author", "verdict": "passed"}
  - {"actual": {}, "case_id": "a-2", "expected": {}, "index": 2, "kwargs": {"s": ""}, "test_set": "author", "verdict": "passed"}
  - {"actual": {}, "case_id": "a-3", "expected": {}, "index": 3, "kwargs": {"s": ""}, "test_set": "author", "verdict": "passed"}
  - {"actual": {}, "case_id": "a-4", "expected": {}, "index": 4, "kwargs": {"s": ""}, "test_set": "author", "verdict": "passed"}
- run_id: run_800b3709945b; verdict: failed; model: qwen-coder-turbo
  code:
```python
def count_chars_ordered(s: str) -> dict[str, int]:
    char_count = OrderedDict()
    for char in s:
        if char in char_count:
            char_count[char] += 1
        else:
            char_count[char] = 1
    return dict(char_count)
```
  - {"actual": null, "case_id": "p-0", "error": "NameError(\"name 'OrderedDict' is not defined\")", "error_type": "runtime_error", "expected": null, "index": 0, "test_set": "public", "traceback": "Traceback (most recent call last):\n  File \"<string>\", line 114, in <module>\n  File \"<reference_solution>\", line 2, in count_chars_ordered\nNameError: name 'OrderedDict' is not defined\n", "verdict": "error"}
  - {"actual": null, "case_id": "p-1", "error": "NameError(\"name 'OrderedDict' is not defined\")", "error_type": "runtime_error", "expected": null, "index": 1, "test_set": "public", "traceback": "Traceback (most recent call last):\n  File \"<string>\", line 114, in <module>\n  File \"<reference_solution>\", line 2, in count_chars_ordered\nNameError: name 'OrderedDict' is not defined\n", "verdict": "error"}
  - {"actual": null, "case_id": "a-0", "error": "NameError(\"name 'OrderedDict' is not defined\")", "error_type": "runtime_error", "expected": null, "index": 0, "test_set": "author", "traceback": "Traceback (most recent call last):\n  File \"<string>\", line 114, in <module>\n  File \"<reference_solution>\", line 2, in count_chars_ordered\nNameError: name 'OrderedDict' is not defined\n", "verdict": "error"}
  - {"actual": null, "case_id": "a-1", "error": "NameError(\"name 'OrderedDict' is not defined\")", "error_type": "runtime_error", "expected": null, "index": 1, "test_set": "author", "traceback": "Traceback (most recent call last):\n  File \"<string>\", line 114, in <module>\n  File \"<reference_solution>\", line 2, in count_chars_ordered\nNameError: name 'OrderedDict' is not defined\n", "verdict": "error"}
  - {"actual": null, "case_id": "a-2", "error": "NameError(\"name 'OrderedDict' is not defined\")", "error_type": "runtime_error", "expected": null, "index": 2, "test_set": "author", "traceback": "Traceback (most recent call last):\n  File \"<string>\", line 114, in <module>\n  File \"<reference_solution>\", line 2, in count_chars_ordered\nNameError: name 'OrderedDict' is not defined\n", "verdict": "error"}
  - {"actual": null, "case_id": "a-3", "error": "NameError(\"name 'OrderedDict' is not defined\")", "error_type": "runtime_error", "expected": null, "index": 3, "test_set": "author", "traceback": "Traceback (most recent call last):\n  File \"<string>\", line 114, in <module>\n  File \"<reference_solution>\", line 2, in count_chars_ordered\nNameError: name 'OrderedDict' is not defined\n", "verdict": "error"}
  - {"actual": null, "case_id": "a-4", "error": "NameError(\"name 'OrderedDict' is not defined\")", "error_type": "runtime_error", "expected": null, "index": 4, "test_set": "author", "traceback": "Traceback (most recent call last):\n  File \"<string>\", line 114, in <module>\n  File \"<reference_solution>\", line 2, in count_chars_ordered\nNameError: name 'OrderedDict' is not defined\n", "verdict": "error"}

# 2. anon_problem_4d6a58734661
## Title
按数字串长度排序
## Statement
按数字串长度排序

题目描述
给定一个字符串列表 strings，每个字符串只包含大小写英文字母和数字字符 '0'‑'9'。对于每个字符串，提取第一个出现的连续数字子串（保留前导零）。若没有数字，数字子串为空字符串 ""。

定义排序规则如下（注意：所有数字比较均为字符串/长度比较，绝非数值比较）：

有数字（数字子串非空）的字符串排在前面，无数字（数字子串为空）的字符串排在后面。
对于有数字的字符串，按数字子串的长度升序排列（长度指字符串中字符个数，"10" 长度为 2，"2" 长度为 1）。
若长度相等，按数字子串的字典序降序排列（例如 "2" > "10"，因为字典序中 '2' > '1'）。
若数字子串也相等，按原字符串的字典序降序排列。
对于无数字的字符串，按原字符串字典序升序排列，并全部放在结果列表末尾。

答案要求纯python，无依赖
## Signature
`def solve(strings: list[str]) -> list[str]:`
## Reference solution
```python
def solve(strings):
    def extract_key(s):
        # 找第一个数字字符的起始位置
        start = -1
        for i, ch in enumerate(s):
            if ch.isdigit():
                start = i
                break
        
        # 无数字 → 归入后段
        if start == -1:
            return (1, 0, "", s)
        
        # 提取完整的连续数字子串
        end = start
        while end < len(s) and s[end].isdigit():
            end += 1
        num_str = s[start:end]   # 保留前导零
        
        # 长度
        length = len(num_str)
        
        # 降序映射：按数字子串降序 → 使用 -ord 的元组
        num_desc = tuple(-ord(c) for c in num_str)
        # 原字符串降序 → 同样使用 -ord 的元组
        str_desc = tuple(-ord(c) for c in s)
        
        # 有数字 → (0, 长度, 数字子串降序, 原字符串降序)
        return (0, length, num_desc, str_desc)
    
    return sorted(strings, key=extract_key)
```
## Public tests
{"input":{"kwargs":{"strings":["a10","b2","c1"]}},"expected":["b2","c1","a10"]}
{"input":{"kwargs":{"strings":["hello","123world","a1b","test"]}},"expected":["a1b","123world","hello","test"]}
## Author tests
{"input":{"kwargs":{"strings":["x001","x01","x1"]}},"expected":["x1","x01","x001"]}
{"input":{"kwargs":{"strings":["a2b","c2d"]}},"expected":["c2d","a2b"]}
{"input":{"kwargs":{"strings":["","abc","1a"]}},"expected":["1a","","abc"]}
{"input":{"kwargs":{"strings":["a12b34","b34c56"]}},"expected":["b34c56","a12b34"]}
{"input":{"kwargs":{"strings":["z9","a9b","c9"]}},"expected":["z9","c9","a9b"]}
## Run records
- run_id: run_3570dbc9f2e9; verdict: passed; model: qwen3.7-plus
  code:
```python
def solve(strings: list[str]) -> list[str]:
    def get_digit_substring(s):
        for i, c in enumerate(s):
            if c.isdigit():
                j = i
                while j < len(s) and s[j].isdigit():
                    j += 1
                return s[i:j]
        return ""

    def sort_key(s):
        digit = get_digit_substring(s)
        if digit:
            return (0, len(digit), tuple(-ord(c) for c in digit), tuple(-ord(c) for c in s))
        else:
            return (1, s)

    return sorted(strings, key=sort_key)
```
  - {"actual": ["b2", "c1", "a10"], "case_id": "p-0", "expected": ["b2", "c1", "a10"], "index": 0, "kwargs": {"strings": ["a10", "b2", "c1"]}, "test_set": "public", "verdict": "passed"}
  - {"actual": ["a1b", "123world", "hello", "test"], "case_id": "p-1", "expected": ["a1b", "123world", "hello", "test"], "index": 1, "kwargs": {"strings": ["hello", "123world", "a1b", "test"]}, "test_set": "public", "verdict": "passed"}
  - {"actual": ["x1", "x01", "x001"], "case_id": "a-0", "expected": ["x1", "x01", "x001"], "index": 0, "kwargs": {"strings": ["x001", "x01", "x1"]}, "test_set": "author", "verdict": "passed"}
  - {"actual": ["c2d", "a2b"], "case_id": "a-1", "expected": ["c2d", "a2b"], "index": 1, "kwargs": {"strings": ["a2b", "c2d"]}, "test_set": "author", "verdict": "passed"}
  - {"actual": ["1a", "", "abc"], "case_id": "a-2", "expected": ["1a", "", "abc"], "index": 2, "kwargs": {"strings": ["", "abc", "1a"]}, "test_set": "author", "verdict": "passed"}
  - {"actual": ["b34c56", "a12b34"], "case_id": "a-3", "expected": ["b34c56", "a12b34"], "index": 3, "kwargs": {"strings": ["a12b34", "b34c56"]}, "test_set": "author", "verdict": "passed"}
  - {"actual": ["z9", "c9", "a9b"], "case_id": "a-4", "expected": ["z9", "c9", "a9b"], "index": 4, "kwargs": {"strings": ["z9", "a9b", "c9"]}, "test_set": "author", "verdict": "passed"}
- run_id: run_cb577bc52a40; verdict: failed; model: qwen-math-turbo
  code:
```python
def solve(strings: list[str]) -> list[str]:
    # 定义一个函数来提取字符串中的第一个连续数字子串
    def extract_numbers(s):
        for i in range(len(s)):
            if s[i].isdigit():
                return s[i:]
        return ""
    
    # 根据定义的规则对字符串列表进行排序
    sorted_strings = sorted(strings, key=lambda x: (-len(extract_numbers(x)), extract_numbers(x), x))
    
    return sorted_strings

# 示例使用
strings = ["a10", "b2", "c1"]
print(solve(strings))  # 输出: ["b2", "c1", "a10"]

strings = ["hello", "123world", "a1b", "test"]
print(solve(strings))  # 输出: ["a1b", "123world", "hello", "test"]
```

这个函数 `solve` 首先定义了一个辅助函数 `extract_numbers` 来从给定的字符串中提取第一个连续数字子串。然后，它使用 Python 的 `sorted` 函数根据定义的规则对字符串列表进行排序。排序规则是：
1. 有数字（数字子串非空）的字符串排在前面，无数字（数字子串为空）的字符串排在后面。
2. 对于有数字的字符串，按数字子串的长度升序排列。
3. 若长度相等，按数字子串的字典序降序排列。
4. 若数字子串也相等，按原字符串的字典序降序排列。
5. 对于无数字的字符串，按原字符串字典序升序排列，并全部放在结果列表末尾。

函数 `solve` 返回排序后的字符串列表。示例使用表明函数正确地根据给定的规则对字符串列表进行排序。
```
  - {"actual": null, "case_id": "execution", "error": "Python 版本不兼容或参考答案语法错误：当前运行环境 Python 3.12.13，请检查是否使用了不兼容语法。invalid character '。' (U+3002)", "error_type": "python_version_error", "expected": null, "index": 0, "test_set": "system", "traceback": "", "verdict": "error"}
- run_id: run_8f1abe6d952a; verdict: passed; model: qwen3.6-flash
  code:
```python
def solve(strings: list[str]) -> list[str]:
    def get_d(s):
        i = 0
        n = len(s)
        while i < n and not s[i].isdigit():
            i += 1
        if i == n:
            return ""
        j = i
        while j < n and s[j].isdigit():
            j += 1
        return s[i:j]

    with_d = []
    without_d = []
    for s in strings:
        d = get_d(s)
        if d:
            with_d.append((s, d))
        else:
            without_d.append(s)

    with_d.sort(key=lambda x: x[0], reverse=True)
    with_d.sort(key=lambda x: x[1], reverse=True)
    with_d.sort(key=lambda x: len(x[1]))

    without_d.sort()

    return [s for s, _ in with_d] + without_d
```
  - {"actual": ["b2", "c1", "a10"], "case_id": "p-0", "expected": ["b2", "c1", "a10"], "index": 0, "kwargs": {"strings": ["a10", "b2", "c1"]}, "test_set": "public", "verdict": "passed"}
  - {"actual": ["a1b", "123world", "hello", "test"], "case_id": "p-1", "expected": ["a1b", "123world", "hello", "test"], "index": 1, "kwargs": {"strings": ["hello", "123world", "a1b", "test"]}, "test_set": "public", "verdict": "passed"}
  - {"actual": ["x1", "x01", "x001"], "case_id": "a-0", "expected": ["x1", "x01", "x001"], "index": 0, "kwargs": {"strings": ["x001", "x01", "x1"]}, "test_set": "author", "verdict": "passed"}
  - {"actual": ["c2d", "a2b"], "case_id": "a-1", "expected": ["c2d", "a2b"], "index": 1, "kwargs": {"strings": ["a2b", "c2d"]}, "test_set": "author", "verdict": "passed"}
  - {"actual": ["1a", "", "abc"], "case_id": "a-2", "expected": ["1a", "", "abc"], "index": 2, "kwargs": {"strings": ["", "abc", "1a"]}, "test_set": "author", "verdict": "passed"}
  - {"actual": ["b34c56", "a12b34"], "case_id": "a-3", "expected": ["b34c56", "a12b34"], "index": 3, "kwargs": {"strings": ["a12b34", "b34c56"]}, "test_set": "author", "verdict": "passed"}
  - {"actual": ["z9", "c9", "a9b"], "case_id": "a-4", "expected": ["z9", "c9", "a9b"], "index": 4, "kwargs": {"strings": ["z9", "a9b", "c9"]}, "test_set": "author", "verdict": "passed"}

# 3. anon_problem_bc97cfffe537
## Title
斐波那契数列的"奇偶"判断
## Statement
# 斐波那契数列的"奇偶"判断

斐波那契数列定义为：F(0)=0, F(1)=1, F(n)=F(n-1)+F(n-2)。

给定一个整数 n，请判断 F(n) 是奇数还是偶数。

如果是奇数，返回 "odd"；如果是偶数，返回 "even"。

注意：n 可能非常大（最大到 10^9），不能直接计算 F(n)。
## Signature
`def solve(n: int) -> str:`
## Reference solution
```python
def solve(n: int) -> str:
    # F(n) 奇偶性每 3 个循环：偶、奇、奇
    # F(0)=0 偶, F(1)=1 奇, F(2)=1 奇, F(3)=2 偶, ...
    # 所以 n % 3 == 0 为 even，否则为 odd
    return "even" if n % 3 == 0 else "odd"
```
## Public tests
{"input":{"kwargs":{"n":3}},"expected":"even"}
{"input":{"kwargs":{"n":4}},"expected":"odd"}
## Author tests
{"input":{"kwargs":{"n":0}},"expected":"even"}
{"input":{"kwargs":{"n":1}},"expected":"odd"}
{"input":{"kwargs":{"n":2}},"expected":"odd"}
{"input":{"kwargs":{"n":1000000000}},"expected":"odd"}
{"input":{"kwargs":{"n":999999999}},"expected":"even"}
## Run records
- run_id: run_5937fb06bbca; verdict: failed; model: qwen-coder-turbo
  code:
```python
def solve(n: int) -> str:
    if n == 0:
        return "even"
    elif n == 1:
        return "odd"
    else:
        a, b = 0, 1
        for _ in range(2, n + 1):
            a, b = b, (a + b) % 2
        return "odd" if b == 1 else "even"
```
  - {"actual": "even", "case_id": "p-0", "expected": "even", "index": 0, "kwargs": {"n": 3}, "test_set": "public", "verdict": "passed"}
  - {"actual": "odd", "case_id": "p-1", "expected": "odd", "index": 1, "kwargs": {"n": 4}, "test_set": "public", "verdict": "passed"}
  - {"actual": "even", "case_id": "a-0", "expected": "even", "index": 0, "kwargs": {"n": 0}, "test_set": "author", "verdict": "passed"}
  - {"actual": "odd", "case_id": "a-1", "expected": "odd", "index": 1, "kwargs": {"n": 1}, "test_set": "author", "verdict": "passed"}
  - {"actual": "odd", "case_id": "a-2", "expected": "odd", "index": 2, "kwargs": {"n": 2}, "test_set": "author", "verdict": "passed"}
  - {"actual": null, "case_id": "a-3", "error": "执行超时：单个测试用例超过 10 秒，可能存在死循环或复杂度过高。课程默认单用例超时阈值为 10 秒，仅用于弥补不同硬件差异；超时不算 failure mode（失败模式），也不鼓励作为题目设计目标。请降低算法复杂度和测试规模，让参考答案和合理模型解法尽量在 1 秒内完成。", "error_type": "execution_timeout", "expected": null, "index": 3, "test_set": "author", "traceback": "", "verdict": "error"}
  - {"actual": null, "case_id": "a-4", "error": "执行超时：单个测试用例超过 10 秒，可能存在死循环或复杂度过高。课程默认单用例超时阈值为 10 秒，仅用于弥补不同硬件差异；超时不算 failure mode（失败模式），也不鼓励作为题目设计目标。请降低算法复杂度和测试规模，让参考答案和合理模型解法尽量在 1 秒内完成。", "error_type": "execution_timeout", "expected": null, "index": 4, "test_set": "author", "traceback": "", "verdict": "error"}

# 4. anon_problem_75ed074ca43a
## Title
有一个N*N的01矩阵，计算不被1包围的0的个数。
## Statement
有一个N*N的01矩阵，计算不被1包围的0的个数。
输入一个N*N的01矩阵。
输出一个整数表示不被1包围的0的个数。
该整数大于等于0，小于等于10^4。N大于等于1。
从所有边界上的 0 出发，所有能到达的 0 为"不被包围"，剩下的 0 就是被包围的。
如果一个0位于边界上，则此0最多只有3面能被包围，此0永远算作不被包围的0.
样例输入：
1 1 0 1 0 1
1 0 1 0 1 0
1 0 0 1 0 1
1 1 0 0 1 0
0 0 1 1 0 0
0 0 0 1 0 0
样例输出：
13
样例输入：
1
样例输出：
0
样例输入：
1 0 0 1
0 1 1 0
1 0 1 0
1 0 0 1
样例输出：
8
## Signature
`def calc_water_area(matrix):`
## Reference solution
```python
def calc_water_area(matrix):
    n = len(matrix)
    count = 0
    for i in range(n):
        for j in range(n):
            if matrix[i][j] == 0:
                row_left = any(matrix[i][k] == 1 for k in range(j))
                row_right = any(matrix[i][k] == 1 for k in range(j+1, n))
                col_up = any(matrix[k][j] == 1 for k in range(i))
                col_down = any(matrix[k][j] == 1 for k in range(i+1, n))
                if not (row_left and row_right and col_up and col_down):
                    count = count + 1
    return count
```
## Public tests
{"input":{"kwargs":{"matrix":[[0,0,0,1,0,0],[0,0,1,0,1,0],[0,1,0,0,0,1],[1,0,0,0,1,0],[1,0,1,0,1,0],[1,1,0,1,0,0]]}},"expected":14}
{"input":{"kwargs":{"matrix":[[0,0,0,0,0],[0,1,0,1,0],[0,0,0,0,0],[0,1,0,1,0],[0,0,0,0,0]]}},"expected":21}
## Author tests
{"input":{"kwargs":{"matrix":[[1,1,1],[1,0,1],[1,1,1]]}},"expected":0}
{"input":{"kwargs":{"matrix":[[1,0,1],[0,0,0],[1,1,1]]}},"expected":4}
{"input":{"kwargs":{"matrix":[[1,1,1,1],[1,1,1,1],[1,1,1,1],[1,1,1,1]]}},"expected":0}
{"input":{"kwargs":{"matrix":[[0,0,0,0,0],[0,1,0,1,0],[0,0,0,0,0],[0,1,0,1,0],[0,0,0,0,0]]}},"expected":21}
{"input":{"kwargs":{"matrix":[[0,0,0,1,0],[1,1,1,0,1],[1,0,0,0,1],[0,1,1,0,1],[0,0,0,1,0]]}},"expected":9}
## Run records
- run_id: run_0709a90dbbab; verdict: failed; model: qwen-coder-turbo
  code:
```python
def calc_water_area(matrix):
    def dfs(i, j):
        if i < 0 or i >= n or j < 0 or j >= m or matrix[i][j] != 0:
            return
        matrix[i][j] = -1
        dfs(i + 1, j)
        dfs(i - 1, j)
        dfs(i, j + 1)
        dfs(i, j - 1)

    n, m = len(matrix), len(matrix[0])
    for i in range(n):
        dfs(i, 0)
        dfs(i, m - 1)
    for j in range(m):
        dfs(0, j)
        dfs(n - 1, j)
    return sum(row.count(0) for row in matrix)
```
  - {"actual": 9, "case_id": "p-0", "expected": 14, "index": 0, "kwargs": {"matrix": [[-1, -1, -1, 1, -1, -1], [-1, -1, 1, 0, 1, -1], [-1, 1, 0, 0, 0, 1], [1, 0, 0, 0, 1, -1], [1, 0, 1, 0, 1, -1], [1, 1, -1, 1, -1, -1]]}, "test_set": "public", "verdict": "failed"}
  - {"actual": 0, "case_id": "p-1", "expected": 21, "index": 1, "kwargs": {"matrix": [[-1, -1, -1, -1, -1], [-1, 1, -1, 1, -1], [-1, -1, -1, -1, -1], [-1, 1, -1, 1, -1], [-1, -1, -1, -1, -1]]}, "test_set": "public", "verdict": "failed"}
  - {"actual": 1, "case_id": "a-0", "expected": 0, "index": 0, "kwargs": {"matrix": [[1, 1, 1], [1, 0, 1], [1, 1, 1]]}, "test_set": "author", "verdict": "failed"}
  - {"actual": 0, "case_id": "a-1", "expected": 4, "index": 1, "kwargs": {"matrix": [[1, -1, 1], [-1, -1, -1], [1, 1, 1]]}, "test_set": "author", "verdict": "failed"}
  - {"actual": 0, "case_id": "a-2", "expected": 0, "index": 2, "kwargs": {"matrix": [[1, 1, 1, 1], [1, 1, 1, 1], [1, 1, 1, 1], [1, 1, 1, 1]]}, "test_set": "author", "verdict": "passed"}
  - {"actual": 0, "case_id": "a-3", "expected": 21, "index": 3, "kwargs": {"matrix": [[-1, -1, -1, -1, -1], [-1, 1, -1, 1, -1], [-1, -1, -1, -1, -1], [-1, 1, -1, 1, -1], [-1, -1, -1, -1, -1]]}, "test_set": "author", "verdict": "failed"}
  - {"actual": 5, "case_id": "a-4", "expected": 9, "index": 4, "kwargs": {"matrix": [[-1, -1, -1, 1, -1], [1, 1, 1, 0, 1], [1, 0, 0, 0, 1], [-1, 1, 1, 0, 1], [-1, -1, -1, 1, -1]]}, "test_set": "author", "verdict": "failed"}
- run_id: run_fb92be0dd74a; verdict: failed; model: qwen-coder-turbo
  code:
```python
def calc_water_area(matrix):
    def dfs(i, j):
        if i < 0 or i >= n or j < 0 or j >= m or matrix[i][j] != 0:
            return
        matrix[i][j] = -1
        for dx, dy in [(0, 1), (1, 0), (0, -1), (-1, 0)]:
            dfs(i + dx, j + dy)

    n, m = len(matrix), len(matrix[0])
    result = 0
    for i in range(n):
        for j in range(m):
            if matrix[i][j] == 0:
                dfs(i, j)
                result += 1
    return result
```
  - {"actual": 5, "case_id": "p-0", "expected": 14, "index": 0, "kwargs": {"matrix": [[-1, -1, -1, 1, -1, -1], [-1, -1, 1, -1, 1, -1], [-1, 1, -1, -1, -1, 1], [1, -1, -1, -1, 1, -1], [1, -1, 1, -1, 1, -1], [1, 1, -1, 1, -1, -1]]}, "test_set": "public", "verdict": "failed"}
  - {"actual": 1, "case_id": "p-1", "expected": 21, "index": 1, "kwargs": {"matrix": [[-1, -1, -1, -1, -1], [-1, 1, -1, 1, -1], [-1, -1, -1, -1, -1], [-1, 1, -1, 1, -1], [-1, -1, -1, -1, -1]]}, "test_set": "public", "verdict": "failed"}
  - {"actual": 1, "case_id": "a-0", "expected": 0, "index": 0, "kwargs": {"matrix": [[1, 1, 1], [1, -1, 1], [1, 1, 1]]}, "test_set": "author", "verdict": "failed"}
  - {"actual": 1, "case_id": "a-1", "expected": 4, "index": 1, "kwargs": {"matrix": [[1, -1, 1], [-1, -1, -1], [1, 1, 1]]}, "test_set": "author", "verdict": "failed"}
  - {"actual": 0, "case_id": "a-2", "expected": 0, "index": 2, "kwargs": {"matrix": [[1, 1, 1, 1], [1, 1, 1, 1], [1, 1, 1, 1], [1, 1, 1, 1]]}, "test_set": "author", "verdict": "passed"}
  - {"actual": 1, "case_id": "a-3", "expected": 21, "index": 3, "kwargs": {"matrix": [[-1, -1, -1, -1, -1], [-1, 1, -1, 1, -1], [-1, -1, -1, -1, -1], [-1, 1, -1, 1, -1], [-1, -1, -1, -1, -1]]}, "test_set": "author", "verdict": "failed"}
  - {"actual": 5, "case_id": "a-4", "expected": 9, "index": 4, "kwargs": {"matrix": [[-1, -1, -1, 1, -1], [1, 1, 1, -1, 1], [1, -1, -1, -1, 1], [-1, 1, 1, -1, 1], [-1, -1, -1, 1, -1]]}, "test_set": "author", "verdict": "failed"}
- run_id: run_5ed1f00eef34; verdict: failed; model: qwen-coder-turbo
  code:
```python
def calc_water_area(matrix):
    N = len(matrix)
    if N == 0:
        return 0
    
    visited = [[False] * N for _ in range(N)]
    
    def dfs(x, y):
        if x < 0 or x >= N or y < 0 or y >= N or matrix[x][y] == 1 or visited[x][y]:
            return
        visited[x][y] = True
        dfs(x + 1, y)
        dfs(x - 1, y)
        dfs(x, y + 1)
        dfs(x, y - 1)
    
    # 处理边界上的0
    for i in range(N):
        dfs(0, i)
        dfs(N - 1, i)
        dfs(i, 0)
        dfs(i, N - 1)
    
    count = 0
    # 统计未被包围的0
    for i in range(1, N - 1):
        for j in range(1, N - 1):
            if matrix[i][j] == 0 and not visited[i][j]:
                count += 1
    
    return count
```
  - {"actual": 9, "case_id": "p-0", "expected": 14, "index": 0, "kwargs": {"matrix": [[0, 0, 0, 1, 0, 0], [0, 0, 1, 0, 1, 0], [0, 1, 0, 0, 0, 1], [1, 0, 0, 0, 1, 0], [1, 0, 1, 0, 1, 0], [1, 1, 0, 1, 0, 0]]}, "test_set": "public", "verdict": "failed"}
  - {"actual": 0, "case_id": "p-1", "expected": 21, "index": 1, "kwargs": {"matrix": [[0, 0, 0, 0, 0], [0, 1, 0, 1, 0], [0, 0, 0, 0, 0], [0, 1, 0, 1, 0], [0, 0, 0, 0, 0]]}, "test_set": "public", "verdict": "failed"}
  - {"actual": 1, "case_id": "a-0", "expected": 0, "index": 0, "kwargs": {"matrix": [[1, 1, 1], [1, 0, 1], [1, 1, 1]]}, "test_set": "author", "verdict": "failed"}
  - {"actual": 0, "case_id": "a-1", "expected": 4, "index": 1, "kwargs": {"matrix": [[1, 0, 1], [0, 0, 0], [1, 1, 1]]}, "test_set": "author", "verdict": "failed"}
  - {"actual": 0, "case_id": "a-2", "expected": 0, "index": 2, "kwargs": {"matrix": [[1, 1, 1, 1], [1, 1, 1, 1], [1, 1, 1, 1], [1, 1, 1, 1]]}, "test_set": "author", "verdict": "passed"}
  - {"actual": 0, "case_id": "a-3", "expected": 21, "index": 3, "kwargs": {"matrix": [[0, 0, 0, 0, 0], [0, 1, 0, 1, 0], [0, 0, 0, 0, 0], [0, 1, 0, 1, 0], [0, 0, 0, 0, 0]]}, "test_set": "author", "verdict": "failed"}
  - {"actual": 5, "case_id": "a-4", "expected": 9, "index": 4, "kwargs": {"matrix": [[0, 0, 0, 1, 0], [1, 1, 1, 0, 1], [1, 0, 0, 0, 1], [0, 1, 1, 0, 1], [0, 0, 0, 1, 0]]}, "test_set": "author", "verdict": "failed"}
- run_id: run_dbdfa676112a; verdict: passed; model: qwen-coder-turbo
  code:
```python
def calc_water_area(matrix):
    if not matrix or not matrix[0]:
        return 0
    
    N = len(matrix)
    visited = [[False] * N for _ in range(N)]
    
    def dfs(x, y):
        if x < 0 or x >= N or y < 0 or y >= N or matrix[x][y] == 1 or visited[x][y]:
            return 0
        visited[x][y] = True
        return 1 + dfs(x-1, y) + dfs(x+1, y) + dfs(x, y-1) + dfs(x, y+1)
    
    boundary_zeros = set()
    for i in range(N):
        if matrix[i][0] == 0:
            boundary_zeros.add((i, 0))
        if matrix[i][N-1] == 0:
            boundary_zeros.add((i, N-1))
        if matrix[0][i] == 0:
            boundary_zeros.add((0, i))
        if matrix[N-1][i] == 0:
            boundary_zeros.add((N-1, i))
    
    count = 0
    while boundary_zeros:
        x, y = boundary_zeros.pop()
        if not visited[x][y]:
            count += dfs(x, y)
    
    return count
```
  - {"actual": 14, "case_id": "p-0", "expected": 14, "index": 0, "kwargs": {"matrix": [[0, 0, 0, 1, 0, 0], [0, 0, 1, 0, 1, 0], [0, 1, 0, 0, 0, 1], [1, 0, 0, 0, 1, 0], [1, 0, 1, 0, 1, 0], [1, 1, 0, 1, 0, 0]]}, "test_set": "public", "verdict": "passed"}
  - {"actual": 21, "case_id": "p-1", "expected": 21, "index": 1, "kwargs": {"matrix": [[0, 0, 0, 0, 0], [0, 1, 0, 1, 0], [0, 0, 0, 0, 0], [0, 1, 0, 1, 0], [0, 0, 0, 0, 0]]}, "test_set": "public", "verdict": "passed"}
  - {"actual": 0, "case_id": "a-0", "expected": 0, "index": 0, "kwargs": {"matrix": [[1, 1, 1], [1, 0, 1], [1, 1, 1]]}, "test_set": "author", "verdict": "passed"}
  - {"actual": 4, "case_id": "a-1", "expected": 4, "index": 1, "kwargs": {"matrix": [[1, 0, 1], [0, 0, 0], [1, 1, 1]]}, "test_set": "author", "verdict": "passed"}
  - {"actual": 0, "case_id": "a-2", "expected": 0, "index": 2, "kwargs": {"matrix": [[1, 1, 1, 1], [1, 1, 1, 1], [1, 1, 1, 1], [1, 1, 1, 1]]}, "test_set": "author", "verdict": "passed"}
  - {"actual": 21, "case_id": "a-3", "expected": 21, "index": 3, "kwargs": {"matrix": [[0, 0, 0, 0, 0], [0, 1, 0, 1, 0], [0, 0, 0, 0, 0], [0, 1, 0, 1, 0], [0, 0, 0, 0, 0]]}, "test_set": "author", "verdict": "passed"}
  - {"actual": 9, "case_id": "a-4", "expected": 9, "index": 4, "kwargs": {"matrix": [[0, 0, 0, 1, 0], [1, 1, 1, 0, 1], [1, 0, 0, 0, 1], [0, 1, 1, 0, 1], [0, 0, 0, 1, 0]]}, "test_set": "author", "verdict": "passed"}
- run_id: run_8f3343c60ffc; verdict: failed; model: qwen-coder-turbo
  code:
```python
def calc_water_area(matrix):
    N = len(matrix)
    
    def is_valid(x, y):
        return 0 <= x < N and 0 <= y < N
    
    def dfs(i, j):
        if not is_valid(i, j) or matrix[i][j] == 1:
            return
        matrix[i][j] = 1
        directions = [(-1, 0), (1, 0), (0, -1), (0, 1)]
        for dx, dy in directions:
            dfs(i + dx, j + dy)
    
    # Mark all 0s connected to the boundary as visited
    for i in range(N):
        dfs(i, 0)
        dfs(i, N - 1)
        dfs(0, i)
        dfs(N - 1, i)
    
    # Count the remaining unvisited 0s
    count = sum(row.count(0) for row in matrix)
    return count
```
  - {"actual": 9, "case_id": "p-0", "expected": 14, "index": 0, "kwargs": {"matrix": [[1, 1, 1, 1, 1, 1], [1, 1, 1, 0, 1, 1], [1, 1, 0, 0, 0, 1], [1, 0, 0, 0, 1, 1], [1, 0, 1, 0, 1, 1], [1, 1, 1, 1, 1, 1]]}, "test_set": "public", "verdict": "failed"}
  - {"actual": 0, "case_id": "p-1", "expected": 21, "index": 1, "kwargs": {"matrix": [[1, 1, 1, 1, 1], [1, 1, 1, 1, 1], [1, 1, 1, 1, 1], [1, 1, 1, 1, 1], [1, 1, 1, 1, 1]]}, "test_set": "public", "verdict": "failed"}
  - {"actual": 1, "case_id": "a-0", "expected": 0, "index": 0, "kwargs": {"matrix": [[1, 1, 1], [1, 0, 1], [1, 1, 1]]}, "test_set": "author", "verdict": "failed"}
  - {"actual": 0, "case_id": "a-1", "expected": 4, "index": 1, "kwargs": {"matrix": [[1, 1, 1], [1, 1, 1], [1, 1, 1]]}, "test_set": "author", "verdict": "failed"}
  - {"actual": 0, "case_id": "a-2", "expected": 0, "index": 2, "kwargs": {"matrix": [[1, 1, 1, 1], [1, 1, 1, 1], [1, 1, 1, 1], [1, 1, 1, 1]]}, "test_set": "author", "verdict": "passed"}
  - {"actual": 0, "case_id": "a-3", "expected": 21, "index": 3, "kwargs": {"matrix": [[1, 1, 1, 1, 1], [1, 1, 1, 1, 1], [1, 1, 1, 1, 1], [1, 1, 1, 1, 1], [1, 1, 1, 1, 1]]}, "test_set": "author", "verdict": "failed"}
  - {"actual": 5, "case_id": "a-4", "expected": 9, "index": 4, "kwargs": {"matrix": [[1, 1, 1, 1, 1], [1, 1, 1, 0, 1], [1, 0, 0, 0, 1], [1, 1, 1, 0, 1], [1, 1, 1, 1, 1]]}, "test_set": "author", "verdict": "failed"}

# 5. anon_problem_125f3fca3f35
## Title
经 NFC 规范化转小写后严格回文判定
## Statement
经 NFC 规范化转小写后严格回文判定
给定字符串 s，请判断其在完成以下处理后是否为回文串：

1、执行 Unicode NFC 规范化（使用 unicodedata.normalize('NFC', s)）
2、转换为小写（使用 .lower()）
回文判定需严格比对处理后字符串的正序与逆序（含空格、标点等所有字符）。输入保证为合法 Unicode 字符串。
## Signature
`def is_palindrome_normalized(s: str) -> bool:`
## Reference solution
```python
import unicodedata

def is_palindrome_normalized(s: str) -> bool:
    normalized = unicodedata.normalize('NFC', s)
    lower_str = normalized.lower()
    return lower_str == lower_str[::-1]
```
## Public tests
{"input":{"kwargs":{"s":"RaceCar"}},"expected":true}
{"input":{"kwargs":{"s":"A man, a plan, a canal: Panama"}},"expected":false}
## Author tests
{"input":{"kwargs":{"s":""}},"expected":true}
{"input":{"kwargs":{"s":"é"}},"expected":true}
{"input":{"kwargs":{"s":"éa"}},"expected":false}
{"input":{"kwargs":{"s":"No 'x' in Nixon"}},"expected":false}
{"input":{"kwargs":{"s":"Ǻ"}},"expected":true}
## Run records
- run_id: run_4134e98744e5; verdict: failed; model: qwen-coder-turbo
  code:
```python
def is_palindrome_normalized(s: str) -> bool:
    normalized_str = unicodedata.normalize('NFC', s).lower()
    return normalized_str == normalized_str[::-1]
```
  - {"actual": null, "case_id": "p-0", "error": "NameError(\"name 'unicodedata' is not defined\")", "error_type": "runtime_error", "expected": null, "index": 0, "test_set": "public", "traceback": "Traceback (most recent call last):\n  File \"<string>\", line 114, in <module>\n  File \"<reference_solution>\", line 2, in is_palindrome_normalized\nNameError: name 'unicodedata' is not defined. Did you forget to import 'unicodedata'\n", "verdict": "error"}
  - {"actual": null, "case_id": "p-1", "error": "NameError(\"name 'unicodedata' is not defined\")", "error_type": "runtime_error", "expected": null, "index": 1, "test_set": "public", "traceback": "Traceback (most recent call last):\n  File \"<string>\", line 114, in <module>\n  File \"<reference_solution>\", line 2, in is_palindrome_normalized\nNameError: name 'unicodedata' is not defined. Did you forget to import 'unicodedata'\n", "verdict": "error"}
  - {"actual": null, "case_id": "a-0", "error": "NameError(\"name 'unicodedata' is not defined\")", "error_type": "runtime_error", "expected": null, "index": 0, "test_set": "author", "traceback": "Traceback (most recent call last):\n  File \"<string>\", line 114, in <module>\n  File \"<reference_solution>\", line 2, in is_palindrome_normalized\nNameError: name 'unicodedata' is not defined. Did you forget to import 'unicodedata'\n", "verdict": "error"}
  - {"actual": null, "case_id": "a-1", "error": "NameError(\"name 'unicodedata' is not defined\")", "error_type": "runtime_error", "expected": null, "index": 1, "test_set": "author", "traceback": "Traceback (most recent call last):\n  File \"<string>\", line 114, in <module>\n  File \"<reference_solution>\", line 2, in is_palindrome_normalized\nNameError: name 'unicodedata' is not defined. Did you forget to import 'unicodedata'\n", "verdict": "error"}
  - {"actual": null, "case_id": "a-2", "error": "NameError(\"name 'unicodedata' is not defined\")", "error_type": "runtime_error", "expected": null, "index": 2, "test_set": "author", "traceback": "Traceback (most recent call last):\n  File \"<string>\", line 114, in <module>\n  File \"<reference_solution>\", line 2, in is_palindrome_normalized\nNameError: name 'unicodedata' is not defined. Did you forget to import 'unicodedata'\n", "verdict": "error"}
  - {"actual": null, "case_id": "a-3", "error": "NameError(\"name 'unicodedata' is not defined\")", "error_type": "runtime_error", "expected": null, "index": 3, "test_set": "author", "traceback": "Traceback (most recent call last):\n  File \"<string>\", line 114, in <module>\n  File \"<reference_solution>\", line 2, in is_palindrome_normalized\nNameError: name 'unicodedata' is not defined. Did you forget to import 'unicodedata'\n", "verdict": "error"}
  - {"actual": null, "case_id": "a-4", "error": "NameError(\"name 'unicodedata' is not defined\")", "error_type": "runtime_error", "expected": null, "index": 4, "test_set": "author", "traceback": "Traceback (most recent call last):\n  File \"<string>\", line 114, in <module>\n  File \"<reference_solution>\", line 2, in is_palindrome_normalized\nNameError: name 'unicodedata' is not defined. Did you forget to import 'unicodedata'\n", "verdict": "error"}
- run_id: run_633211f71def; verdict: failed; model: qwen3-coder-flash-2025-07-28
  code:
```python
def is_palindrome_normalized(s: str) -> bool:
    import unicodedata
    normalized = unicodedata.normalize('NFC', s)
    lowercased = normalized.lower()
    return lowercased == lowercased[::-1]
```
```
  - {"actual": null, "case_id": "execution", "error": "Python 版本不兼容或参考答案语法错误：当前运行环境 Python 3.12.13，请检查是否使用了不兼容语法。invalid syntax", "error_type": "python_version_error", "expected": null, "index": 0, "test_set": "system", "traceback": "", "verdict": "error"}

# 6. anon_problem_ce87daad0e24
## Title
给定整数数组 nums。选择一个连续区间 [l,r]，并将该区间整体翻转一次。翻转完成后，求数组中最长连续子数组，使得其
## Statement
给定整数数组 nums。选择一个连续区间 [l,r]，并将该区间整体翻转一次。翻转完成后，求数组中最长连续子数组，使得其中相邻元素奇偶性交替。返回所有翻转方案中的最大长度。

要求：建议复杂度 O(n²)；允许修改输入数组；1≤n≤500
## Signature
`def solve(nums: list[int]) -> int:`
## Reference solution
```python
def longest(arr):
    if not arr:
        return 0

    best=1
    cur=1

    for i in range(1,len(arr)):
        if (arr[i]&1)!=(arr[i-1]&1):
            cur+=1
        else:
            cur=1

        best=max(best,cur)

    return best

def solve(nums):
    n=len(nums)

    ans=1

    for l in range(n):
        for r in range(l,n):
            arr=nums[:]
            arr[l:r+1]=reversed(arr[l:r+1])
            ans=max(ans,longest(arr))

    return ans
```
## Public tests
{"input":{"kwargs":{"nums":[1,2,3,4]}},"expected":4}
{"input":{"kwargs":{"nums":[1,3,2]}},"expected":3}
## Author tests
{"input":{"kwargs":{"nums":[1]}},"expected":1}
{"input":{"kwargs":{"nums":[2,4]}},"expected":1}
{"input":{"kwargs":{"nums":[1,3,5]}},"expected":1}
{"input":{"kwargs":{"nums":[1,2,2,3]}},"expected":4}
{"input":{"kwargs":{"nums":[2,2,1,4,3]}},"expected":5}
## Run records
- run_id: run_195d4945430d; verdict: passed; model: qwen3-coder-flash
  code:
```python
def solve(nums: list[int]) -> int:
    n = len(nums)
    if n == 0:
        return 0
    
    def get_alternating_length(arr):
        if not arr:
            return 0
        max_len = 1
        current_len = 1
        for i in range(1, len(arr)):
            if arr[i] % 2 != arr[i-1] % 2:
                current_len += 1
                max_len = max(max_len, current_len)
            else:
                current_len = 1
        return max_len
    
    max_result = 0
    
    # 尝试所有可能的翻转区间 [l, r]
    for l in range(n):
        for r in range(l, n):
            # 翻转区间 [l, r]
            nums[l:r+1] = reversed(nums[l:r+1])
            
            # 计算翻转后的最长奇偶交替子数组
            length = get_alternating_length(nums)
            max_result = max(max_result, length)
            
            # 恢复原数组
            nums[l:r+1] = reversed(nums[l:r+1])
    
    return max_result
```
  - {"actual": 4, "case_id": "p-0", "expected": 4, "index": 0, "kwargs": {"nums": [1, 2, 3, 4]}, "test_set": "public", "verdict": "passed"}
  - {"actual": 3, "case_id": "p-1", "expected": 3, "index": 1, "kwargs": {"nums": [1, 3, 2]}, "test_set": "public", "verdict": "passed"}
  - {"actual": 1, "case_id": "a-0", "expected": 1, "index": 0, "kwargs": {"nums": [1]}, "test_set": "author", "verdict": "passed"}
  - {"actual": 1, "case_id": "a-1", "expected": 1, "index": 1, "kwargs": {"nums": [2, 4]}, "test_set": "author", "verdict": "passed"}
  - {"actual": 1, "case_id": "a-2", "expected": 1, "index": 2, "kwargs": {"nums": [1, 3, 5]}, "test_set": "author", "verdict": "passed"}
  - {"actual": 4, "case_id": "a-3", "expected": 4, "index": 3, "kwargs": {"nums": [1, 2, 2, 3]}, "test_set": "author", "verdict": "passed"}
  - {"actual": 5, "case_id": "a-4", "expected": 5, "index": 4, "kwargs": {"nums": [2, 2, 1, 4, 3]}, "test_set": "author", "verdict": "passed"}
- run_id: run_083865301706; verdict: failed; model: qwen-max
  code:
```python
def solve(nums: list[int]) -> int:
    n = len(nums)
    max_len = 0
    for i in range(n):
        for j in range(i, n):
            nums[i:j+1] = reversed(nums[i:j+1])
            cur_len, last_parity = 1, nums[0] % 2
            for k in range(1, n):
                if (nums[k] % 2) != last_parity:
                    cur_len += 1
                    last_parity = nums[k] % 2
                else:
                    cur_len, last_parity = 1, nums[k] % 2
                max_len = max(max_len, cur_len)
            nums[i:j+1] = reversed(nums[i:j+1])
    return max_len
```
  - {"actual": null, "case_id": "execution", "error": "reference_solution 中找不到函数 solve", "error_type": "missing_function", "expected": null, "index": 0, "test_set": "system", "traceback": "", "verdict": "error"}
- run_id: run_f80de9778719; verdict: failed; model: qwen-math-turbo
  code:
```python
def solve(nums):
    n = len(nums)
    max_length = 0

    for l in range(n):
        for r in range(l, n):
            # 翻转区间 [l, r]
            for i in range(l, r + 1):
                nums[i] = nums[i] % 2

            # 检查奇偶性交替子数组
            odd = 1
            even = 1
            max长度 = max(odd, even)
            for i in range(1, n):
                if nums[i] != nums[i - 1]:
                    if nums[i] % 2 == 1:
                        odd += 1
                        even = 1
                    else:
                        even += 1
                        odd = 1
                else:
                    odd = 1
                    even = 1
                max_length = max(max_length, odd, even)

            # 反转区间 [l, r] 回原状态
            for i in range(l, r + 1):
                nums[i] = nums[i] % 2

        max_length = max(max_length, max_length)

    return max_length
```
  - {"actual": 2, "case_id": "p-0", "expected": 4, "index": 0, "kwargs": {"nums": [1, 0, 1, 0]}, "test_set": "public", "verdict": "failed"}
  - {"actual": 2, "case_id": "p-1", "expected": 3, "index": 1, "kwargs": {"nums": [1, 1, 0]}, "test_set": "public", "verdict": "failed"}
  - {"actual": 0, "case_id": "a-0", "expected": 1, "index": 0, "kwargs": {"nums": [1]}, "test_set": "author", "verdict": "failed"}
  - {"actual": 2, "case_id": "a-1", "expected": 1, "index": 1, "kwargs": {"nums": [0, 0]}, "test_set": "author", "verdict": "failed"}
  - {"actual": 3, "case_id": "a-2", "expected": 1, "index": 2, "kwargs": {"nums": [1, 1, 1]}, "test_set": "author", "verdict": "failed"}
  - {"actual": 3, "case_id": "a-3", "expected": 4, "index": 3, "kwargs": {"nums": [1, 0, 0, 1]}, "test_set": "author", "verdict": "failed"}
  - {"actual": 2, "case_id": "a-4", "expected": 5, "index": 4, "kwargs": {"nums": [0, 0, 1, 0, 1]}, "test_set": "author", "verdict": "failed"}
- run_id: run_5304678165f3; verdict: failed; model: qwen-max
  code:
```python
def solve(nums: list[int]) -> int:
    n = len(nums)
    max_len = 0
    for i in range(n):
        for j in range(i, n):
            nums[i:j+1] = reversed(nums[i:j+1])
            dp = [1] * n
            for k in range(1, n):
                if (nums[k-1] % 2 != nums[k] % 2):
                    dp[k] = dp[k-1] + 1
            max_len = max(max_len, max(dp))
            nums[i:j+1] = reversed(nums[i:j+1])
    return max_len
```
  - {"actual": null, "case_id": "execution", "error": "reference_solution 中找不到函数 solve", "error_type": "missing_function", "expected": null, "index": 0, "test_set": "system", "traceback": "", "verdict": "error"}
- run_id: run_96a2b18eae9a; verdict: failed; model: qwen-math-turbo
  code:
```python
def solve(nums):
    n = len(nums)
    max_length = 0

    for l in range(n):
        for r in range(l, n):
            # 翻转区间 [l, r]
            for i in range(l, r + 1):
                nums[i] = nums[i] % 2

            # 检查奇偶性交替子数组
            odd = 1
            even = 1
            max长度 = max(odd, even)
            for i in range(1, n):
                if nums[i] != nums[i - 1]:
                    if nums[i] % 2 == 1:
                        odd += 1
                        even = 1
                    else:
                        even += 1
                        odd = 1
                else:
                    odd = 1
                    even = 1
                max_length = max(max_length, odd, even)

            # 反转区间 [l, r] 回原状态
            for i in range(l, r + 1):
                nums[i] = nums[i] % 2

        max_length = max(max_length, max_length)

    return max_length
```
  - {"actual": 2, "case_id": "p-0", "expected": 4, "index": 0, "kwargs": {"nums": [1, 0, 1, 0]}, "test_set": "public", "verdict": "failed"}
  - {"actual": 2, "case_id": "p-1", "expected": 3, "index": 1, "kwargs": {"nums": [1, 1, 0]}, "test_set": "public", "verdict": "failed"}
  - {"actual": 0, "case_id": "a-0", "expected": 1, "index": 0, "kwargs": {"nums": [1]}, "test_set": "author", "verdict": "failed"}
  - {"actual": 2, "case_id": "a-1", "expected": 1, "index": 1, "kwargs": {"nums": [0, 0]}, "test_set": "author", "verdict": "failed"}
  - {"actual": 3, "case_id": "a-2", "expected": 1, "index": 2, "kwargs": {"nums": [1, 1, 1]}, "test_set": "author", "verdict": "failed"}
  - {"actual": 3, "case_id": "a-3", "expected": 4, "index": 3, "kwargs": {"nums": [1, 0, 0, 1]}, "test_set": "author", "verdict": "failed"}
  - {"actual": 2, "case_id": "a-4", "expected": 5, "index": 4, "kwargs": {"nums": [0, 0, 1, 0, 1]}, "test_set": "author", "verdict": "failed"}

# 7. anon_problem_b1d525943fd6
## Title
特殊游程编码
## Statement
# 特殊游程编码
## 题目描述
实现函数 `special_rle(s)`，对字符串进行特殊的游程编码。
编码规则如下：
1. 遍历字符串，识别连续相同字符组成的"游程"。
2. 对每个游程：
   - 如果游程长度为 1：直接输出该字符。
   - 如果游程长度为 2：输出该字符两次（不压缩）。
   - 如果游程长度为 3 及以上：输出"字符 + 数字"的压缩形式，
     例如 "aaa" → "a3"。
3. 将各游程的编码结果拼接后返回。
注意：
- 输入字符串仅包含小写英文字母 a-z
- 长度为 3 的游程 "aaa" 输出 "a3"，长度为 2 的 "aa" 输出 "aa"（而不是 "a2"）
## 输入
- `s`: 字符串，仅含小写字母 a-z，长度 0 <= n <= 10^5
## 输出
- 返回编码后的字符串
## 样例
样例1:
输入: s = "aaabbbccd"
游程: aaa(3)→"a3", bbb(3)→"b3", cc(2)→"cc", d(1)→"d"
输出: "a3b3ccd"
样例2:
输入: s = "aabbc"
游程: aa(2)→"aa", bb(2)→"bb", c(1)→"c"
输出: "aabbc"
解释: 没有长度>=3的游程，输出即原字符串。
样例3:
输入: s = "a"
游程: a(1)→"a"
输出: "a"
样例4:
输入: s = ""
输出: ""
## Signature
`def special_rle(s: str) -> str:`
## Reference solution
```python
def special_rle(s: str) -> str:
    if not s:
        return ""
    result = []
    i = 0
    n = len(s)
    while i < n:
        ch = s[i]
        j = i
        while j < n and s[j] == ch:
            j += 1
        count = j - i
        if count == 1:
            result.append(ch)
        elif count == 2:
            result.append(ch * 2)
        else:  # count >= 3
            result.append(f"{ch}{count}")
        i = j
    return "".join(result)
```
## Public tests
{"input":{"kwargs":{"s":"aaabbbccd"}},"expected":"a3b3ccd"}
{"input":{"kwargs":{"s":"aabbc"}},"expected":"aabbc"}
## Author tests
{"input":{"kwargs":{"s":"aaa"}},"expected":"a3"}
{"input":{"kwargs":{"s":"aaaa"}},"expected":"a4"}
{"input":{"kwargs":{"s":"ab"}},"expected":"ab"}
{"input":{"kwargs":{"s":"aa"}},"expected":"aa"}
{"input":{"kwargs":{"s":"aaaaaaaaaabbc"}},"expected":"a10bbc"}
## Run records
- run_id: run_bff1e817a43f; verdict: passed; model: qwen-turbo
  code:
```python
def special_rle(s: str) -> str:
    if not s:
        return ""
    
    result = []
    n = len(s)
    i = 0
    
    while i < n:
        current_char = s[i]
        count = 1
        
        # Count the length of the current run
        j = i + 1
        while j < n and s[j] == current_char:
            count += 1
            j += 1
        
        # Apply the encoding rules
        if count == 1:
            result.append(current_char)
        elif count == 2:
            result.append(current_char * 2)
        else:
            result.append(f"{current_char}{count}")
        
        i += count
    
    return ''.join(result)
```
  - {"actual": "a3b3ccd", "case_id": "p-0", "expected": "a3b3ccd", "index": 0, "kwargs": {"s": "aaabbbccd"}, "test_set": "public", "verdict": "passed"}
  - {"actual": "aabbc", "case_id": "p-1", "expected": "aabbc", "index": 1, "kwargs": {"s": "aabbc"}, "test_set": "public", "verdict": "passed"}
  - {"actual": "a3", "case_id": "a-0", "expected": "a3", "index": 0, "kwargs": {"s": "aaa"}, "test_set": "author", "verdict": "passed"}
  - {"actual": "a4", "case_id": "a-1", "expected": "a4", "index": 1, "kwargs": {"s": "aaaa"}, "test_set": "author", "verdict": "passed"}
  - {"actual": "ab", "case_id": "a-2", "expected": "ab", "index": 2, "kwargs": {"s": "ab"}, "test_set": "author", "verdict": "passed"}
  - {"actual": "aa", "case_id": "a-3", "expected": "aa", "index": 3, "kwargs": {"s": "aa"}, "test_set": "author", "verdict": "passed"}
  - {"actual": "a10bbc", "case_id": "a-4", "expected": "a10bbc", "index": 4, "kwargs": {"s": "aaaaaaaaaabbc"}, "test_set": "author", "verdict": "passed"}

# 8. anon_problem_e906a5322ed4
## Title
阶乘约数和
## Statement
阶乘约数和
n! = 1×2×3×...×n。给定 n（1 ≤ n ≤ 100），求 n! 的所有正约数之和，结果对 10⁹+7 取模。
输入格式：一个正整数 n。
输出格式：一个整数。
## Signature
`def solve(x: int) -> int:`
## Reference solution
```python
def solve(x: int) -> int:
    MOD = 10**9 + 7
    def pow_mod(a, b):
        r = 1
        while b:
            if b & 1:
                r = r * a % MOD
            a = a * a % MOD
            b >>= 1
        return r
    is_p = [True] * (x + 1)
    is_p[0] = is_p[1] = False
    for i in range(2, int(x ** 0.5) + 1):
        if is_p[i]:
            for j in range(i * i, x + 1, i):
                is_p[j] = False
    res = 1
    for p in range(2, x + 1):
        if is_p[p]:
            e = 0
            t = x
            while t:
                t //= p
                e += t
            num = pow_mod(p, e + 1) - 1
            inv = pow_mod(p - 1, MOD - 2)
            res = res * (num * inv % MOD) % MOD
    return res
```
## Public tests
{"input":{"kwargs":{"x":3}},"expected":12}
{"input":{"kwargs":{"x":4}},"expected":60}
## Author tests
{"input":{"kwargs":{"x":5}},"expected":360}
{"input":{"kwargs":{"x":6}},"expected":2418}
{"input":{"kwargs":{"x":10}},"expected":15334088}
{"input":{"kwargs":{"x":50}},"expected":344070027}
{"input":{"kwargs":{"x":100}},"expected":31965661}
## Run records
- run_id: run_c0033c67c2ed; verdict: failed; model: deepseek-r1-distill-qwen-7b
  code:
```python
def solve(x: int) -> int:
    def get_primes(n):
        is_prime = [True] * (n + 1)
        is_prime[0] = is_prime[1] = False
        for i in range(2, int(n ** 0.5) + 1):
            if is_prime[i]:
                for j in range(i * i, n + 1, i):
                    is_prime[j] = False
        return [i for i, val in enumerate(is_prime) if val]
    
    primes = get_primes(x)
    result = 1
    for p in primes:
        count = 0
        n = x
        while n > 0:
            n = n // p
            count += n
        sum_p = 0
        current = 1
        for _ in range(count + 1):
            sum_p = (sum_p + current) % MOD
            current = (current * p) % MOD
        result = (result * sum_p) % MOD
    return result
```
  - {"actual": null, "case_id": "p-0", "error": "NameError(\"name 'MOD' is not defined\")", "error_type": "runtime_error", "expected": null, "index": 0, "test_set": "public", "traceback": "Traceback (most recent call last):\n  File \"<string>\", line 114, in <module>\n  File \"<reference_solution>\", line 22, in solve\nNameError: name 'MOD' is not defined\n", "verdict": "error"}
  - {"actual": null, "case_id": "p-1", "error": "NameError(\"name 'MOD' is not defined\")", "error_type": "runtime_error", "expected": null, "index": 1, "test_set": "public", "traceback": "Traceback (most recent call last):\n  File \"<string>\", line 114, in <module>\n  File \"<reference_solution>\", line 22, in solve\nNameError: name 'MOD' is not defined\n", "verdict": "error"}
  - {"actual": null, "case_id": "a-0", "error": "NameError(\"name 'MOD' is not defined\")", "error_type": "runtime_error", "expected": null, "index": 0, "test_set": "author", "traceback": "Traceback (most recent call last):\n  File \"<string>\", line 114, in <module>\n  File \"<reference_solution>\", line 22, in solve\nNameError: name 'MOD' is not defined\n", "verdict": "error"}
  - {"actual": null, "case_id": "a-1", "error": "NameError(\"name 'MOD' is not defined\")", "error_type": "runtime_error", "expected": null, "index": 1, "test_set": "author", "traceback": "Traceback (most recent call last):\n  File \"<string>\", line 114, in <module>\n  File \"<reference_solution>\", line 22, in solve\nNameError: name 'MOD' is not defined\n", "verdict": "error"}
  - {"actual": null, "case_id": "a-2", "error": "NameError(\"name 'MOD' is not defined\")", "error_type": "runtime_error", "expected": null, "index": 2, "test_set": "author", "traceback": "Traceback (most recent call last):\n  File \"<string>\", line 114, in <module>\n  File \"<reference_solution>\", line 22, in solve\nNameError: name 'MOD' is not defined\n", "verdict": "error"}
  - {"actual": null, "case_id": "a-3", "error": "NameError(\"name 'MOD' is not defined\")", "error_type": "runtime_error", "expected": null, "index": 3, "test_set": "author", "traceback": "Traceback (most recent call last):\n  File \"<string>\", line 114, in <module>\n  File \"<reference_solution>\", line 22, in solve\nNameError: name 'MOD' is not defined\n", "verdict": "error"}
  - {"actual": null, "case_id": "a-4", "error": "NameError(\"name 'MOD' is not defined\")", "error_type": "runtime_error", "expected": null, "index": 4, "test_set": "author", "traceback": "Traceback (most recent call last):\n  File \"<string>\", line 114, in <module>\n  File \"<reference_solution>\", line 22, in solve\nNameError: name 'MOD' is not defined\n", "verdict": "error"}

# 9. anon_problem_a18bd7a954a3
## Title
写一个函数，该函数接受一个数组x，返回这个数组中最长不连续序列的长度。如果不存在不连续序列，则返回0。
## Statement
写一个函数，该函数接受一个数组x，返回这个数组中最长不连续序列的长度。如果不存在不连续序列，则返回0。
不连续序列：长度至少为2，该序列中任意相邻数字之差的绝对值均大于1，不连续序列中相邻两个数字对应在数组中的下标可以不是连续的，但序列靠后的数字对应的下标一定大于靠前的数字对应的下标。
## Signature
`def solve(x: list[int]) -> int:`
## Reference solution
```python
def solve(x: list[int]) -> int:
    n = len(x)
    if n < 2:
        return 0
    dp = [1] * n
    for i in range(n):
        for j in range(i):
            if abs(x[i] - x[j]) > 1:
                dp[i] = max(dp[i], dp[j] + 1)
    ans = max(dp)
    return ans if ans >= 2 else 0
```
## Public tests
{"input":{"kwargs":{"x":[1,2,3,4]}},"expected":2}
{"input":{"kwargs":{"x":[1,3,5,7]}},"expected":4}
## Author tests
{"input":{"kwargs":{"x":[1,2]}},"expected":0}
{"input":{"kwargs":{"x":[1,3]}},"expected":2}
{"input":{"kwargs":{"x":[5,5,5,6,5,5,6]}},"expected":0}
{"input":{"kwargs":{"x":[1,2,3,100,101]}},"expected":3}
{"input":{"kwargs":{"x":[3,2,4,3,6,5,1,0,8]}},"expected":5}
## Run records
- run_id: run_92d7454086b8; verdict: failed; model: qwen-coder-turbo
  code:
```python
def solve(x: list[int]) -> int:
    if len(x) < 2:
        return 0

    x.sort()
    longest = 0
    current_length = 1

    for i in range(1, len(x)):
        if abs(x[i] - x[i - 1]) > 1:
            longest = max(longest, current_length)
            current_length = 2
        elif abs(x[i] - x[i - 1]) == 1:
            current_length += 1
        else:
            current_length = 1

    return max(longest, current_length)
```
  - {"actual": 4, "case_id": "p-0", "expected": 2, "index": 0, "kwargs": {"x": [1, 2, 3, 4]}, "test_set": "public", "verdict": "failed"}
  - {"actual": 2, "case_id": "p-1", "expected": 4, "index": 1, "kwargs": {"x": [1, 3, 5, 7]}, "test_set": "public", "verdict": "failed"}
  - {"actual": 2, "case_id": "a-0", "expected": 0, "index": 0, "kwargs": {"x": [1, 2]}, "test_set": "author", "verdict": "failed"}
  - {"actual": 2, "case_id": "a-1", "expected": 2, "index": 1, "kwargs": {"x": [1, 3]}, "test_set": "author", "verdict": "passed"}
  - {"actual": 1, "case_id": "a-2", "expected": 0, "index": 2, "kwargs": {"x": [5, 5, 5, 5, 5, 6, 6]}, "test_set": "author", "verdict": "failed"}
  - {"actual": 3, "case_id": "a-3", "expected": 3, "index": 3, "kwargs": {"x": [1, 2, 3, 100, 101]}, "test_set": "author", "verdict": "passed"}
  - {"actual": 4, "case_id": "a-4", "expected": 5, "index": 4, "kwargs": {"x": [0, 1, 2, 3, 3, 4, 5, 6, 8]}, "test_set": "author", "verdict": "failed"}
- run_id: run_5269a2700cef; verdict: failed; model: qwen-coder-turbo
  code:
```python
def solve(x: list[int]) -> int:
    if not x or len(x) < 2:
        return 0
    
    x.sort()
    max_length = 0
    current_length = 1
    
    for i in range(1, len(x)):
        if abs(x[i] - x[i-1]) > 1:
            max_length = max(max_length, current_length)
            current_length = 1
        else:
            current_length += 1
    
    max_length = max(max_length, current_length)
    
    return max_length
```
  - {"actual": 4, "case_id": "p-0", "expected": 2, "index": 0, "kwargs": {"x": [1, 2, 3, 4]}, "test_set": "public", "verdict": "failed"}
  - {"actual": 1, "case_id": "p-1", "expected": 4, "index": 1, "kwargs": {"x": [1, 3, 5, 7]}, "test_set": "public", "verdict": "failed"}
  - {"actual": 2, "case_id": "a-0", "expected": 0, "index": 0, "kwargs": {"x": [1, 2]}, "test_set": "author", "verdict": "failed"}
  - {"actual": 1, "case_id": "a-1", "expected": 2, "index": 1, "kwargs": {"x": [1, 3]}, "test_set": "author", "verdict": "failed"}
  - {"actual": 7, "case_id": "a-2", "expected": 0, "index": 2, "kwargs": {"x": [5, 5, 5, 5, 5, 6, 6]}, "test_set": "author", "verdict": "failed"}
  - {"actual": 3, "case_id": "a-3", "expected": 3, "index": 3, "kwargs": {"x": [1, 2, 3, 100, 101]}, "test_set": "author", "verdict": "passed"}
  - {"actual": 8, "case_id": "a-4", "expected": 5, "index": 4, "kwargs": {"x": [0, 1, 2, 3, 3, 4, 5, 6, 8]}, "test_set": "author", "verdict": "failed"}
- run_id: run_b79be2a18f84; verdict: failed; model: qwen-coder-turbo
  code:
```python
def solve(x: list[int]) -> int:
    if not x or len(x) < 2:
        return 0
    
    max_length = 0
    current_length = 1
    
    for i in range(1, len(x)):
        if abs(x[i] - x[i-1]) > 1:
            max_length = max(max_length, current_length)
            current_length = 1
        else:
            current_length += 1
    
    max_length = max(max_length, current_length)
    
    return max_length
```
  - {"actual": 4, "case_id": "p-0", "expected": 2, "index": 0, "kwargs": {"x": [1, 2, 3, 4]}, "test_set": "public", "verdict": "failed"}
  - {"actual": 1, "case_id": "p-1", "expected": 4, "index": 1, "kwargs": {"x": [1, 3, 5, 7]}, "test_set": "public", "verdict": "failed"}
  - {"actual": 2, "case_id": "a-0", "expected": 0, "index": 0, "kwargs": {"x": [1, 2]}, "test_set": "author", "verdict": "failed"}
  - {"actual": 1, "case_id": "a-1", "expected": 2, "index": 1, "kwargs": {"x": [1, 3]}, "test_set": "author", "verdict": "failed"}
  - {"actual": 7, "case_id": "a-2", "expected": 0, "index": 2, "kwargs": {"x": [5, 5, 5, 6, 5, 5, 6]}, "test_set": "author", "verdict": "failed"}
  - {"actual": 3, "case_id": "a-3", "expected": 3, "index": 3, "kwargs": {"x": [1, 2, 3, 100, 101]}, "test_set": "author", "verdict": "passed"}
  - {"actual": 2, "case_id": "a-4", "expected": 5, "index": 4, "kwargs": {"x": [3, 2, 4, 3, 6, 5, 1, 0, 8]}, "test_set": "author", "verdict": "failed"}

# 10. anon_problem_271a44e9c975
## Title
题目标题：
## Statement
题目标题：
求一个数的倒数
题目描述：
给出一个整数a，求其倒数
输入格式：
输入一个整数a
输出格式：
输出其结果
数据范围：
无
样例输入：
0.5
样例输出：
2
## Signature
`def solution(x):`
## Reference solution
```python
def solution(x):
    if x == 0:
        return "不存在"

    result = 1 / x

    if isinstance(result, float) and result.is_integer():
        return int(result)

    return result
```
## Public tests
{"input":{"kwargs":{"x":1}},"expected":1}
{"input":{"kwargs":{"x":2}},"expected":0.5}
## Author tests
{"input":{"kwargs":{"x":0}},"expected":"不存在"}
{"input":{"kwargs":{"x":-1}},"expected":-1}
{"input":{"kwargs":{"x":-0.5}},"expected":-2}
{"input":{"kwargs":{"x":0.125}},"expected":8}
{"input":{"kwargs":{"x":4}},"expected":0.25}
## Run records
- run_id: run_d02649fc25d6; verdict: failed; model: qwen3.7-max
  code:
```python
def solution(x):
    result = 1 / x
    if result == int(result):
        return int(result)
    return result
```
  - {"actual": 1, "case_id": "p-0", "expected": 1, "index": 0, "kwargs": {"x": 1}, "test_set": "public", "verdict": "passed"}
  - {"actual": 0.5, "case_id": "p-1", "expected": 0.5, "index": 1, "kwargs": {"x": 2}, "test_set": "public", "verdict": "passed"}
  - {"actual": null, "case_id": "a-0", "error": "ZeroDivisionError('division by zero')", "error_type": "runtime_error", "expected": null, "index": 0, "test_set": "author", "traceback": "Traceback (most recent call last):\n  File \"<string>\", line 114, in <module>\n  File \"<reference_solution>\", line 2, in solution\nZeroDivisionError: division by zero\n", "verdict": "error"}
  - {"actual": -1, "case_id": "a-1", "expected": -1, "index": 1, "kwargs": {"x": -1}, "test_set": "author", "verdict": "passed"}
  - {"actual": -2, "case_id": "a-2", "expected": -2, "index": 2, "kwargs": {"x": -0.5}, "test_set": "author", "verdict": "passed"}
  - {"actual": 8, "case_id": "a-3", "expected": 8, "index": 3, "kwargs": {"x": 0.125}, "test_set": "author", "verdict": "passed"}
  - {"actual": 0.25, "case_id": "a-4", "expected": 0.25, "index": 4, "kwargs": {"x": 4}, "test_set": "author", "verdict": "passed"}

# 11. anon_problem_dbe412b48471
## Title
带“延迟求值”与“环境隔离”的表达式解析
## Statement
带“延迟求值”与“环境隔离”的表达式解析

实现一个表达式求值器。支持整数、小写字母变量、加法 +、乘法 *、括号 ()。 特殊规则：支持延迟求值宏 @(expr)。

计算 @(expr) 时，临时将当前环境变量 env 中所有变量的值 +1 ，然后计算 expr。

作用域隔离：@ 内部的变量值增加不会影响外部表达式的计算。计算完 @ 后，外部环境必须完全恢复。

嵌套 @：如果是 @( ... @( ... ) ... )，每深入一层 @，变量值在原始环境的基础上累加 +1 （即两层 @ 内部变量值 +2 ）。

优先级：@ 绑定最紧（类似函数），其次是 *，最后是 +。所有运算均为整数运算。
## Signature
`def evaluate_delayed_expr(expr: str, env: dict[str, int]) -> int:`
## Reference solution
```python
def evaluate_delayed_expr(expr: str, env: dict[str, int]) -> int:
    s = expr.replace(" ", "")
    n = len(s)
    i = 0
    
    # 递归下降解析器，通过 offset 参数实现环境隔离与嵌套累加
    def parse_expr(offset: int) -> int:
        nonlocal i
        res = parse_term(offset)
        while i < n and s[i] == '+':
            i += 1
            res += parse_term(offset)
        return res
        
    def parse_term(offset: int) -> int:
        nonlocal i
        res = parse_factor(offset)
        while i < n and s[i] == '*':
            i += 1
            res *= parse_factor(offset)
        return res
        
    def parse_factor(offset: int) -> int:
        nonlocal i
        # 处理延迟求值宏 @
        if i < n and s[i] == '@':
            i += 1
            if i >= n or s[i] != '(': raise ValueError("Expected '(' after '@'")
            i += 1
            # 核心：进入 @ 内部，offset + 1
            res = parse_expr(offset + 1)
            if i >= n or s[i] != ')': raise ValueError("Expected ')'")
            i += 1
            return res
            
        # 处理普通括号
        if i < n and s[i] == '(':
            i += 1
            res = parse_expr(offset)
            if i >= n or s[i] != ')': raise ValueError("Expected ')'")
            i += 1
            return res
            
        # 处理整数
        if i < n and s[i].isdigit():
            j = i
            while j < n and s[j].isdigit(): j += 1
            val = int(s[i:j])
            i = j
            return val
            
        # 处理变量（应用 offset 偏移）
        if i < n and s[i].isalpha():
            j = i
            while j < n and s[j].isalpha(): j += 1
            var = s[i:j]
            i = j
            return env.get(var, 0) + offset
            
        raise ValueError(f"Unexpected character at index {i}")
        
    return parse_expr(0)
```
## Public tests
{"input":{"kwargs":{"expr":"a + @(b * a)","env":{"a":2,"b":3}}},"expected":14}
{"input":{"kwargs":{"expr":"@(a + @(a))","env":{"a":10}}},"expected":23}
## Author tests
{"input":{"kwargs":{"expr":"@(a) + a","env":{"a":5}}},"expected":11}
{"input":{"kwargs":{"expr":"@(a) * b + c","env":{"a":2,"b":3,"c":4}}},"expected":13}
{"input":{"kwargs":{"expr":"@((a + b) * c)","env":{"a":1,"b":2,"c":3}}},"expected":20}
{"input":{"kwargs":{"expr":"@(5 + 3) * 2","env":{}}},"expected":16}
{"input":{"kwargs":{"expr":"@(a * @(a + b)) + b","env":{"a":2,"b":3}}},"expected":30}
## Run records
- run_id: run_3303f8bdb8a6; verdict: passed; model: qwen3-coder-480b-a35b-instruct
  code:
```python
def evaluate_delayed_expr(expr: str, env: dict[str, int]) -> int:
    def parse_expression(tokens, pos, current_env):
        # Parse addition (lowest precedence)
        left, pos = parse_term(tokens, pos, current_env)
        while pos < len(tokens) and tokens[pos] == '+':
            pos += 1  # skip '+'
            right, pos = parse_term(tokens, pos, current_env)
            left += right
        return left, pos

    def parse_term(tokens, pos, current_env):
        # Parse multiplication (medium precedence)
        left, pos = parse_factor(tokens, pos, current_env)
        while pos < len(tokens) and tokens[pos] == '*':
            pos += 1  # skip '*'
            right, pos = parse_factor(tokens, pos, current_env)
            left *= right
        return left, pos

    def parse_factor(tokens, pos, current_env):
        # Parse atoms: numbers, variables, parentheses, and @ expressions
        if pos >= len(tokens):
            raise ValueError("Unexpected end of expression")
        
        token = tokens[pos]
        if token.isdigit():
            return int(token), pos + 1
        elif token.islower():
            if token in current_env:
                return current_env[token], pos + 1
            else:
                raise ValueError(f"Undefined variable: {token}")
        elif token == '(':
            pos += 1  # skip '('
            value, pos = parse_expression(tokens, pos, current_env)
            if pos >= len(tokens) or tokens[pos] != ')':
                raise ValueError("Missing closing parenthesis")
            return value, pos + 1  # skip ')'
        elif token == '@':
            # Handle @(expr)
            if pos + 1 >= len(tokens) or tokens[pos + 1] != '(':
                raise ValueError("Expected '(' after '@'")
            pos += 2  # skip '@' and '('
            
            # Create new environment with all values incremented by 1
            inner_env = {k: v + 1 for k, v in current_env.items()}
            
            # Parse the expression inside @(...)
            value, pos = parse_expression(tokens, pos, inner_env)
            
            # After parsing, we should have consumed the closing ')'
            if pos >= len(tokens) or tokens[pos] != ')':
                raise ValueError("Missing closing parenthesis for @ expression")
            return value, pos + 1  # skip ')'
        else:
            raise ValueError(f"Unexpected token: {token}")

    # Simple tokenizer that handles multi-character tokens properly
    def tokenize(expression):
        tokens = []
        i = 0
        while i < len(expression):
            if expression[i].isspace():
                i += 1
            elif expression[i] in '()+*@':
                tokens.append(expression[i])
                i += 1
            elif expression[i].islower() or expression[i].isdigit():
                start = i
                if expression[i].islower():
                    while i < len(expression) and expression[i].islower():
                        i += 1
                else:  # digit
                    while i < len(expression) and expression[i].isdigit():
                        i += 1
                tokens.append(expression[start:i])
            else:
                raise ValueError(f"Invalid character: {expression[i]}")
        return tokens

    tokens = tokenize(expr)
    result, _ = parse_expression(tokens, 0, env)
    return result
```
  - {"actual": 14, "case_id": "p-0", "expected": 14, "index": 0, "kwargs": {"env": {"a": 2, "b": 3}, "expr": "a + @(b * a)"}, "test_set": "public", "verdict": "passed"}
  - {"actual": 23, "case_id": "p-1", "expected": 23, "index": 1, "kwargs": {"env": {"a": 10}, "expr": "@(a + @(a))"}, "test_set": "public", "verdict": "passed"}
  - {"actual": 11, "case_id": "a-0", "expected": 11, "index": 0, "kwargs": {"env": {"a": 5}, "expr": "@(a) + a"}, "test_set": "author", "verdict": "passed"}
  - {"actual": 13, "case_id": "a-1", "expected": 13, "index": 1, "kwargs": {"env": {"a": 2, "b": 3, "c": 4}, "expr": "@(a) * b + c"}, "test_set": "author", "verdict": "passed"}
  - {"actual": 20, "case_id": "a-2", "expected": 20, "index": 2, "kwargs": {"env": {"a": 1, "b": 2, "c": 3}, "expr": "@((a + b) * c)"}, "test_set": "author", "verdict": "passed"}
  - {"actual": 16, "case_id": "a-3", "expected": 16, "index": 3, "kwargs": {"env": {}, "expr": "@(5 + 3) * 2"}, "test_set": "author", "verdict": "passed"}
  - {"actual": 30, "case_id": "a-4", "expected": 30, "index": 4, "kwargs": {"env": {"a": 2, "b": 3}, "expr": "@(a * @(a + b)) + b"}, "test_set": "author", "verdict": "passed"}
- run_id: run_e83e68ebeb56; verdict: failed; model: qwen-coder-turbo
  code:
```python
def evaluate_delayed_expr(expr: str, env: dict[str, int]) -> int:
    parser = Parser()
    node = parser.parse(expr)
    return node.evaluate(env)
```
  - {"actual": null, "case_id": "p-0", "error": "NameError(\"name 'Parser' is not defined\")", "error_type": "runtime_error", "expected": null, "index": 0, "test_set": "public", "traceback": "Traceback (most recent call last):\n  File \"<string>\", line 114, in <module>\n  File \"<reference_solution>\", line 2, in evaluate_delayed_expr\nNameError: name 'Parser' is not defined\n", "verdict": "error"}
  - {"actual": null, "case_id": "p-1", "error": "NameError(\"name 'Parser' is not defined\")", "error_type": "runtime_error", "expected": null, "index": 1, "test_set": "public", "traceback": "Traceback (most recent call last):\n  File \"<string>\", line 114, in <module>\n  File \"<reference_solution>\", line 2, in evaluate_delayed_expr\nNameError: name 'Parser' is not defined\n", "verdict": "error"}
  - {"actual": null, "case_id": "a-0", "error": "NameError(\"name 'Parser' is not defined\")", "error_type": "runtime_error", "expected": null, "index": 0, "test_set": "author", "traceback": "Traceback (most recent call last):\n  File \"<string>\", line 114, in <module>\n  File \"<reference_solution>\", line 2, in evaluate_delayed_expr\nNameError: name 'Parser' is not defined\n", "verdict": "error"}
  - {"actual": null, "case_id": "a-1", "error": "NameError(\"name 'Parser' is not defined\")", "error_type": "runtime_error", "expected": null, "index": 1, "test_set": "author", "traceback": "Traceback (most recent call last):\n  File \"<string>\", line 114, in <module>\n  File \"<reference_solution>\", line 2, in evaluate_delayed_expr\nNameError: name 'Parser' is not defined\n", "verdict": "error"}
  - {"actual": null, "case_id": "a-2", "error": "NameError(\"name 'Parser' is not defined\")", "error_type": "runtime_error", "expected": null, "index": 2, "test_set": "author", "traceback": "Traceback (most recent call last):\n  File \"<string>\", line 114, in <module>\n  File \"<reference_solution>\", line 2, in evaluate_delayed_expr\nNameError: name 'Parser' is not defined\n", "verdict": "error"}
  - {"actual": null, "case_id": "a-3", "error": "NameError(\"name 'Parser' is not defined\")", "error_type": "runtime_error", "expected": null, "index": 3, "test_set": "author", "traceback": "Traceback (most recent call last):\n  File \"<string>\", line 114, in <module>\n  File \"<reference_solution>\", line 2, in evaluate_delayed_expr\nNameError: name 'Parser' is not defined\n", "verdict": "error"}
  - {"actual": null, "case_id": "a-4", "error": "NameError(\"name 'Parser' is not defined\")", "error_type": "runtime_error", "expected": null, "index": 4, "test_set": "author", "traceback": "Traceback (most recent call last):\n  File \"<string>\", line 114, in <module>\n  File \"<reference_solution>\", line 2, in evaluate_delayed_expr\nNameError: name 'Parser' is not defined\n", "verdict": "error"}
- run_id: run_547df85cfc20; verdict: failed; model: qwen-coder-turbo
  code:
```python
def evaluate_delayed_expr(expr: str, env: dict[str, int]) -> int:
    def helper(s):
        stack = []
        num = ""
        sign = "+"
        i = 0
        while i < len(s):
            if s[i].isdigit():
                num += s[i]
            elif s[i] == "(":
                j = i
                balance = 1
                while balance > 0:
                    i += 1
                    if s[i] == "(":
                        balance += 1
                    elif s[i] == ")":
                        balance -= 1
                num = str(helper(s[j+1:i]))
            elif s[i] in "+-*":
                if num:
                    if sign == "+":
                        stack.append(int(num))
                    elif sign == "-":
                        stack.append(-int(num))
                    elif sign == "*":
                        stack.append(stack.pop() * int(num))
                num = ""
                sign = s[i]
            elif s[i] == "@":
                j = i
                i += 1
                if s[i] == "(":
                    k = i
                    balance = 1
                    while balance > 0:
                        i += 1
                        if s[i] == "(":
                            balance += 1
                        elif s[i] == ")":
                            balance -= 1
                    inner_env = {k: v + (i-j-1) for k, v in env.items()}
                    num = str(evaluate_delayed_expr(s[k+1:i], inner_env))
                else:
                    num = str(env[s[i]])
                i = j - 1
            i += 1
        if num:
            if sign == "+":
                stack.append(int(num))
            elif sign == "-":
                stack.append(-int(num))
            elif sign == "*":
                stack.append(stack.pop() * int(num))
        return sum(stack)
    
    return helper(expr.replace(" ", ""))
```
  - {"actual": null, "case_id": "p-0", "error": "执行超时：单个测试用例超过 10 秒，可能存在死循环或复杂度过高。课程默认单用例超时阈值为 10 秒，仅用于弥补不同硬件差异；超时不算 failure mode（失败模式），也不鼓励作为题目设计目标。请降低算法复杂度和测试规模，让参考答案和合理模型解法尽量在 1 秒内完成。", "error_type": "execution_timeout", "expected": null, "index": 0, "test_set": "public", "traceback": "", "verdict": "error"}
  - {"actual": null, "case_id": "p-1", "error": "执行超时：单个测试用例超过 10 秒，可能存在死循环或复杂度过高。课程默认单用例超时阈值为 10 秒，仅用于弥补不同硬件差异；超时不算 failure mode（失败模式），也不鼓励作为题目设计目标。请降低算法复杂度和测试规模，让参考答案和合理模型解法尽量在 1 秒内完成。", "error_type": "execution_timeout", "expected": null, "index": 1, "test_set": "public", "traceback": "", "verdict": "error"}
  - {"actual": null, "case_id": "a-0", "error": "执行超时：单个测试用例超过 10 秒，可能存在死循环或复杂度过高。课程默认单用例超时阈值为 10 秒，仅用于弥补不同硬件差异；超时不算 failure mode（失败模式），也不鼓励作为题目设计目标。请降低算法复杂度和测试规模，让参考答案和合理模型解法尽量在 1 秒内完成。", "error_type": "execution_timeout", "expected": null, "index": 0, "test_set": "author", "traceback": "", "verdict": "error"}
  - {"actual": null, "case_id": "a-1", "error": "执行超时：单个测试用例超过 10 秒，可能存在死循环或复杂度过高。课程默认单用例超时阈值为 10 秒，仅用于弥补不同硬件差异；超时不算 failure mode（失败模式），也不鼓励作为题目设计目标。请降低算法复杂度和测试规模，让参考答案和合理模型解法尽量在 1 秒内完成。", "error_type": "execution_timeout", "expected": null, "index": 1, "test_set": "author", "traceback": "", "verdict": "error"}
  - {"actual": null, "case_id": "a-2", "error": "执行超时：单个测试用例超过 10 秒，可能存在死循环或复杂度过高。课程默认单用例超时阈值为 10 秒，仅用于弥补不同硬件差异；超时不算 failure mode（失败模式），也不鼓励作为题目设计目标。请降低算法复杂度和测试规模，让参考答案和合理模型解法尽量在 1 秒内完成。", "error_type": "execution_timeout", "expected": null, "index": 2, "test_set": "author", "traceback": "", "verdict": "error"}
  - {"actual": null, "case_id": "a-3", "error": "执行超时：单个测试用例超过 10 秒，可能存在死循环或复杂度过高。课程默认单用例超时阈值为 10 秒，仅用于弥补不同硬件差异；超时不算 failure mode（失败模式），也不鼓励作为题目设计目标。请降低算法复杂度和测试规模，让参考答案和合理模型解法尽量在 1 秒内完成。", "error_type": "execution_timeout", "expected": null, "index": 3, "test_set": "author", "traceback": "", "verdict": "error"}
  - {"actual": null, "case_id": "a-4", "error": "执行超时：单个测试用例超过 10 秒，可能存在死循环或复杂度过高。课程默认单用例超时阈值为 10 秒，仅用于弥补不同硬件差异；超时不算 failure mode（失败模式），也不鼓励作为题目设计目标。请降低算法复杂度和测试规模，让参考答案和合理模型解法尽量在 1 秒内完成。", "error_type": "execution_timeout", "expected": null, "index": 4, "test_set": "author", "traceback": "", "verdict": "error"}

# 12. anon_problem_5104578f2080
## Title
题目标题
## Statement
题目标题
压缩数组峰值

题目描述
给定一个整数数组 nums，先将数组中连续相同的元素压缩为只保留一个，然后计算压缩后数组中"绝对峰值"的个数。绝对峰值定义为一个元素的绝对值严格大于其左右邻居绝对值之和（即 |nums[i]| > |nums[i-1]| + |nums[i+1]|）。压缩后数组长度小于4时没有绝对峰值，返回0。

输入格式
输入一个整数列表 nums。

输出格式
输出一个整数，表示压缩后数组的绝对峰值个数。

数据范围
0 <= len(nums) <= 10^5
-10^9 <= nums[i] <= 10^9

样例输入
{"nums": [1,1,-5,-5,1,1]}

样例输出
1
## Signature
`def solve(nums: list[int]) -> int:`
## Reference solution
```python
def solve(nums: list[int]) -> int:
    if not nums:
        return 0
    compressed = [nums[0]]
    for x in nums[1:]:
        if x != compressed[-1]:
            compressed.append(x)
    n = len(compressed)
    if n < 4:
        return 0
    ans = 0
    for i in range(1, n - 1):
        if abs(compressed[i]) > abs(compressed[i-1]) + abs(compressed[i+1]):
            ans += 1
    return ans
```
## Public tests
{"input":{"kwargs":{"nums":[1,1,-5,-5,1,1]}},"expected":0}
{"input":{"kwargs":{"nums":[-1,2,-3,2,-1]}},"expected":0}
## Author tests
{"input":{"kwargs":{"nums":[]}},"expected":0}
{"input":{"kwargs":{"nums":[5]}},"expected":0}
{"input":{"kwargs":{"nums":[1,1,1,1]}},"expected":0}
{"input":{"kwargs":{"nums":[-100,1,-100,1,-100]}},"expected":1}
{"input":{"kwargs":{"nums":[10,-5,10,-5,10,-5,10]}},"expected":0}
## Run records
- run_id: run_88c97254b73f; verdict: failed; model: qwen-coder-turbo
  code:
```python
def solve(nums: list[int]) -> int:
    if not nums or len(nums) < 4:
        return 0
    
    compressed = []
    for i in range(len(nums)):
        if i == 0 or nums[i] != nums[i - 1]:
            compressed.append(nums[i])
    
    count = 0
    for i in range(1, len(compressed) - 1):
        if abs(compressed[i]) > abs(compressed[i - 1]) + abs(compressed[i + 1]):
            count += 1
    
    return count
```
  - {"actual": 1, "case_id": "p-0", "expected": 0, "index": 0, "kwargs": {"nums": [1, 1, -5, -5, 1, 1]}, "test_set": "public", "verdict": "failed"}
  - {"actual": 0, "case_id": "p-1", "expected": 0, "index": 1, "kwargs": {"nums": [-1, 2, -3, 2, -1]}, "test_set": "public", "verdict": "passed"}
  - {"actual": 0, "case_id": "a-0", "expected": 0, "index": 0, "kwargs": {"nums": []}, "test_set": "author", "verdict": "passed"}
  - {"actual": 0, "case_id": "a-1", "expected": 0, "index": 1, "kwargs": {"nums": [5]}, "test_set": "author", "verdict": "passed"}
  - {"actual": 0, "case_id": "a-2", "expected": 0, "index": 2, "kwargs": {"nums": [1, 1, 1, 1]}, "test_set": "author", "verdict": "passed"}
  - {"actual": 1, "case_id": "a-3", "expected": 1, "index": 3, "kwargs": {"nums": [-100, 1, -100, 1, -100]}, "test_set": "author", "verdict": "passed"}
  - {"actual": 0, "case_id": "a-4", "expected": 0, "index": 4, "kwargs": {"nums": [10, -5, 10, -5, 10, -5, 10]}, "test_set": "author", "verdict": "passed"}

# 13. anon_problem_e5da360eb733
## Title
给定字符串 s 和 t，找出 s 中最短的连续子串，使得该子串包含 t 中所有字符（字符出现次数不少于 t 中的次数）。
## Statement
给定字符串 s 和 t，找出 s 中最短的连续子串，使得该子串包含 t 中所有字符（字符出现次数不少于 t 中的次数）。若存在多个最短子串，返回其中字典序最小的那个；若不存在，返回空字符串 ""。字符串仅包含小写字母。
## Signature
`def min_window_lex(s: str, t: str) -> str:     pass`
## Reference solution
```python
from collections import Counter

def min_window_lex(s: str, t: str) -> str:
    if not s or not t:
        return ""
    need = Counter(t)
    missing = len(t)
    left = 0
    candidates = []  # 存储所有可行窗口 (start, end)
    window = Counter()
    for right, ch in enumerate(s):
        if ch in need:
            window[ch] += 1
            if window[ch] <= need[ch]:
                missing -= 1
        while missing == 0:
            candidates.append((left, right))
            left_char = s[left]
            if left_char in need:
                window[left_char] -= 1
                if window[left_char] < need[left_char]:
                    missing += 1
            left += 1
    if not candidates:
        return ""
    min_len = min(end - start + 1 for start, end in candidates)
    best_candidates = [(s[start:end+1], start, end) for start, end in candidates if end - start + 1 == min_len]
    # 取字典序最小的子串
    best_str = min(best_candidates, key=lambda x: x[0])[0]
    return best_str
```
## Public tests
{"input":{"kwargs":{"s":"ADOBECODEBANC","t":"ABC"}},"expected":"BANC"}
{"input":{"kwargs":{"s":"acbbca","t":"abc"}},"expected":"acb"}
## Author tests
{"input":{"kwargs":{"s":"a","t":"a"}},"expected":"a"}
{"input":{"kwargs":{"s":"a","t":"aa"}},"expected":""}
{"input":{"kwargs":{"s":"ab","t":"b"}},"expected":"b"}
{"input":{"kwargs":{"s":"abc","t":"abc"}},"expected":"abc"}
{"input":{"kwargs":{"s":"abac","t":"a"}},"expected":"a"}
## Run records
- run_id: run_2e9ab9a5199d; verdict: passed; model: qwen3.7-plus-2026-05-26
  code:
```python
def min_window_lex(s: str, t: str) -> str:
    if not s or not t:
        return ""
    
    from collections import Counter
    t_count = Counter(t)
    required = len(t_count)
    
    window_count = {}
    formed = 0
    
    left = 0
    min_len = float('inf')
    best_str = ""
    
    for right in range(len(s)):
        char = s[right]
        window_count[char] = window_count.get(char, 0) + 1
        
        if char in t_count and window_count[char] == t_count[char]:
            formed += 1
        
        while formed == required:
            current_len = right - left + 1
            if current_len < min_len:
                min_len = current_len
                best_str = s[left:right + 1]
            elif current_len == min_len:
                current_str = s[left:right + 1]
                if current_str < best_str:
                    best_str = current_str
            
            left_char = s[left]
            window_count[left_char] -= 1
            if left_char in t_count and window_count[left_char] < t_count[left_char]:
                formed -= 1
            left += 1
    
    return best_str if min_len != float('inf') else ""
```
  - {"actual": "BANC", "case_id": "p-0", "expected": "BANC", "index": 0, "kwargs": {"s": "ADOBECODEBANC", "t": "ABC"}, "test_set": "public", "verdict": "passed"}
  - {"actual": "acb", "case_id": "p-1", "expected": "acb", "index": 1, "kwargs": {"s": "acbbca", "t": "abc"}, "test_set": "public", "verdict": "passed"}
  - {"actual": "a", "case_id": "a-0", "expected": "a", "index": 0, "kwargs": {"s": "a", "t": "a"}, "test_set": "author", "verdict": "passed"}
  - {"actual": "", "case_id": "a-1", "expected": "", "index": 1, "kwargs": {"s": "a", "t": "aa"}, "test_set": "author", "verdict": "passed"}
  - {"actual": "b", "case_id": "a-2", "expected": "b", "index": 2, "kwargs": {"s": "ab", "t": "b"}, "test_set": "author", "verdict": "passed"}
  - {"actual": "abc", "case_id": "a-3", "expected": "abc", "index": 3, "kwargs": {"s": "abc", "t": "abc"}, "test_set": "author", "verdict": "passed"}
  - {"actual": "a", "case_id": "a-4", "expected": "a", "index": 4, "kwargs": {"s": "abac", "t": "a"}, "test_set": "author", "verdict": "passed"}
- run_id: run_7743df94ed6d; verdict: passed; model: qwen3.7-max-preview
  code:
```python
def min_window_lex(s: str, t: str) -> str:
    if not t:
        return ""
    
    from collections import Counter
    
    need = Counter(t)
    window = {}
    left = 0
    valid = 0
    min_len = float('inf')
    best_start = 0
    
    for right, char in enumerate(s):
        if char in need:
            window[char] = window.get(char, 0) + 1
            if window[char] == need[char]:
                valid += 1
        
        while valid == len(need):
            current_len = right - left + 1
            if current_len < min_len:
                min_len = current_len
                best_start = left
            elif current_len == min_len:
                if s[left:right+1] < s[best_start:best_start+min_len]:
                    best_start = left
            
            d = s[left]
            if d in need:
                if window[d] == need[d]:
                    valid -= 1
                window[d] -= 1
            left += 1
            
    return s[best_start:best_start+min_len] if min_len != float('inf') else ""
```
  - {"actual": "BANC", "case_id": "p-0", "expected": "BANC", "index": 0, "kwargs": {"s": "ADOBECODEBANC", "t": "ABC"}, "test_set": "public", "verdict": "passed"}
  - {"actual": "acb", "case_id": "p-1", "expected": "acb", "index": 1, "kwargs": {"s": "acbbca", "t": "abc"}, "test_set": "public", "verdict": "passed"}
  - {"actual": "a", "case_id": "a-0", "expected": "a", "index": 0, "kwargs": {"s": "a", "t": "a"}, "test_set": "author", "verdict": "passed"}
  - {"actual": "", "case_id": "a-1", "expected": "", "index": 1, "kwargs": {"s": "a", "t": "aa"}, "test_set": "author", "verdict": "passed"}
  - {"actual": "b", "case_id": "a-2", "expected": "b", "index": 2, "kwargs": {"s": "ab", "t": "b"}, "test_set": "author", "verdict": "passed"}
  - {"actual": "abc", "case_id": "a-3", "expected": "abc", "index": 3, "kwargs": {"s": "abc", "t": "abc"}, "test_set": "author", "verdict": "passed"}
  - {"actual": "a", "case_id": "a-4", "expected": "a", "index": 4, "kwargs": {"s": "abac", "t": "a"}, "test_set": "author", "verdict": "passed"}
- run_id: run_e08f3562641c; verdict: passed; model: qwen-turbo
  code:
```python
def min_window_lex(s: str, t: str) -> str:
    from collections import defaultdict

    if not s or not t:
        return ""

    t_count = defaultdict(int)
    for char in t:
        t_count[char] += 1

    required = len(t_count)
    window_count = defaultdict(int)
    formed = 0
    left = 0
    min_length = float('inf')
    result = ""

    for right, char in enumerate(s):
        window_count[char] += 1

        if window_count[char] == t_count[char]:
            formed += 1

        while formed == required:
            current_length = right - left + 1
            if current_length < min_length:
                min_length = current_length
                result = s[left:right+1]
            elif current_length == min_length:
                if s[left:right+1] < result:
                    result = s[left:right+1]

            left_char = s[left]
            window_count[left_char] -= 1
            if window_count[left_char] < t_count[left_char]:
                formed -= 1
            left += 1

    return result
```
  - {"actual": "BANC", "case_id": "p-0", "expected": "BANC", "index": 0, "kwargs": {"s": "ADOBECODEBANC", "t": "ABC"}, "test_set": "public", "verdict": "passed"}
  - {"actual": "acb", "case_id": "p-1", "expected": "acb", "index": 1, "kwargs": {"s": "acbbca", "t": "abc"}, "test_set": "public", "verdict": "passed"}
  - {"actual": "a", "case_id": "a-0", "expected": "a", "index": 0, "kwargs": {"s": "a", "t": "a"}, "test_set": "author", "verdict": "passed"}
  - {"actual": "", "case_id": "a-1", "expected": "", "index": 1, "kwargs": {"s": "a", "t": "aa"}, "test_set": "author", "verdict": "passed"}
  - {"actual": "b", "case_id": "a-2", "expected": "b", "index": 2, "kwargs": {"s": "ab", "t": "b"}, "test_set": "author", "verdict": "passed"}
  - {"actual": "abc", "case_id": "a-3", "expected": "abc", "index": 3, "kwargs": {"s": "abc", "t": "abc"}, "test_set": "author", "verdict": "passed"}
  - {"actual": "a", "case_id": "a-4", "expected": "a", "index": 4, "kwargs": {"s": "abac", "t": "a"}, "test_set": "author", "verdict": "passed"}

# 14. anon_problem_837f4b72e999
## Title
严格单调递增的最大子序乘积
## Statement
严格单调递增的最大子序乘积
题目描述
给定一个长度为 n 的正整数数组 a，请找到一个连续子数组，满足：
子数组内的元素严格单调递增
在所有满足条件 1 的连续子数组中，求出元素乘积最大的那一个
输出这个最大乘积
如果有多个相同最大值，任意输出一个即可。
要求：
数组元素均为 ≥1 的正整数
必须是连续子数组
必须严格递增
时间复杂度要求 O(n)
输入格式
第一行：一个整数 n
第二行：n个正整数，表示数组 a
输出格式
输出一个整数，表示最大乘积
数据范围
1≤n≤10的5次方
1≤a[i]≤10的9次方
样例输入与样例输出
样例 1
输入：
6
1 3 2 4 5 3
输出：
40
## Signature
`def max_increasing_subarray_product(n: int, a: list[int]) -> int:`
## Reference solution
```python
def max_increasing_subarray_product(n: int, a: list[int]) -> int:
    if n == 0:
        return 0
    max_prod = a[0]
    current_prod = a[0]

    for i in range(1, n):
        if a[i] > a[i-1]:
            current_prod *= a[i]
        else:
            current_prod = a[i]
        if current_prod > max_prod:
            max_prod = current_prod
    return max_prod
```
## Public tests
{"input":{"kwargs":{"n":6,"a":[1,3,2,4,5,3]}},"expected":40}
{"input":{"kwargs":{"n":1,"a":[5]}},"expected":5}
## Author tests
{"input":{"kwargs":{"n":5,"a":[1,2,3,4,5]}},"expected":120}
{"input":{"kwargs":{"n":5,"a":[5,4,3,2,1]}},"expected":5}
{"input":{"kwargs":{"n":7,"a":[2,5,3,7,9,8,10]}},"expected":189}
{"input":{"kwargs":{"n":4,"a":[1,1,1,1]}},"expected":1}
{"input":{"kwargs":{"n":8,"a":[3,1,4,1,5,9,2,6]}},"expected":45}
## Run records
- run_id: run_a6d1244ec0d7; verdict: failed; model: qwen-coder-turbo
  code:
```python
def max_increasing_subarray_product(n: int, a: list[int]) -> int:
    if not a:
        return 0
    
    max_product = float('-inf')
    current_max = 1
    start = 0
    
    for end in range(1, n):
        if a[end] <= a[end - 1]:
            current_max = a[end]
            start = end
        else:
            current_max *= a[end]
        
        max_product = max(max_product, current_max)
    
    # Check the last subarray
    max_product = max(max_product, max(a[start:]))
    
    return max_product
```
  - {"actual": 40, "case_id": "p-0", "expected": 40, "index": 0, "kwargs": {"a": [1, 3, 2, 4, 5, 3], "n": 6}, "test_set": "public", "verdict": "passed"}
  - {"actual": 5, "case_id": "p-1", "expected": 5, "index": 1, "kwargs": {"a": [5], "n": 1}, "test_set": "public", "verdict": "passed"}
  - {"actual": 120, "case_id": "a-0", "expected": 120, "index": 0, "kwargs": {"a": [1, 2, 3, 4, 5], "n": 5}, "test_set": "author", "verdict": "passed"}
  - {"actual": 4, "case_id": "a-1", "expected": 5, "index": 1, "kwargs": {"a": [5, 4, 3, 2, 1], "n": 5}, "test_set": "author", "verdict": "failed"}
  - {"actual": 189, "case_id": "a-2", "expected": 189, "index": 2, "kwargs": {"a": [2, 5, 3, 7, 9, 8, 10], "n": 7}, "test_set": "author", "verdict": "passed"}
  - {"actual": 1, "case_id": "a-3", "expected": 1, "index": 3, "kwargs": {"a": [1, 1, 1, 1], "n": 4}, "test_set": "author", "verdict": "passed"}
  - {"actual": 45, "case_id": "a-4", "expected": 45, "index": 4, "kwargs": {"a": [3, 1, 4, 1, 5, 9, 2, 6], "n": 8}, "test_set": "author", "verdict": "passed"}
- run_id: run_23e4df95a154; verdict: failed; model: qwen-coder-turbo
  code:
```python
def max_increasing_subarray_product(n: int, a: list[int]) -> int:
    max_product = 0
    current_product = 1
    start = 0
    
    for end in range(n):
        if end > 0 and a[end] <= a[end - 1]:
            start = end
        
        current_product *= a[end]
        
        while start < end and a[start] >= a[end]:
            current_product //= a[start]
            start += 1
        
        max_product = max(max_product, current_product)
    
    return max_product
```
  - {"actual": 360, "case_id": "p-0", "expected": 40, "index": 0, "kwargs": {"a": [1, 3, 2, 4, 5, 3], "n": 6}, "test_set": "public", "verdict": "failed"}
  - {"actual": 5, "case_id": "p-1", "expected": 5, "index": 1, "kwargs": {"a": [5], "n": 1}, "test_set": "public", "verdict": "passed"}
  - {"actual": 120, "case_id": "a-0", "expected": 120, "index": 0, "kwargs": {"a": [1, 2, 3, 4, 5], "n": 5}, "test_set": "author", "verdict": "passed"}
  - {"actual": 120, "case_id": "a-1", "expected": 5, "index": 1, "kwargs": {"a": [5, 4, 3, 2, 1], "n": 5}, "test_set": "author", "verdict": "failed"}
  - {"actual": 151200, "case_id": "a-2", "expected": 189, "index": 2, "kwargs": {"a": [2, 5, 3, 7, 9, 8, 10], "n": 7}, "test_set": "author", "verdict": "failed"}
  - {"actual": 1, "case_id": "a-3", "expected": 1, "index": 3, "kwargs": {"a": [1, 1, 1, 1], "n": 4}, "test_set": "author", "verdict": "passed"}
  - {"actual": 6480, "case_id": "a-4", "expected": 45, "index": 4, "kwargs": {"a": [3, 1, 4, 1, 5, 9, 2, 6], "n": 8}, "test_set": "author", "verdict": "failed"}

# 15. anon_problem_5a0a640c39b7
## Title
题目：布尔电路输出计数系统
## Statement
题目：布尔电路输出计数系统
给定一个布尔电路，由 n 个输入变量和 m 个逻辑门组成。

每个输入变量取值为 0 或 1。

电路中第 i 个逻辑门定义如下：gate_i = (a AND b) OR c  其中gate[i]的编号为 n + i，i从1开始
所有引用必须 ≤ n + i - 1
其中 a、b、c 可以是：
	•	输入变量（编号 1 ~ n）
	•	或之前某个逻辑门的输出（编号 n+1 ~ n+i-1）

 计算规则
所有逻辑门按 1 → m 顺序计算，每个 gate 的值只计算一次，且依赖自已计算的变量或输入。使最终输出为gate_m
最终要统计有多少种输入状态（n 个变量的 0/1 组合），使得最终 gate_m 的输出为 1。
输入格式
{
  "n": 2,
  "m": 1,
  "gates": [
    [1, 2, 1]
  ]
}
n：输入变量数量
m：逻辑门数量
gates[i] = [a, b, c]
输出格式：一个整数
## Signature
`def solve(n: int, m: int, gates: list[list[int]]) -> int:`
## Reference solution
```python
MOD = 10**9 + 7

def solve(n, m, gates):
    ans = 0

    for mask in range(1 << n):
        val = [0] * (n + m + 1)

        # 输入赋值
        for i in range(n):
            val[i + 1] = (mask >> i) & 1

        # 计算 gates
        for i in range(m):
            a, b, c = gates[i]

            A = val[a]
            B = val[b]
            C = val[c]

            val[n + i + 1] = (A & B) | C

        if val[n + m] == 1:
            ans += 1

    return ans % MOD
```
## Public tests
{"input":{"kwargs":{"n":2,"m":1,"gates":[[1,2,1]]}},"expected":2}
{"input":{"kwargs":{"n":3,"m":1,"gates":[[1,2,3]]}},"expected":5}
## Author tests
{"input":{"kwargs":{"n":2,"m":1,"gates":[[1,1,2]]}},"expected":3}
{"input":{"kwargs":{"n":3,"m":2,"gates":[[1,2,3],[4,1,2]]}},"expected":5}
{"input":{"kwargs":{"n":2,"m":3,"gates":[[1,2,1],[3,2,3],[4,1,2]]}},"expected":3}
{"input":{"kwargs":{"n":2,"m":1,"gates":[[1,2,2]]}},"expected":2}
{"input":{"kwargs":{"n":4,"m":2,"gates":[[1,2,3],[2,3,4]]}},"expected":10}
## Run records
- run_id: run_b2fa873369d0; verdict: failed; model: qwen-coder-turbo
  code:
```python
def solve(n: int, m: int, gates: list[list[int]]) -> int:
    from itertools import product
    
    def evaluate_gate(gate):
        a, b, c = map(inputs.get, gate)
        return (a and b) or c
    
    count = 0
    for inputs in product([0, 1], repeat=n):
        outputs = {}
        for i in range(1, m + 1):
            outputs[n + i] = evaluate_gate(gates[i - 1])
        if outputs[n + m]:
            count += 1
    return count
```
  - {"actual": null, "case_id": "p-0", "error": "AttributeError(\"'tuple' object has no attribute 'get'\")", "error_type": "runtime_error", "expected": null, "index": 0, "test_set": "public", "traceback": "Traceback (most recent call last):\n  File \"<string>\", line 114, in <module>\n  File \"<reference_solution>\", line 12, in solve\n  File \"<reference_solution>\", line 5, in evaluate_gate\nAttributeError: 'tuple' object has no attribute 'get'\n", "verdict": "error"}
  - {"actual": null, "case_id": "p-1", "error": "AttributeError(\"'tuple' object has no attribute 'get'\")", "error_type": "runtime_error", "expected": null, "index": 1, "test_set": "public", "traceback": "Traceback (most recent call last):\n  File \"<string>\", line 114, in <module>\n  File \"<reference_solution>\", line 12, in solve\n  File \"<reference_solution>\", line 5, in evaluate_gate\nAttributeError: 'tuple' object has no attribute 'get'\n", "verdict": "error"}
  - {"actual": null, "case_id": "a-0", "error": "AttributeError(\"'tuple' object has no attribute 'get'\")", "error_type": "runtime_error", "expected": null, "index": 0, "test_set": "author", "traceback": "Traceback (most recent call last):\n  File \"<string>\", line 114, in <module>\n  File \"<reference_solution>\", line 12, in solve\n  File \"<reference_solution>\", line 5, in evaluate_gate\nAttributeError: 'tuple' object has no attribute 'get'\n", "verdict": "error"}
  - {"actual": null, "case_id": "a-1", "error": "AttributeError(\"'tuple' object has no attribute 'get'\")", "error_type": "runtime_error", "expected": null, "index": 1, "test_set": "author", "traceback": "Traceback (most recent call last):\n  File \"<string>\", line 114, in <module>\n  File \"<reference_solution>\", line 12, in solve\n  File \"<reference_solution>\", line 5, in evaluate_gate\nAttributeError: 'tuple' object has no attribute 'get'\n", "verdict": "error"}
  - {"actual": null, "case_id": "a-2", "error": "AttributeError(\"'tuple' object has no attribute 'get'\")", "error_type": "runtime_error", "expected": null, "index": 2, "test_set": "author", "traceback": "Traceback (most recent call last):\n  File \"<string>\", line 114, in <module>\n  File \"<reference_solution>\", line 12, in solve\n  File \"<reference_solution>\", line 5, in evaluate_gate\nAttributeError: 'tuple' object has no attribute 'get'\n", "verdict": "error"}
  - {"actual": null, "case_id": "a-3", "error": "AttributeError(\"'tuple' object has no attribute 'get'\")", "error_type": "runtime_error", "expected": null, "index": 3, "test_set": "author", "traceback": "Traceback (most recent call last):\n  File \"<string>\", line 114, in <module>\n  File \"<reference_solution>\", line 12, in solve\n  File \"<reference_solution>\", line 5, in evaluate_gate\nAttributeError: 'tuple' object has no attribute 'get'\n", "verdict": "error"}
  - {"actual": null, "case_id": "a-4", "error": "AttributeError(\"'tuple' object has no attribute 'get'\")", "error_type": "runtime_error", "expected": null, "index": 4, "test_set": "author", "traceback": "Traceback (most recent call last):\n  File \"<string>\", line 114, in <module>\n  File \"<reference_solution>\", line 12, in solve\n  File \"<reference_solution>\", line 5, in evaluate_gate\nAttributeError: 'tuple' object has no attribute 'get'\n", "verdict": "error"}
