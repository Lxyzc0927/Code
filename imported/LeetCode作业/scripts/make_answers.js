const fs = require('fs');
const { Document, Packer, Paragraph, TextRun, HeadingLevel, AlignmentType, PageNumber, Footer } = require('C:/Users/twili/OneDrive/文档/学习/_docx_runtime/node_modules/docx');
const out = 'C:/Users/twili/OneDrive/文档/学习/第三章第二次作业_综合应用题答案.docx';
const run = (text, opts={}) => new TextRun({text, font: opts.font || {ascii:'Consolas', hAnsi:'Consolas', eastAsia:'SimSun', cs:'SimSun'}, size: opts.size || 24, bold: opts.bold, italics: opts.italics});
const p = (text, opts={}) => new Paragraph({alignment: opts.alignment, spacing:{after: opts.after ?? 120, line: 300}, children:[run(text, opts)]});
const eq = (text) => run(text, {font:'Consolas'});
const children = [];
children.push(new Paragraph({alignment:AlignmentType.CENTER, spacing:{after:240}, children:[run('第三章第二次作业——综合应用题答案',{size:32,bold:true})]}));
children.push(new Paragraph({alignment:AlignmentType.CENTER, spacing:{after:360}, children:[run('计算机组成原理｜Cache与主存层次',{size:22})]}));
children.push(new Paragraph({heading:HeadingLevel.HEADING_1, children:[run('一、单选题答案（已在作业页面选择）',{bold:true})]}));
children.push(p('1．A　2．C　3．A　4．D　5．C　6．B　7．C　8．C　9．C　10．B　11．A　12．B　13．A　14．C　15．B'));
children.push(p('说明：第11题选择 A，对应标记阵列大小为 64 × 13 bit。'));
children.push(new Paragraph({heading:HeadingLevel.HEADING_1, children:[run('二、综合应用题解答',{bold:true})]}));
children.push(new Paragraph({heading:HeadingLevel.HEADING_2, children:[run('第16题',{bold:true})]}));
children.push(p('已知主存容量 1 MB = 2²⁰ B，Cache 容量 64 KB = 2¹⁶ B，每块 8 KB = 2¹³ B，直接映射。Cache 行数为 2¹⁶ / 2¹³ = 8 行。'));
children.push(p('（1）主存地址格式：共 20 位，标记 Tag 4 位，Cache 行号 3 位，块内地址 13 位，即 [Tag 4｜行号 3｜块内地址 13]。'));
children.push(p('（2）27600H 所在主存块号为 ⌊27600H / 2000H⌋ = 13H = 19。主存按每 8 个块划分区域，因此区域号为 ⌊19/8⌋ = 2，映射行号为 19 mod 8 = 3。答案：第 2 区，第 3 行。'));
children.push(new Paragraph({heading:HeadingLevel.HEADING_2, children:[run('第17题',{bold:true})]}));
children.push(p('Cache 容量 8 KB = 2¹³ B，每块 16 B = 2⁴ B，因此 Cache 有 2⁹ = 512 行；主存容量 512 KB = 2¹⁹ B。'));
children.push(p('（1）Cache 地址机构：共 13 位，行号 9 位，块内地址 4 位，即 [行号 9｜块内地址 4]。'));
children.push(p('（2）主存地址机构：共 19 位，标记 6 位，行号 9 位，块内地址 4 位，即 [Tag 6｜行号 9｜块内地址 4]。'));
children.push(p('（3）主存第 515 号信息块：区号 = ⌊515/512⌋ = 1，Cache 行号 = 515 mod 512 = 3。'));
children.push(p('（4）06030H 对应主存块号为 06030H / 10H = 603H = 1539。其 Cache 行号为 1539 mod 512 = 3，标记为 ⌊1539/512⌋ = 3；当前第 3 行装入的是第 1 区的第 515 块，标记不同，因此未命中，应装入 Cache 第 3 行。'));
children.push(new Paragraph({heading:HeadingLevel.HEADING_2, children:[run('第18题',{bold:true})]}));
children.push(p('字长 32 位 = 4 B，主存容量 16 MB = 2²⁴ B，Cache 容量 16 KB = 2¹⁴ B，每块 8 个字 = 32 B = 2⁵ B。Cache 行数为 2¹⁴ / 2⁵ = 2⁹ = 512 行；4 路组相联，所以组数为 512/4 = 128 = 2⁷ 组。'));
children.push(p('（1）按字节编址时，主存地址共 24 位：标记 Tag 12 位，组号 7 位，块内地址 5 位，即 [Tag 12｜组号 7｜块内地址 5]。'));
children.push(p('（2）每个块含 8 个连续字。读取字 0～199 共覆盖 ⌈200/8⌉ = 25 个主存块。第一次遍历产生 25 次强制失配，其余 175 次命中；之后 7 次重复遍历均命中（25 个块分别落在 25 个不同组，且每组仅占 1 行，4 路容量足够）。总访问次数 200×8 = 1600，命中次数 1600−25 = 1575，命中率 = 1575/1600 = 98.4375%。'));
children.push(new Paragraph({heading:HeadingLevel.HEADING_2, children:[run('第19题',{bold:true})]}));
children.push(p('主存地址空间 256 MB = 2²⁸ B；数据 Cache 有 8 行，每行 64 B，直接映射。int 为 4 B，数组按行优先存放，首地址为 320。'));
children.push(p('（1）数据 Cache 总容量 = 8 × 64 B = 512 B（即 4096 bit = 4 Kbit），不计有效位、标记位等控制位。'));
children.push(p('（2）a[0][31] 地址 = 320 + (0×256+31)×4 = 444，所在主存块号 = ⌊444/64⌋ = 6，Cache 行号 = 6 mod 8 = 6。a[1][1] 地址 = 320 + (1×256+1)×4 = 1348，所在主存块号 = ⌊1348/64⌋ = 21，Cache 行号 = 21 mod 8 = 5。'));
children.push(p('（3）程序 A 按行访问：每个 64 B 主存块含 16 个 int，顺序访问时每块第一次访问失配、后 15 次命中。总访问 256×256 = 65536 次，覆盖 65536/16 = 4096 块，命中率 = (65536−4096)/65536 = 93.75%。'));
children.push(p('程序 B 按列访问：相邻访问地址相差 256×4 = 1024 B = 16 个主存块，且这些块在 8 行直接映射 Cache 中反复映射到同一行，前一访问会被后一访问替换，基本每次访问都失配，命中率为 0%。因此程序 A 的数据访问命中率更高，执行时间更短。'));
const doc = new Document({
  styles:{default:{document:{run:{font:{ascii:'Consolas',hAnsi:'Consolas',eastAsia:'SimSun',cs:'SimSun'},size:24}}}, paragraphStyles:[
    {id:'Heading1',name:'Heading 1',basedOn:'Normal',next:'Normal',quickFormat:true,run:{font:{ascii:'Consolas',hAnsi:'Consolas',eastAsia:'SimSun',cs:'SimSun'},size:30,bold:true},paragraph:{spacing:{before:240,after:160},outlineLevel:0}},
    {id:'Heading2',name:'Heading 2',basedOn:'Normal',next:'Normal',quickFormat:true,run:{font:{ascii:'Consolas',hAnsi:'Consolas',eastAsia:'SimSun',cs:'SimSun'},size:26,bold:true},paragraph:{spacing:{before:180,after:120},outlineLevel:1}}
  ]},
  sections:[{properties:{page:{size:{width:11906,height:16838},margin:{top:1440,right:1440,bottom:1440,left:1440}}},footers:{default:new Footer({children:[new Paragraph({alignment:AlignmentType.CENTER,children:[run('第 '),new TextRun({children:[PageNumber.CURRENT],font:'Consolas',size:20}),run(' 页')]})]})},children}]
});
Packer.toBuffer(doc).then(buf=>fs.writeFileSync(out,buf));

