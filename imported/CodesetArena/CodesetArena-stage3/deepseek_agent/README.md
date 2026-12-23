# DeepSeek 对抗出题智能体

该工具链针对 `deepseek-chat`，以独立于课程原题的纯函数题族筛选模型逻辑错误。题族目录 `candidate_catalog.py` 现包含严格部分重叠保留、精确分数排序、首个仍唯一元素和非负余数分桶。样例优先覆盖比较符、状态更新顺序、精确排序和负数余数等决策边界。

## 使用

```powershell
python deepseek_adversarial_agent.py self-check
$env:DEEPSEEK_API_KEY='由本机环境提供'
python deepseek_adversarial_agent.py run --family partial_overlap --seed 20241034715 --samples 40
python deepseek_adversarial_agent.py run --all-families --seed 20241034715 --samples 40
Remove-Item Env:\DEEPSEEK_API_KEY
```

密钥不会写入代码、证据 JSON、报告或压缩包。`evidence/` 中的授权头固定脱敏为 `[REDACTED]`。

## 判定

- `logic_mismatch`：模型函数正常运行但返回值与参考实现不一致。
- `model_code_error`：模型输出代码本身的语法或边界逻辑异常。
- `runtime_issue`：超时、网络、执行器、依赖或环境问题；只记录，不作为有效对抗证据。

执行器先运行本地的固定边界集和固定种子生成器。每次真实运行单独保存题族名、提示词哈希、代码哈希、输入、期望输出、实际输出和四类结果计数；授权信息固定脱敏。
