// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void SBigFromBinary(void*, void*, int);   // 0x0000000143521430

namespace BigNum { void FromBinary(void** pArg1, void* data, int bytes); }

// 0x0000000143528F20
void BigNum::FromBinary(void** pArg1, void* data, int bytes)
{
    SBigFromBinary(*pArg1, data, bytes);
}
