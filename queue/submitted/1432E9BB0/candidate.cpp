// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace pmPackedBufferDesc { int Stride(unsigned int* pArg1); }

// 0x00000001432E9BB0
int pmPackedBufferDesc::Stride(unsigned int* pArg1)
{
    return *pArg1 >> 17 & 0xFFF;
}
