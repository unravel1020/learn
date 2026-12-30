# 读入多行文字，统计行数并打印
# 输入空行后结束

lines = []
print("请输入若干行文字，直接回车结束：")

while True:
    line = input()
    if line == "":
        break
    lines.append(line)

print(f"共读入 {len(lines)} 行")
