const fs = require('fs');
const {
  Document, Packer, Paragraph, TextRun, ImageRun, HeadingLevel,
  AlignmentType, PageBreak, Header, Footer, PageNumber,
  BorderStyle, ShadingType, WidthType, LevelFormat,
} = require('docx');

const outPath = 'C:/Users/twili/OneDrive/文档/学习/计2401-李端-20241034715-第二章作业.docx';
const pageWidth = 12240;
const pageHeight = 15840;
const contentWidth = 9360;

const problems = [
  {
    id: '2',
    title: '两数相加',
    method: '遍历两个链表，逐位相加并维护进位，直到两个链表和进位都处理完毕。时间复杂度为 O(max(m,n))，空间复杂度为 O(max(m,n))。',
    code: `class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        // 使用哨兵节点，便于统一处理结果链表的头节点。
        ListNode dummy(0);
        ListNode* cur = &dummy;
        int carry = 0;
        while (l1 || l2 || carry) {
            // 将当前位的两个数字与上一位的进位相加。
            int sum = carry;
            if (l1) { sum += l1->val; l1 = l1->next; }
            if (l2) { sum += l2->val; l2 = l2->next; }
            // 个位写入结果链表，十位作为下一位的进位。
            cur->next = new ListNode(sum % 10);
            cur = cur->next;
            carry = sum / 10;
        }
        return dummy.next;
    }
};`,
    image: 'leetcode_2_accepted.png',
  },
  {
    id: '4',
    title: '寻找两个正序数组的中位数',
    method: '在较短数组上进行二分查找，寻找一个合法分割，使左半部分的最大值不大于右半部分的最小值。时间复杂度为 O(log(min(m,n)))，空间复杂度为 O(1)。',
    code: `class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int m = nums1.size(), n = nums2.size();
        // 始终在较短数组上二分，使另一个数组的分割位置不会越界。
        if (m > n) return findMedianSortedArrays(nums2, nums1);
        int low = 0, high = m;
        while (low <= high) {
            // 两个分割位置使左半部分元素数等于或比右半部分多一个。
            int i = (low + high) / 2;
            int j = (m + n + 1) / 2 - i;
            // 分割处没有元素时，用极值代替，统一处理边界。
            int maxLeftA = (i == 0) ? INT_MIN : nums1[i - 1];
            int minRightA = (i == m) ? INT_MAX : nums1[i];
            int maxLeftB = (j == 0) ? INT_MIN : nums2[j - 1];
            int minRightB = (j == n) ? INT_MAX : nums2[j];
            // 左半部分最大值不大于右半部分最小值时，分割合法。
            if (maxLeftA <= minRightB && maxLeftB <= minRightA) {
                if ((m + n) % 2 == 1) return max(maxLeftA, maxLeftB);
                return (max(maxLeftA, maxLeftB)
                        + min(minRightA, minRightB)) / 2.0;
            }
            // 左侧值过大则向左移动分割位置，否则向右移动。
            if (maxLeftA > minRightB) high = i - 1;
            else low = i + 1;
        }
        return 0.0;
    }
};`,
    image: 'leetcode_4_accepted.png',
  },
  {
    id: '215',
    title: '数组中的第 K 个最大元素',
    method: '使用 nth_element 对数组做部分重排，使第 k 个最大元素落到下标 k-1 处。该算法平均时间复杂度为 O(n)，额外空间复杂度为 O(1)。',
    code: `class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        // 按降序划分，将第 k 个最大元素放到下标 k - 1 处。
        // 只需部分重排，无需对整个数组排序，平均时间复杂度为 O(n)。
        nth_element(nums.begin(), nums.begin() + k - 1,
                    nums.end(), greater<int>());
        return nums[k - 1];
    }
};`,
    image: 'leetcode_215_accepted.png',
  },
];

const mixedFont = { ascii: 'Consolas', hAnsi: 'Consolas', eastAsia: '宋体', cs: 'Consolas' };
const normalRun = (text, extra = {}) => new TextRun({ text, font: mixedFont, ...extra });
const codeParagraphs = (code) => code.split('\n').map((line) => new Paragraph({
  style: 'Code',
  shading: { fill: 'F3F4F6', type: ShadingType.CLEAR },
  border: {
    left: { style: BorderStyle.SINGLE, size: 4, color: 'D1D5DB' },
  },
  children: [new TextRun({ text: line || ' ', font: mixedFont, size: 18 })],
}));

const children = [
  new Paragraph({ alignment: AlignmentType.CENTER, children: [normalRun('LeetCode 第二章作业答案', { bold: true, size: 36 })] }),
];

problems.forEach((problem, index) => {
  children.push(new Paragraph({ pageBreakBefore: index > 0, heading: HeadingLevel.HEADING_1, children: [normalRun(`${problem.id}. ${problem.title}`, { bold: true })] }));
  children.push(new Paragraph({ children: [normalRun('解题思路：', { bold: true }), normalRun(problem.method)] }));
  children.push(new Paragraph({ heading: HeadingLevel.HEADING_2, children: [normalRun('C++ 代码', { bold: true })] }));
  children.push(...codeParagraphs(problem.code));
  children.push(new Paragraph({ spacing: { before: 240, after: 120 }, children: [normalRun('LeetCode 通过截图', { bold: true })] }));
  children.push(new Paragraph({ alignment: AlignmentType.CENTER, children: [new ImageRun({
    type: 'png',
    data: fs.readFileSync(problem.image),
    transformation: { width: 624, height: 345 },
    altText: { title: `题目 ${problem.id} 通过截图`, description: `LeetCode 题目 ${problem.id} 的通过页面`, name: `leetcode-${problem.id}-accepted` },
  })] }));
});

const doc = new Document({
  styles: {
    default: { document: { run: { font: mixedFont, size: 22 } } },
    paragraphStyles: [
      { id: 'Heading1', name: 'Heading 1', basedOn: 'Normal', next: 'Normal', quickFormat: true, run: { font: 'SimSun', size: 30, bold: true, color: '1F2937' }, paragraph: { spacing: { before: 180, after: 180 }, outlineLevel: 0 } },
      { id: 'Heading2', name: 'Heading 2', basedOn: 'Normal', next: 'Normal', quickFormat: true, run: { font: 'SimSun', size: 24, bold: true, color: '1F2937' }, paragraph: { spacing: { before: 140, after: 120 }, outlineLevel: 1 } },
      { id: 'Code', name: 'Code', basedOn: 'Normal', next: 'Code', run: { font: 'Consolas', size: 18, color: '111827' }, paragraph: { spacing: { before: 0, after: 0, line: 240 }, indent: { left: 240, right: 120 } } },
    ],
  },
  numbering: {
    config: [{ reference: 'steps', levels: [{ level: 0, format: LevelFormat.DECIMAL, text: '%1.', alignment: AlignmentType.LEFT, style: { paragraph: { indent: { left: 720, hanging: 360 } } } }] }],
  },
  sections: [{
    properties: {
      page: { size: { width: pageWidth, height: pageHeight }, margin: { top: 1080, right: 1440, bottom: 1080, left: 1440 } },
    },
    children,
  }],
});

Packer.toBuffer(doc).then((buffer) => fs.writeFileSync(outPath, buffer));

