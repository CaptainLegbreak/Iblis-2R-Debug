// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct D2ItemsTxt;
struct LootFilterString;
struct Object_140855D80;
struct Object_1409D5AE0;
struct UNIT;
struct Object_140855D80
{
    char _unk0x00[0x20];
};
struct D2ItemsTxt
{
    char _unk0x00[0x10F];
    unsigned char n10F;                     // 0x10F
    unsigned char n110;                     // 0x110
};

void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
int sub_000000014063A2C0(unsigned char, int, int);   // 0x000000014063A2C0
int sub_0000000140852510(int, int, void*);   // 0x0000000140852510
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
int sub_00000001409D2890(void*);   // 0x00000001409D2890
int sub_00000001409D2AC0(void*);   // 0x00000001409D2AC0
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
int sub_00000001409D6B20(unsigned char, void*, int, int, int);   // 0x00000001409D6B20
int sub_00000001409D6D40(unsigned char, void*, int, int, int);   // 0x00000001409D6D40
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
unsigned short sub_0000000140A470B0(UNIT*);   // 0x0000000140A470B0
unsigned short sub_0000000140A471C0(UNIT*);   // 0x0000000140A471C0
int sub_0000000140A6F0A0(void*, UNIT**);   // 0x0000000140A6F0A0

// 0x0000000140855D80
void sub_0000000140855D80(unsigned char nArg1, UNIT* pArg2, void* pArg3, short* pArg4, int nArg5, LootFilterString* pArg6, void* pArg7, int* pArg8)
{
    if (!pArg3 || !pArg4)
        return;
    UNIT* pLocal1;
    if (!sub_0000000140A6F0A0(UnitGetInventoryEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x96D), &pLocal1))
        return;
    D2ItemsTxt* pLocal2 = DATATBLS_GetItemsTxtRecord(nArg1, UnitGetClassEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x972));
    int nLocal3 = pLocal2->n10F;
    int nLocal4 = pLocal2->n110;
    Object_1409D5AE0* pLocal5 = (Object_1409D5AE0*)sub_00000001409D4A50(pArg2, 117, -1);
    if (pLocal5 && StatsGetState(pArg2, 101))
    {
        int nLocal6 = SkillsGetLevel(pArg2, pLocal5, 1, 0);
        nLocal3 += sub_00000001409D6B20(nArg1, pArg2, 117, nLocal6, 1) >> 8;
        nLocal4 += sub_00000001409D6D40(nArg1, pArg2, 117, nLocal6, 1) >> 8;
    }
    *pArg8 = 0;
    int nLocal7 = sub_000000014063A2C0(nArg1, *pArg4, nArg5);
    int nLocal8 = (short)sub_0000000140A470B0(pLocal1);
    if (nLocal8 != 0)
        nLocal7 += StatsGetCurrentStat(pArg2, 0, 0) * nLocal8 / 100;
    nLocal8 = (short)sub_0000000140A471C0(pLocal1);
    if (nLocal8 != 0)
        nLocal7 += StatsGetCurrentStat(pArg2, 2, 0) * nLocal8 / 100;
    nLocal7 += StatsGetCurrentStat(pArg2, 25, 0);
    int nLocal9 = StatsGetCurrentStat(pArg2, 18, 0);
    int nLocal10 = StatsGetCurrentStat(pArg2, 17, 0);
    if (sub_00000001409D2890(pArg2))
        *pArg8 = 3;
    if (sub_00000001409D2AC0(pArg2))
        *pArg8 = 1;
    nLocal7 = nLocal7 > -90 ? nLocal7 : -90;
    nLocal3 += (nLocal3 * nLocal7 + nLocal9) / 100;
    nLocal4 += (nLocal4 * nLocal7 + nLocal10) / 100;
    Object_140855D80 tLocal11;
    sub_0000000140852510(nLocal3, nLocal4, &tLocal11);
    sub_0000000140387B90(pArg6, &tLocal11);
}
