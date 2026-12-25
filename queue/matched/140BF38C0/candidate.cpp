// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int DataTablesGetMonsterCount(unsigned char);   // 0x00000001403A8560
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int sub_0000000140ADC0E0(void*, int, int, int, void*, void*, void*);   // 0x0000000140ADC0E0
int sub_0000000140CC5410(UNIT*);   // 0x0000000140CC5410

// 0x0000000140BF38C0
int sub_0000000140BF38C0(UNIT* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5, void* pArg6, void* pArg7)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal2 = sub_0000000140ADC0E0(pArg1, nArg2, nArg3, nArg4, pArg5, pArg6, pArg7);
    if (nLocal2 < 0 || nLocal2 >= DataTablesGetMonsterCount(nLocal1))
    {
        nLocal2 = sub_0000000140CC5410(pArg1);
        if (nLocal2 <= 0 || nLocal2 >= DataTablesGetMonsterCount(nLocal1))
            return -1;
    }
    return nLocal2;
}
