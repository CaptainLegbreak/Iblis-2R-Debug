// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2DynamicPathStrc;
struct D2SeedStrc;
struct D2UnitStrc;
struct Object_140468C10;
struct Object_140610320;
struct Object_140610320_1;
struct Object_14065B130;
struct Object_1409E85E0;
struct Object_1409E8B60;
struct UNIT;
struct Object_140610320_1
{
    char _unk0x00[0x4];
    unsigned char an04[1];                  // 0x04
};
struct Object_140610320
{
    char _unk0x00[0x3C];
    unsigned char an3C[1];                  // 0x3C
    char _unk0x3D[0x2B];
    short n68;                              // 0x68
    char _unk0x6A[0x1E];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x10D];
    short an196[1];                         // 0x196
    char _unk0x198[0x4];
    short an19C[1];                         // 0x19C
    char _unk0x19E[0x4];
    short an1A2[1];                         // 0x1A2
    char _unk0x1A4[0x4];
    short an1A8[1];                         // 0x1A8
    char _unk0x1AA[0x4];
    short an1AE[1];                         // 0x1AE
    char _unk0x1B0[0x4];
    short an1B4[1];                         // 0x1B4
    char _unk0x1B6[0xE];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0x26];
    char ac1EC[1];                          // 0x1EC
};
struct UNIT
{
    char _unk0x00[0x4];
    int dwClassId;                          // 0x04
    char _unk0x08[0x54];
    int nSeqCurrentFramePrecise;            // 0x5C
    char _unk0x60[0x4];
    int dwFrameCountPrecise;                // 0x64
    char _unk0x68[0x28];
    unsigned char n90;                      // 0x90
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
bool sub_000000014036AEC0();   // 0x000000014036AEC0
void sub_000000014039D250(void*, int);   // 0x000000014039D250
void sub_000000014039D300(void*, int);   // 0x000000014039D300
void sub_000000014039F370(void*);   // 0x000000014039F370
void sub_000000014039F5E0(UNIT*, int);   // 0x000000014039F5E0
int sub_00000001403A0330(UNIT*, int);   // 0x00000001403A0330
void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
short sub_00000001403A8E10(unsigned char, unsigned int);   // 0x00000001403A8E10
void sub_0000000140468C10(Object_140468C10*);   // 0x0000000140468C10
int sub_0000000140491090(void*, int);   // 0x0000000140491090
int sub_0000000140491100(void*, int);   // 0x0000000140491100
void sub_00000001404AD310(void*, void*);   // 0x00000001404AD310
void sub_000000014053A070(D2UnitStrc*);   // 0x000000014053A070
void sub_000000014053BCA0(void*, int, int, int, int, int, int);   // 0x000000014053BCA0
void sub_000000014060F900(void*);   // 0x000000014060F900
void sub_0000000140614200(void*, unsigned short);   // 0x0000000140614200
void sub_00000001406142F0(void*);   // 0x00000001406142F0
void sub_00000001406145E0(void*, short);   // 0x00000001406145E0
void sub_0000000140614B00(void*, void*, void*, int, void*, int);   // 0x0000000140614B00
void sub_000000014065B130(Object_14065B130*);   // 0x000000014065B130
void sub_0000000140691D40(void*);   // 0x0000000140691D40
void sub_0000000140910DA0(void*, int, void*, void*);   // 0x0000000140910DA0
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
void* sub_00000001409D4B10(void*, void*);   // 0x00000001409D4B10
void sub_00000001409D4EB0(UNIT*, int, int, int, void*, int);   // 0x00000001409D4EB0
void sub_00000001409E8410(void*, int);   // 0x00000001409E8410
void sub_00000001409E85E0(Object_1409E85E0*, int, void*, int);   // 0x00000001409E85E0
void sub_00000001409E8B60(Object_1409E8B60*, unsigned char);   // 0x00000001409E8B60
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void sub_00000001409F4060(UNIT*, int);   // 0x00000001409F4060
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
void UNITS_SetUnitFlag04(UNIT*, int);   // 0x00000001409F4780
void sub_00000001409F47E0(UNIT*, int);   // 0x00000001409F47E0
void sub_00000001409F4840(void*, int);   // 0x00000001409F4840
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void sub_00000001409F5B10(void*, int);   // 0x00000001409F5B10
void sub_00000001409F5DC0(void*);   // 0x00000001409F5DC0
void* sub_0000000140A6A5A0(UNIT*);   // 0x0000000140A6A5A0
unsigned int MonsterIsHireable(UNIT*);   // 0x0000000140ADCFD0

// 0x0000000140610320
void sub_0000000140610320(UNIT* pArg1, unsigned short nArg2)
{
    UNIT* pLocal1 = pArg1;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140610320* pLocal3 = (Object_140610320*)sub_00000001403A85A0(nLocal2, (short)nArg2);
    if (!pLocal3)
        return;
    Object_140610320_1* pLocal4 = (Object_140610320_1*)sub_00000001403A83B0(nLocal2, (short)nArg2);
    if (!pLocal4)
        return;
    sub_000000014053A070((D2UnitStrc*)pArg1);
    sub_000000014039F5E0(pArg1, 0);
    void* pLocal5 = &pArg1->n90;
    sub_00000001404AD310(pLocal5, nullptr);
    sub_000000014039F370(pArg1);
    Object_140468C10* pLocal6 = (Object_140468C10*)sub_00000001409D4B10(pArg1, nullptr);
    if (pLocal6)
        sub_0000000140468C10(pLocal6);
    sub_00000001406142F0(pArg1);
    sub_00000001409F5B10(pArg1, 0);
    pLocal1->dwClassId = (short)nArg2;
    D2DynamicPathStrc* pLocal7 = sub_00000001409F41F0(pLocal1);
    if (!pLocal7)
        return;
    sub_00000001409E85E0((Object_1409E85E0*)pLocal7, pLocal3->n68 << 8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 775);
    sub_00000001409E8410(pArg1, 0);
    if (pLocal3->an3C[3] & gdwBitMasks[0] || MonsterIsHireable(pArg1))
        sub_0000000140A6A5A0(pArg1);
    sub_0000000140910DA0(pArg1, 0, (void*)sub_0000000140614B00, nullptr);
    STATLIST_SetUnitStat(pArg1, 68, 100, 0);
    STATLIST_SetUnitStat(pArg1, 67, 100, 0);
    STATLIST_SetUnitStat(pArg1, 69, 100, 0);
    int nLocal8 = sub_000000014036AEC0();
    STATLIST_SetUnitStat(pArg1, 36, pLocal3->an196[nLocal8], 0);
    STATLIST_SetUnitStat(pArg1, 37, pLocal3->an19C[nLocal8], 0);
    STATLIST_SetUnitStat(pArg1, 39, pLocal3->an1A2[nLocal8], 0);
    STATLIST_SetUnitStat(pArg1, 41, pLocal3->an1A8[nLocal8], 0);
    STATLIST_SetUnitStat(pArg1, 43, pLocal3->an1AE[nLocal8], 0);
    STATLIST_SetUnitStat(pArg1, 45, pLocal3->an1B4[nLocal8], 0);
    STATLIST_SetUnitStat(pArg1, 7, 0x8000, 0);
    STATLIST_SetUnitStat(pArg1, 6, 0x8000, 0);
    sub_00000001403A0330(pArg1, 1);
    int nLocal9 = pLocal1->dwFrameCountPrecise;
    D2SeedStrc* pLocal10 = UNITS_GetSeed(pArg1);
    pLocal1->nSeqCurrentFramePrecise = sub_0000000140491100(pLocal10, nLocal9);
    int nLocal11 = pLocal4->an04[0] & gdwBitMasks[3];
    sub_00000001409F4720(pArg1, nLocal11);
    sub_00000001409F4060(pArg1, 0);
    sub_00000001409F4840(pArg1, !(pLocal4->an04[1] & gdwBitMasks[6]) ? 1 : 0);
    sub_00000001409F47E0(pArg1, 1);
    int nLocal12 = pLocal4->an04[1] & gdwBitMasks[1];
    UNITS_SetUnitFlag04(pArg1, nLocal12);
    sub_0000000140614200(pArg1, 0);
    sub_00000001406145E0(pArg1, nArg2);
    sub_000000014060F900(pArg1);
    sub_0000000140691D40(pArg1);
    sub_00000001409F5DC0(pArg1);
    for (int nLocal13 = 0; nLocal13 < 8; ++nLocal13)
    {
        if (pLocal3->an1C4[nLocal13] >= 0)
            sub_00000001409D4EB0(pArg1, pLocal3->an1C4[nLocal13], pLocal3->ac1EC[nLocal13], 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 825);
    }
    if (!(pLocal3->an3C[1] & gdwBitMasks[0]))
    {
        unsigned char nLocal14 = sub_0000000140491090(UNITS_GetSeed(pLocal1), 64);
        sub_00000001409E8B60((Object_1409E8B60*)pLocal7, nLocal14);
    }
    sub_000000014065B130((Object_14065B130*)pLocal1);
    int nLocal15 = 2;
    if (pLocal3->n88 < 8)
        nLocal15 += pLocal3->n88;
    switch (sub_00000001403A8E10(nLocal2, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 843)))
    {
    case 156:
    case 211:
    case 242:
    case 243:
        switch (Byte(sub_000000014036AEC0()))
        {
        case Byte(0):
            nLocal15 = 2;
            break;
        case Byte(1):
            nLocal15 = 3;
            break;
        case Byte(2):
            nLocal15 = 4;
        }
        break;
    case 333:
        nLocal15 = 5;
        break;
        break;
    case 527:
        sub_000000014053BCA0(pArg1, 227, 5, 0, 0, 0, 0);
    }
    if (nLocal15 >= 8)
        nLocal15 = 2;
    sub_000000014039D250(pArg1, nLocal15);
    sub_000000014039D300(pArg1, nLocal15);
}
