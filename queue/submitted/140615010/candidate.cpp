// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140615010;
struct Object_140615010_1;
struct Object_140615010_2;
struct UNIT;
struct Object_140615010_2
{
    char _unk0x00[0xC];
};
struct Object_140615010_1
{
    char _unk0x00[0x104];
    unsigned char an104[1];                 // 0x104
};
struct Object_140615010
{
    char _unk0x00[0xC];
};
struct UNIT
{
    int dwUnitType;                         // 0x00
    int dwClassId;                          // 0x04
    char _unk0x08[0x4];
    unsigned int dwAnimMode;                // 0x0C
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern Object_140615010_2 g_000000014996FF80[];   // 0x000000014996FF80
extern Object_140615010 g_0000000149970040[];   // 0x0000000149970040
void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int MonsterUtilTestModeMove(void*, int);   // 0x0000000140ADBB90

// 0x0000000140615010
void* sub_0000000140615010(UNIT* pArg1)
{
    if (!pArg1)
        return nullptr;
    if (pArg1->dwUnitType != 1)
        return nullptr;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    unsigned int nLocal2 = pArg1->dwAnimMode;
    if ((int)nLocal2 >= 16)
        return nullptr;
    if (pArg1->dwClassId == 243 && nLocal2 == 11)
        return &g_0000000149970040[6];
    if (pArg1->dwClassId == 333 && nLocal2 == 11)
        return &g_0000000149970040[6];
    if (pArg1->dwClassId == 543 && nLocal2 == 10)
        return &g_0000000149970040[7];
    if (pArg1->dwClassId == 544 && nLocal2 == 10)
        return &g_0000000149970040[7];
    if (pArg1->dwClassId == 570 && nLocal2 == 10)
        return &g_0000000149970040[7];
    Object_140615010_1* pLocal3 = (Object_140615010_1*)sub_00000001403A83B0(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 1010));
    if (!pLocal3)
        return nullptr;
    if (pLocal3->an104[(int)nLocal2 >> 3] & gdwBitMasks[(int)(nLocal2 & 7)])
        return &g_0000000149970040[(int)nLocal2];
    if (nLocal2 == 0 && MonsterUtilTestModeMove(pArg1, 0))
        return &g_0000000149970040[0];
    return &g_000000014996FF80[(unsigned long long)pArg1->dwAnimMode];
}
