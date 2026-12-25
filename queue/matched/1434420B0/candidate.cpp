// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int Length(void*);   // 0x00000001433DE010
bool sub_00000001434421C0(void*, int, int, void*, int, int);   // 0x00000001434421C0

// 0x00000001434420B0
bool sub_00000001434420B0(void* pArg1, void* pArg2)
{
    int nLocal1 = Length(pArg2);
    int nLocal2 = Length(pArg1);
    return sub_00000001434421C0(pArg1, 0, nLocal2, pArg2, 0, nLocal1);
}
