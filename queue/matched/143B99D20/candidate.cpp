// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143B93EF0;
struct Object_143B93EF0
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
    char _unk0x34[0x84];
    bool* pB8;                              // 0xB8
    bool* pC0;                              // 0xC0
};

void sub_0000000143B93EF0(Object_143B93EF0*);   // 0x0000000143B93EF0

// 0x0000000143B99D20
bool sub_0000000143B99D20(Object_143B93EF0* pArg1)
{
    if (pArg1->pB8 < pArg1->pC0)
    {
        bool bLocal1 = *pArg1->pB8;
        ++pArg1->pB8;
        return bLocal1;
    }
    if (pArg1->n30 != 0)
    {
        sub_0000000143B93EF0(pArg1);
        bool bLocal2 = *pArg1->pB8;
        ++pArg1->pB8;
        return bLocal2;
    }
    return false;
}
