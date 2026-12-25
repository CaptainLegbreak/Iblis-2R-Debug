// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;
struct UNIT
{
    char _unk0x00[0xE8];
    int nE8;                                // 0xE8
    int nEC;                                // 0xEC
};

void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
void UNITS_SetFlag(UNIT*, int, int);   // 0x00000001409F3AA0
int sub_0000000140A50780(void*, void*);   // 0x0000000140A50780

// 0x0000000140A50B30
void sub_0000000140A50B30(UNIT* pArg1, void* pArg2)
{
    if (sub_0000000140A50780(pArg2, (void*)1))
        STATLIST_SetUnitStat(pArg1, 14, sub_0000000140A50780(pArg2, (void*)32), 0);
    else
        STATLIST_SetUnitStat(pArg1, 14, sub_0000000140A50780(pArg2, (void*)12), 0);
    if (sub_0000000140A50780(pArg2, (void*)1))
    {
        UNITS_SetFlag(pArg1, 0x400, 1);
        pArg1->nE8 = 0;
        pArg1->nEC = -1;
    }
}
