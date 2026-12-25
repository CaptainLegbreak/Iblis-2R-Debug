// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SeedStrc;
struct UNIT;

extern int g_00000001499B7170[];   // 0x00000001499B7170
extern int g_00000001499B718C;   // 0x00000001499B718C
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
int sub_0000000140A3ED60(void*, int);   // 0x0000000140A3ED60
int sub_0000000140A3ED90(void*, int);   // 0x0000000140A3ED90
D2SeedStrc* ITEMS_GetItemSeed(UNIT*);   // 0x0000000140A3F4C0
void ITEMS_SetItemRow(UNIT*, int);   // 0x0000000140A409E0

// 0x0000000140B1C5C0
void sub_0000000140B1C5C0(UNIT* pArg1)
{
    int nLocal1 = g_00000001499B718C;
    D2SeedStrc* pLocal2 = ITEMS_GetItemSeed(pArg1);
    unsigned int nLocal3 = sub_0000000140A3ED60(pLocal2, nLocal1);
    ITEMS_SetItemRow(pArg1, g_00000001499B7170[(unsigned long long)nLocal3]);
    if (g_00000001499B7170[(unsigned long long)nLocal3] == 9)
    {
        nLocal3 = sub_0000000140A3ED90(ITEMS_GetItemSeed(pArg1), 4) + 1;
        nLocal3 <<= 8;
    }
    else if (g_00000001499B7170[(unsigned long long)nLocal3] == 7)
    {
        nLocal3 = sub_0000000140A3ED90(ITEMS_GetItemSeed(pArg1), 4) + 1;
        nLocal3 <<= 8;
    }
    else
        nLocal3 = 1;
    STATLIST_SetUnitStat(pArg1, 71, nLocal3, 0);
}
