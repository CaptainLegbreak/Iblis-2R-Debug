
## 2d-k7m3 (2d-k7m3), 2026-12-25 18:10:36Z

# 0x0000000140343890 bcAtomicCompareExchangeStrong

Original 123 bytes, best 115 bytes. First differing byte at +0x23: original `8b` (the extra copy `mov eax,[rsp+4]` process), ours `48` (next load). The original reads `*pExpected` into temp slot [rsp+4], copies it to [rsp+8], reads `*pDesired` into [rsp+0xc], copies it to [rsp+0x10], stores the cmpxchg old value in [rsp+4], then compares [rsp+4] with [rsp+8]. Ours folds the first copy: expected is in [rsp+4], old in [rsp+8], and the two int slots are swapped.

Tried: named locals, declaration order changes, reversed declaration order, volatile reads, long/unsigned types, direct expressions in `_InterlockedCompareExchange`, C++17, and writing desired/old before expected. The compiler keeps the expected/old slot swap and omits the first temp copy; no variant matched within six tries.
