
import sys
import struct

with open(sys.argv[1], "rb") as f:
    data = f.read()

if len(data) % 4 != 0:
    raise ValueError("Binary size must be divisible by 4")

instructions = struct.unpack("<" + "I" * (len(data) // 4), data)

print(" ".join(map(str, instructions)))
