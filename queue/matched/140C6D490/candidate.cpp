// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct D2InventoryStrc;
struct UNIT;

int StatsGetCurrentStat(void*, int, unsigned short);   // 0x0000000140912380
// iblis: differs the function keeps parameters of other sizes
void sub_0000000140912830(void*, int, int, unsigned short);   // 0x0000000140912830
// iblis: differs the function keeps parameters of other sizes
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
void* sub_0000000140A6DA10(void*, void*, void*);   // 0x0000000140A6DA10
void sub_0000000140C6C380(void*, void*, int);   // 0x0000000140C6C380
void sub_0000000140C7CFC0(void*, void*, unsigned char, int, int, unsigned short);   // 0x0000000140C7CFC0
D2ClientStrc* SUNIT_GetClientFromPlayer(UNIT*);   // 0x0000000140C99910

// 0x0000000140C6D490
int sub_0000000140C6D490(void* pArg1, UNIT* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140A6DA10(UNITS_GetInventory(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x48D), pArg3, nullptr);
    if (pLocal1)
    {
        sub_0000000140912830(pLocal1, 70, 1, 0);
        int nLocal2 = StatsGetCurrentStat(pLocal1, 70, 0);
        D2ClientStrc* pLocal3 = SUNIT_GetClientFromPlayer(pArg2);
        sub_0000000140C7CFC0(pLocal3, pLocal1, 1, 70, nLocal2, 0);
        sub_0000000140C6C380(pArg2, pLocal1, 1);
    }
    return pLocal1 ? 1 : 0;
}
