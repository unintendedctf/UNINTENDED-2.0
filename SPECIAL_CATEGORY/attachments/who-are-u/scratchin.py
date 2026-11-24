import hashlib, sys

SALT = "610319148cd039f67c35ba0c6080df66"
CHECK = "de4ea9aa5c622b2efec2c7dad7b1b13e923aaa9147c8dd4ba9bb06bf91454f01"
DATA = "b8af72e060e263d76dda5f91c4cbd11666d3f7150d721c950e2fca7b4b69f2eb020c0123c4c87c04fa8c54bca5a19a71b11adb7df9dbfa6ed4e358223989fb28491b3001d89235e908ec68d7292fe6575f38afe03e6eb74f75d2be3546a4baefa46fa950603a8136fcf1fe841c0b83c4e600f78734451955a26863a52bd7a6a67f"

raw = sys.stdin.read().replace("\r\n", "\n").replace("\r", "\n")
text = "\n".join(line.rstrip() for line in raw.split("\n")).strip()

dk = hashlib.pbkdf2_hmac("sha256", text.encode(), bytes.fromhex(SALT), 200000, dklen=64)

if dk[:32].hex() == CHECK:
    data = bytes.fromhex(DATA)
    stream = hashlib.shake_256(dk[32:]).digest(len(data))
    print(bytes(a ^ b for a, b in zip(data, stream)).decode())
