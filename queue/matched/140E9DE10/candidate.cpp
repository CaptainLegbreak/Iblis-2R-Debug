// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E9D560;
struct UNIT;
struct Object_140E9D560
{
    char _unk0x00[0x1A6D0];
    int n1A6D0;                             // 0x1A6D0
};

void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
void sub_0000000140E99FB0(void*, void*);   // 0x0000000140E99FB0
int sub_0000000140E9D560(Object_140E9D560*);   // 0x0000000140E9D560
int sub_0000000140E9D5B0(void*, void*);   // 0x0000000140E9D5B0

// 0x0000000140E9DE10
void sub_0000000140E9DE10(Object_140E9D560* pArg1, UNIT* pArg2)
{
    if (pArg1->n1A6D0 >= 0)
    {
        STATLIST_SetUnitStat(pArg2, 210, pArg1->n1A6D0, 0);
        return;
    }
    int nLocal1 = sub_0000000140E9D5B0(pArg1, pArg2);
    STATLIST_SetUnitStat(pArg2, 210, nLocal1, 0);
    sub_0000000140E99FB0(pArg1, pArg2);
    int nLocal2 = sub_0000000140E9D560(pArg1);
    STATLIST_SetUnitStat(pArg2, 211, nLocal2, 0);
}
