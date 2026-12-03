# free signals: https://194-242-56-10.sslip.io/m/gh
from pathlib import Path
text = Path(r"app/gui/main_window.py").read_text()
start = text.index('df = wrapper.get_klines(')
print(text[start:start+100])
