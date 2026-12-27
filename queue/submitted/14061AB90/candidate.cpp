// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct D2DrlgActStrc;
struct D2DynamicPathStrc;
struct D2SeedStrc;
struct D2StatListStrc;
struct D2UnitStrc;
struct Item_14011C0A0;
struct UNIT;
struct Object_14090BC00;
struct Object_1409E8EF0;
struct Object_140AF4810;
struct Object_140AF4850_1;
struct Object_140AF4F60;
struct Object_140AF6210;
struct ROOM;
struct Record_1400C5F30;
struct Object_14061AB90;
struct Object_14061AB90_1;
struct Object_14061AB90_2;
struct Object_14061AB90_3;
struct Object_14061AB90
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    int n34;                            // 0x34
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    int n44;                            // 0x44
    char _unk0x48[0x8];
    int n50;                            // 0x50
    int n54;                            // 0x54
    char _unk0x58[0x4];
    int n5C;                            // 0x5C
    int n60;                            // 0x60
    char _unk0x64[0x4];
    int n68;                            // 0x68
    unsigned char n6C;                  // 0x6C
    char _unk0x6D[0x3];
    int n70;                            // 0x70
    char _unk0x74[0x4];
    int n78;                            // 0x78
    unsigned char n7C;                  // 0x7C
    char _unk0x7D[0x3];
    int n80;                            // 0x80
    unsigned char n84;                  // 0x84
};
struct Object_14061AB90_1
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
    char _unk0x9D0[0x519];
    unsigned char nEE9;                 // 0xEE9
};
struct Object_14061AB90_2
{
    char _unk0x00[0x24];
    unsigned char a24[14];
    short n32;                          // 0x32
    char _unk0x34[0x88];
    unsigned int nBC;                   // 0xBC
    unsigned char nC0;                  // 0xC0
    unsigned char nC1;                  // 0xC1
    unsigned char nC2;                  // 0xC2
    char _unk0xC3[0x1];
    short nC4;                          // 0xC4
    char _unk0xC6[0x92];
    unsigned char n158;                 // 0x158
    char _unk0x159[0x1];
    unsigned char n15A;                 // 0x15A
    unsigned char n15B;                 // 0x15B
    unsigned char n15C;                 // 0x15C
    unsigned char n15D;                 // 0x15D
    unsigned char n15E;                 // 0x15E
    char _unk0x15F[0x41];
    unsigned char n1A0;                 // 0x1A0
    char _unk0x1A1[0x7];
    unsigned char n1A8;                 // 0x1A8
    unsigned char n1A9;                 // 0x1A9
    unsigned char n1AA;                 // 0x1AA
    char _unk0x1AB[0x1A];
    unsigned char n1C5;                 // 0x1C5
    char _unk0x1C6[0x2];
    unsigned int n1C8;                  // 0x1C8
};
struct Object_14061AB90_3
{
    unsigned int n00;                   // 0x00
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern int g_0000000149970988;   // 0x0000000149970988
extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98
extern int g_0000000149E887D0;   // 0x0000000149E887D0
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
int sub_0000000140367E00();   // 0x0000000140367E00
float sub_0000000140369130();   // 0x0000000140369130
bool sub_0000000140388CA0(unsigned char);   // 0x0000000140388CA0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void sub_000000014039AB00(int, int);   // 0x000000014039AB00
void* CUNIT_AllocClientUnit(unsigned char, int, int, int, int, int, int);   // 0x000000014039AB60
void* sub_000000014039B510(int, int, int, int, int);   // 0x000000014039B510
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_000000014039F370(UNIT*);   // 0x000000014039F370
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001403A02E0(void*);   // 0x00000001403A02E0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
// iblis: differs the types here are placeholders, and the code is the same
int sub_000000014041DF40(int);   // 0x000000014041DF40
void* sub_0000000140468A20(UNIT*, int, int, unsigned char, unsigned char, unsigned char, unsigned char);   // 0x0000000140468A20
bool sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
// iblis: differs the caller takes one byte
Item_14011C0A0* sub_00000001404AFE40(UNIT*, int);   // 0x00000001404AFE40
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140502C70(int*, int*, int*);   // 0x0000000140502C70
void sub_00000001405F0EB0(void*);   // 0x00000001405F0EB0
void sub_00000001405F1450(UNIT*, int, int);   // 0x00000001405F1450
void sub_00000001405F1790(UNIT*, float);   // 0x00000001405F1790
void sub_00000001405F2350(UNIT*);   // 0x00000001405F2350
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
void StopByKey_140178AF0(void*);   // 0x0000000140601A30
void sub_0000000140631A70(UNIT*, UNIT*);   // 0x0000000140631A70
int sub_0000000140639780(int, int);   // 0x0000000140639780
void sub_0000000140692180(void*, void*);   // 0x0000000140692180
void sub_0000000140704840(void*, void*, void*);   // 0x0000000140704840
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014090BC00(Object_14090BC00*, int, int);   // 0x000000014090BC00
void sub_0000000140910DA0(void*, int, void*, void*);   // 0x0000000140910DA0
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
int sub_00000001409A27E0(UNIT*, int, int);   // 0x00000001409A27E0
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
int PATH_CalculatePath(void*, void*, int, int);   // 0x00000001409E7B60
void sub_00000001409E85E0(D2DynamicPathStrc*, int, void*, int);   // 0x00000001409E85E0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E86E0(D2DynamicPathStrc*, int);   // 0x00000001409E86E0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E8740(D2DynamicPathStrc*, int);   // 0x00000001409E8740
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E88D0(UNIT*, int);   // 0x00000001409E88D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E8B60(D2DynamicPathStrc*, unsigned char);   // 0x00000001409E8B60
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E8EF0(Object_1409E8EF0*, unsigned int, unsigned int);   // 0x00000001409E8EF0
void PATH_SetPathTarget(void*, void*);   // 0x00000001409E9160
void sub_00000001409E9CF0(void*, int);   // 0x00000001409E9CF0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_00000001409F4060(UNIT*, int);   // 0x00000001409F4060
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void sub_00000001409F47E0(UNIT*, int);   // 0x00000001409F47E0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void UnitSetSfxData(UNIT*, void*);   // 0x00000001409F53D0
void sub_00000001409F5610(UNIT*, int);   // 0x00000001409F5610
// iblis: differs the types here are placeholders, and the code is the same
void UNITS_SetFrameCount(UNIT*, int);   // 0x00000001409F5E80
void sub_00000001409F65C0(UNIT*, int);   // 0x00000001409F65C0
// iblis: differs the types here are placeholders, and the code is the same
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_00000001409FBB80(D2UnitStrc*, UNIT*);   // 0x00000001409FBB80
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
int sub_0000000140AE7410(unsigned char, void*, void*, unsigned int, int, int);   // 0x0000000140AE7410
void sub_0000000140AEFF60(UNIT*, unsigned int);   // 0x0000000140AEFF60
void sub_0000000140AF0100(UNIT*, int);   // 0x0000000140AF0100
void sub_0000000140AF0330(UNIT*, int);   // 0x0000000140AF0330
int sub_0000000140AF0490(UNIT*);   // 0x0000000140AF0490
void sub_0000000140AF0560(UNIT*, int);   // 0x0000000140AF0560
void sub_0000000140AF0BC0(UNIT*, UNIT*);   // 0x0000000140AF0BC0
void sub_0000000140AF12B0(UNIT*, unsigned int);   // 0x0000000140AF12B0
void sub_0000000140AF1490(UNIT*, int);   // 0x0000000140AF1490
void sub_0000000140AF1740(UNIT*, int);   // 0x0000000140AF1740
void sub_0000000140AF4170(UNIT*, unsigned int);   // 0x0000000140AF4170
void sub_0000000140AF4310(UNIT*, int);   // 0x0000000140AF4310
int sub_0000000140AF43E0(UNIT*);   // 0x0000000140AF43E0
bool MissileLinkIsValid(Object_140AF4810*);   // 0x0000000140AF4810
void sub_0000000140AF4850(UNIT*, Object_140AF4850_1*);   // 0x0000000140AF4850
bool sub_0000000140AF4F60(Object_140AF4F60*, int);   // 0x0000000140AF4F60
void sub_0000000140AF6210(void*, Object_140AF6210*);   // 0x0000000140AF6210
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014061AB90
void* sub_000000014061AB90(Object_14061AB90* pArg1, unsigned int nArg2)
{
    unsigned char nLocal1 = pArg1->p08 ? UnitGetGameVersion((UNIT const*)pArg1->p08) : (sub_000000014039CEC0(sub_0000000140367E00()) ? UnitGetGameVersion((UNIT const*)sub_000000014039CEC0(sub_0000000140367E00())) : ((Object_14061AB90_1*)GetGlobalInitParams())->n9CF);
    Object_14061AB90_2* pLocal2 = (Object_14061AB90_2*)sub_00000001403A81B0(nLocal1, pArg1->n20);
    pLocal2 || (_wassert(L"ptStats", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x2190), 0);
    if (!pLocal2)
    {
        return 0;
    }
    int nLocal3;
    int nLocal4;
    if (pArg1->n00 & 1)
    {
        nLocal3 = pArg1->n24;
        nLocal4 = pArg1->n28;
    }
    else
    {
        pArg1->p10 || (_wassert(L"ptCreate->hSpawnLocation", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x219F), 0);
        if (!pArg1->p10)
        {
            return 0;
        }
        nLocal3 = UnitGetGameX((UNIT*)pArg1->p10);
        nLocal4 = UnitGetGameY((UNIT*)pArg1->p10);
    }
    if (pArg1->p08)
    {
        unsigned char nLocal5 = (unsigned char)sub_0000000140AF4F60((Object_140AF4F60*)pArg1, UnitGetIdEx(sub_000000014039CEC0(sub_0000000140367E00()), "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x21AD));
        if (((Object_14061AB90_1*)GetGlobalInitParams())->nEE9)
        {
            nLocal5 = 0;
        }
        if (!pArg1->n7C && nLocal5)
        {
            return 0;
        }
        if (!COLLISION_GetRoomBySubTileCoordinates(UnitGetRoom((UNIT*)pArg1->p08), nLocal3, nLocal4) && !sub_000000014090BC00((Object_14090BC00*)gpGlobal_007A0634, nLocal3, nLocal4))
        {
            return 0;
        }
    }
    else
    {
        void* pLocal6 = sub_000000014039CEC0(sub_0000000140367E00());
        if (pLocal6 && !COLLISION_GetRoomBySubTileCoordinates(UnitGetRoom((UNIT*)pLocal6), nLocal3, nLocal4) && !sub_000000014090BC00((Object_14090BC00*)gpGlobal_007A0634, nLocal3, nLocal4))
        {
            return 0;
        }
    }
    int nLocal7;
    int nLocal8;
    if (pArg1->n00 & 2)
    {
        nLocal7 = nLocal3 + pArg1->n2C;
        nLocal8 = nLocal4 + pArg1->n30;
    }
    else
    {
        if (pArg1->n00 & 32)
        {
            nLocal7 = pArg1->n2C;
            nLocal8 = pArg1->n30;
        }
        else
        {
            nLocal7 = nLocal3;
            nLocal8 = nLocal4;
        }
    }
    int nLocal9;
    if (pArg1->n00 & 4)
    {
        if (pArg1->n00 & 16)
        {
            nLocal9 = pArg1->n38;
        }
        else
        {
            nLocal9 = pArg1->n38 << 8;
        }
    }
    else
    {
        nLocal9 = pLocal2->nC0 + pLocal2->nC1 * pArg1->n40 / 8 << 8;
    }
    int nLocal10 = 100;
    int nLocal11 = 100;
    if (pArg1->p08 && pLocal2->a24[0] & ((int*)gdwBitMasks)[3] && StatsGetState_1409D1C80((UNIT*)pArg1->p08, 87))
    {
        void* pLocal12 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1->p08, 87);
        if (pLocal12)
        {
            nLocal10 = STATLIST_GetStatValue(nLocal1, (D2StatListStrc*)pLocal12, 161, 0);
            nLocal9 = (int)(long long)sub_000000014040F460(nLocal9, nLocal10, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x21FE);
            if (sub_0000000140388CA0(nLocal1) < sub_0000000140388CA0(3))
            {
                nLocal11 = nLocal10;
            }
        }
    }
    if (g_0000000149E887D0)
    {
        nLocal10 = g_0000000149E887D0;
        nLocal9 = (int)(long long)sub_000000014040F460(nLocal9, nLocal10, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x2212);
    }
    if (nLocal9)
    {
        nLocal9 = (int)(long long)sub_000000014040F460(nLocal9, 75, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x2218);
    }
    void* pLocal13 = pArg1->p18;
    if (nLocal9)
    {
        if (pArg1->p08 && !pLocal13 && nLocal7 == nLocal3 && nLocal8 == nLocal4)
        {
            ++nLocal7;
            ++nLocal8;
        }
        else
        {
            if (pLocal13 && pArg1->p08 && pLocal13 != pArg1->p08 && UnitGetGameX((UNIT*)pLocal13) == UnitGetGameX((UNIT*)pArg1->p08) && UnitGetGameY((UNIT*)pLocal13) == UnitGetGameY((UNIT*)pArg1->p08))
            {
                sub_0000000140704840(pArg1->p08, &nLocal7, &nLocal8);
                pLocal13 = 0;
            }
        }
        int nLocal14 = nLocal7;
        int nLocal15 = nLocal8;
        if (pLocal13)
        {
            nLocal14 = UnitGetGameX((UNIT*)pLocal13);
            nLocal15 = UnitGetGameY((UNIT*)pLocal13);
        }
        if (sub_000000014041DF40(nLocal14 - nLocal3) >= 100 || sub_000000014041DF40(nLocal15 - nLocal4) >= 100)
        {
            return 0;
        }
    }
    void* pLocal16 = 0;
    if (pArg1->n7C)
    {
        pLocal16 = CUNIT_AllocClientUnit(nLocal1, pArg1->n80, pArg1->n20, nLocal3, nLocal4, 3, 0);
    }
    else
    {
        pLocal16 = sub_000000014039B510(pArg1->n20, nLocal3, nLocal4, 3, 0);
    }
    if (!pLocal16)
    {
        return 0;
    }
    sub_00000001403A02E0(pLocal16);
    sub_0000000140910DA0(pLocal16, 0, 0, 0);
    UNITS_SetFrameCount((UNIT*)pLocal16, pLocal2->n1A0);
    sub_0000000140AF1740((UNIT*)pLocal16, pLocal2->n1C5 << 4);
    int nLocal17;
    if (pArg1->n00 & 0x8000)
    {
        nLocal17 = pArg1->n5C;
    }
    else
    {
        nLocal17 = sub_0000000140AE7410(nLocal1, pLocal16, pArg1->p08, pLocal2->nBC, pArg1->n20, pArg1->n40);
        if (pArg1->n00 & 8 && pLocal2->n1A8)
        {
            nLocal17 += pArg1->n44 * (pLocal2->n1AA - pLocal2->n1A9);
        }
        if (nLocal11 && nLocal11 != 100)
        {
            nLocal17 += (int)(long long)sub_000000014040F460(nLocal17, 100, nLocal11, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x225D);
        }
    }
    if (pArg1->n00 & 512)
    {
        nLocal17 -= pArg1->n50;
        sub_00000001409F5610((UNIT*)pLocal16, pArg1->n50);
    }
    sub_0000000140AF0330((UNIT*)pLocal16, nLocal17);
    sub_0000000140AF0560((UNIT*)pLocal16, nLocal17);
    if (pArg1->n00 & 0x800)
    {
        sub_0000000140AF1490((UNIT*)pLocal16, nLocal17 - pArg1->n54);
    }
    else
    {
        sub_0000000140AF1490((UNIT*)pLocal16, nLocal17 - pLocal2->n15E);
    }
    void* pLocal18 = sub_00000001409F41F0((UNIT*)pLocal16);
    pLocal18 || (_wassert(L"hPath", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x2275), 0);
    if (!pLocal18)
    {
        int nLocal19 = UnitGetType((UNIT*)pLocal16);
        int nLocal20 = UnitGetIdEx((UNIT*)pLocal16, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x2278);
        sub_000000014039AB00(nLocal20, nLocal19);
        return 0;
    }
    sub_00000001409E85E0((D2DynamicPathStrc*)pLocal18, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x227B);
    if (pLocal13)
    {
        PATH_SetPathTarget(pLocal18, pLocal13);
    }
    else
    {
        sub_00000001409E8EF0((Object_1409E8EF0*)pLocal18, nLocal7, nLocal8);
    }
    if (nLocal9)
    {
        sub_00000001409E85E0((D2DynamicPathStrc*)pLocal18, nLocal9, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x2286);
        PATH_CalculatePath(pLocal18, pLocal16, 0, 1);
        sub_00000001409E88D0((UNIT*)pLocal18, nLocal10);
    }
    if (pLocal2->n15D)
    {
        sub_00000001409F4060((UNIT*)pLocal16, 1);
    }
    sub_0000000140AF0BC0((UNIT*)pLocal16, (UNIT*)pArg1->p08);
    sub_00000001409E8740((D2DynamicPathStrc*)pLocal18, pLocal2->nC4);
    sub_00000001409E86E0((D2DynamicPathStrc*)pLocal18, pLocal2->nC2 << 8);
    if (pArg1->n00 & 0x2000)
    {
        unsigned char nLocal21 = (unsigned char)sub_0000000140491090(UNITS_GetSeed((UNIT*)pLocal16), 64);
        void* pLocal22 = sub_00000001409F41F0((UNIT*)pLocal16);
        sub_00000001409E8B60((D2DynamicPathStrc*)pLocal22, nLocal21);
    }
    sub_00000001405F0EB0(pLocal16);
    sub_00000001405F2350((UNIT*)pLocal16);
    if (pArg1->n00 & 0x400)
    {
        unsigned int nLocal23 = sub_00000001409A27E0((UNIT*)pLocal16, nLocal7, nLocal8);
        if (!nLocal23)
        {
            nLocal23 = 1;
        }
        nLocal23 <<= 16;
        int nLocal24 = nLocal9;
        nLocal24 <<= 4;
        nLocal24 || (_wassert(L"nXYVel", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x22A5), 0);
        if (nLocal24)
        {
            int nLocal25 = nLocal23 / (unsigned int)nLocal24;
            sub_0000000140AF0560((UNIT*)pLocal16, nLocal25);
            sub_0000000140AF0330((UNIT*)pLocal16, nLocal25);
        }
    }
    if (pArg1->n00 & 256)
    {
        int nLocal26 = sub_0000000140AF0490((UNIT*)pLocal16);
        int nLocal27 = pArg1->n34;
        sub_00000001405F1450((UNIT*)pLocal16, nLocal27, nLocal26);
        sub_00000001405F1790((UNIT*)pLocal16, sub_0000000140369130());
        unsigned char nLocal28 = (unsigned char)(nLocal7 + nLocal8 & 63);
        sub_00000001409E8B60((D2DynamicPathStrc*)pLocal18, nLocal28);
        sub_00000001409E9CF0(pLocal18, 0);
    }
    if (pArg1->n68)
    {
        sub_00000001409F65C0((UNIT*)pLocal16, pArg1->n68);
    }
    else
    {
        if (pArg1->p08)
        {
            sub_00000001409F65C0((UNIT*)pLocal16, GetUnitCastId((UNIT*)pArg1->p08));
        }
        else
        {
            sub_00000001409F65C0((UNIT*)pLocal16, -1);
        }
    }
    sub_0000000140AF0100((UNIT*)pLocal16, pArg1->n3C);
    sub_0000000140AEFF60((UNIT*)pLocal16, pArg1->n40);
    sub_0000000140AF4170((UNIT*)pLocal16, nArg2);
    sub_0000000140AF4310((UNIT*)pLocal16, pArg1->n78);
    if (pArg1->p08)
    {
        sub_00000001409FBB80((D2UnitStrc*)pLocal16, (UNIT*)pArg1->p08);
        sub_0000000140631A70((UNIT*)pLocal16, (UNIT*)pArg1->p08);
    }
    sub_00000001409F47E0((UNIT*)pLocal16, 0);
    if (g_0000000149970988 && !(pArg1->n00 & 0x4000))
    {
        if (pLocal2->n158 || pArg1->n6C)
        {
            sub_000000014039F370((UNIT*)pLocal16);
            void* pLocal29 = sub_0000000140468A20((UNIT*)pLocal16, 1, pLocal2->n158, 255, pLocal2->n15A, pLocal2->n15B, pLocal2->n15C);
            UnitSetSfxData((UNIT*)pLocal16, pLocal29);
        }
    }
    else
    {
        sub_000000014039F370((UNIT*)pLocal16);
    }
    if (pArg1->n60 > 0)
    {
        int nLocal30 = 0x7FFF;
        int nLocal31 = 0;
        sub_0000000140AF12B0((UNIT*)pLocal16, ((Object_14061AB90_3*)sub_0000000140502C70(&pArg1->n60, &nLocal31, &nLocal30))->n00);
    }
    else
    {
        if (pLocal2->n1C8 != -1)
        {
            int nLocal32 = sub_0000000140AE7410(nLocal1, pLocal16, pArg1->p08, pLocal2->n1C8, pArg1->n20, pArg1->n40);
            int nLocal33 = 0x7FFF;
            int nLocal34 = 0;
            sub_0000000140AF12B0((UNIT*)pLocal16, ((Object_14061AB90_3*)sub_0000000140502C70(&nLocal32, &nLocal34, &nLocal33))->n00);
        }
    }
    if (MissileLinkIsValid((Object_140AF4810*)(&pArg1->n84)))
    {
        sub_0000000140AF4850((UNIT*)pLocal16, (Object_140AF4850_1*)(&pArg1->n84));
    }
    if (pLocal2->a24[2] & ((int*)gdwBitMasks)[0])
    {
        sub_0000000140AF4310((UNIT*)pLocal16, sub_0000000140639780(sub_0000000140AF43E0((UNIT*)pLocal16), 0x20000));
    }
    if (pArg1->n70)
    {
        sub_0000000140AF6210(pLocal16, (Object_140AF6210*)pArg1);
    }
    if (pLocal2->n32)
    {
        int nLocal35 = pLocal2->n32;
        if (nLocal35)
        {
            sub_0000000140601530(nLocal35, (UNIT*)pLocal16, 0, 0, 0);
            if (pArg1->p08)
            {
                void* pLocal36 = sub_00000001404AFE40((UNIT*)pArg1->p08, 314);
                if (pLocal36)
                {
                    StopByKey_140178AF0(pLocal36);
                }
            }
        }
    }
    if (pArg1->p08)
    {
        sub_0000000140692180(pArg1->p08, pLocal16);
    }
    return pLocal16;
}
