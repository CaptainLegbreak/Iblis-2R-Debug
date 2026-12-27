// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct pmPackedBufferDesc;
struct pmPackedBufferDesc
{
    char _unk0x00[0x4];
    int m_size;                             // 0x04
};

// 0x00000001432E7530
void* sub_00000001432E7530(pmPackedBufferDesc* pArg1)
{
    pArg1->m_size = 0;
    return pArg1;
}
