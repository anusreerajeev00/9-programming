#!/usr/bin/env python3

from datetime import datetime
from zoneinfo import ZoneInfo

name = "Anusree"
current_time = datetime.now(ZoneInfo("Asia/Kolkata")).strftime("%d-%m-%Y , %I:%M %p")

print(f"Hello Anusreee! , right now the time is {current_time}")
