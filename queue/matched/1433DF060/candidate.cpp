// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int Length(void*);   // 0x00000001433DE010
bool sub_00000001433DF0E0(void*, int, int, void*, int, int, int);   // 0x00000001433DF0E0

// 0x00000001433DF060
bool sub_00000001433DF060(void* pArg1, void* pArg2, int nArg3)
{
    int nLocal1 = Length(pArg2);
    int nLocal2 = Length(pArg1);
    return sub_00000001433DF0E0(pArg1, 0, nLocal2, pArg2, 0, nLocal1, nArg3);
}
