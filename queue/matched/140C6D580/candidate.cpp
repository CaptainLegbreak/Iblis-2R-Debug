// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct D2InventoryStrc;
struct UNIT;

void* sub_00000001403BE3A0(void*, void*);   // 0x00000001403BE3A0
int sub_0000000140875C20();   // 0x0000000140875C20
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void sub_0000000140912830(UNIT*, int, int, unsigned short);   // 0x0000000140912830
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
int ITEMSGetMaxStack(UNIT*);   // 0x0000000140A46920
void* sub_0000000140A6DA10(void*, void*, void*);   // 0x0000000140A6DA10
void sub_0000000140C64DD0(void*, void*, void*, int);   // 0x0000000140C64DD0
void sub_0000000140C7CFC0(void*, void*, unsigned char, int, int, unsigned short);   // 0x0000000140C7CFC0
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910

// 0x0000000140C6D580
int sub_0000000140C6D580(void* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    UNIT* pLocal1 = (UNIT*)sub_0000000140A6DA10(UnitGetInventoryEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x49C), pArg3, nullptr);
    if (pLocal1)
    {
        int nLocal2 = StatsGetCurrentStat(pArg3, 70, 0);
        int nLocal3 = StatsGetCurrentStat(pLocal1, 70, 0);
        int nLocal4 = ITEMSGetMaxStack(pLocal1);
        if (nLocal2 < 0 || nLocal3 < 0 || nLocal4 < 0 || sub_0000000140875C20() - nLocal3 < nLocal2)
            return 0;
        int nLocal5 = nLocal2 + nLocal3;
        int nLocal6 = *(int*)sub_00000001403BE3A0(&nLocal5, &nLocal4) - nLocal3;
        bool bLocal7 = nLocal5 <= nLocal4;
        sub_0000000140C64DD0(pArg1, pArg2, pLocal1, nLocal6);
        sub_0000000140912830(pArg3, 70, -nLocal6, 0);
        int nLocal8 = StatsGetCurrentStat(pArg3, 70, 0);
        D2ClientStrc* pLocal9 = UnitGetClient(pArg2);
        sub_0000000140C7CFC0(pLocal9, pArg3, 1, 70, nLocal8, 0);
        return bLocal7;
    }
    return 0;
}
