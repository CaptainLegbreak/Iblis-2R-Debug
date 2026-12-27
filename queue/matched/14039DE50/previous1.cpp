// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403A2840;
struct Object_1403A2920_1;
struct Object_1409D7940_3;
struct Object_1409D7940_4;
struct Object_1409D7940_5;
struct Object_143EAB610;
struct Record_1400C5F30;
struct UNIT;
struct Object_14039DE50;
struct Object_14039DE50_1;
struct Object_14039DE50_2;
struct Object_14039DE50_3;
struct Object_14039DE50_4;
struct Object_14039DE50_5;
struct Object_14039DE50_6;
struct Object_14039DE50_7;
struct Object_14039DE50
{
    unsigned int n00;                   // 0x00
    int _unk0x04;
    Object_14039DE50_1* p08;            // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
};
struct Object_14039DE50_1
{
    char _unk0x00[0x4];
    unsigned char a04[266];
    short n10E;                         // 0x10E
    short n110;                         // 0x110
    short n112;                         // 0x112
    short n114;                         // 0x114
};
struct Object_14039DE50_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_14039DE50_3
{
    char _unk0x00[0x1B2];
    unsigned char n1B2;                 // 0x1B2
};
struct Object_14039DE50_4
{
    char _unk0x00[0xEC];
    unsigned char nEC;                  // 0xEC
};
struct Object_14039DE50_5
{
    char _unk0x00[0xFA];
    unsigned char nFA;                  // 0xFA
    char _unk0xFB[0x26];
    unsigned char n121;                 // 0x121
    char _unk0x122[0x27];
    unsigned char n149;                 // 0x149
};
struct Object_14039DE50_6
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
};
struct Object_14039DE50_7
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_000000014039DD20(UNIT*, int, int);   // 0x000000014039DD20
int sub_00000001403A2840(UNIT*, Object_1403A2840*, int, int);   // 0x00000001403A2840
int CUNIT_GetUnitSelectRect(void*, int, unsigned char, unsigned int, Object_1403A2920_1*, int);   // 0x00000001403A2920
// iblis: differs the caller passes 6 arguments
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0
int GFX_HitTestUnitGfx(void*, int, int, int, int);   // 0x000000014053CE30
int sub_00000001405F4C30(UNIT*, unsigned char);   // 0x00000001405F4C30
void sub_00000001409D1500(int*, int*);   // 0x00000001409D1500
void D2COMMON_11013_ConvertMode(void*, Object_1409D7940_3*, Object_1409D7940_4*, Object_1409D7940_5*, void*, int);   // 0x00000001409D7940
// iblis: differs the caller passes 6 arguments
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
int UNITS_GetClientCoordX(UNIT const*);   // 0x00000001409F6E70
int UNITS_GetClientCoordY(UNIT const*);   // 0x00000001409F6F10
int UNITS_GetAnimOrSeqMode(UNIT*);   // 0x00000001409F8F20
void UNITS_GetShiftedFrameMetrics(UNIT*, int*, int*);   // 0x00000001409FB510
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
bool sub_0000000143EAB610(Object_143EAB610*, void*);   // 0x0000000143EAB610

// 0x000000014039DE50
int sub_000000014039DE50(void* pArg1, int nArg2, int nArg3)
{
    Object_14039DE50_6* pLocal1 = (Object_14039DE50_6*)pArg1;
    pLocal1 || (_wassert(L"ptUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0x9A2), 0);
    int nLocal2 = UnitGetType((UNIT*)pArg1);
    int nLocal3 = UNITS_GetAnimOrSeqMode((UNIT*)pArg1);
    int nLocal4 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0x9A6);
    unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)pArg1);
    D2COMMON_11013_ConvertMode(pArg1, (Object_1409D7940_3*)(&nLocal2), (Object_1409D7940_4*)(&nLocal4), (Object_1409D7940_5*)(&nLocal3), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0x9A8);
    int nLocal6 = UNITS_GetClientCoordX((UNIT const*)pArg1);
    int nLocal7 = UNITS_GetClientCoordY((UNIT const*)pArg1);
    Object_14039DE50 tLocal8;
    switch (nLocal2)
    {
    case 1:
        tLocal8.p08 = (Object_14039DE50_1*)sub_00000001403A83B0(nLocal5, nLocal4);
        if (tLocal8.p08->a04[0] & ((int*)gdwBitMasks)[0])
        {
            Object_14039DE50_2 tLocal9;
            tLocal9.n04 = nLocal7 + tLocal8.p08->n10E;
            tLocal9.n00 = nLocal6 + tLocal8.p08->n110;
            tLocal9.n08 = tLocal9.n00 + tLocal8.p08->n112;
            tLocal9.n0C = tLocal9.n04 + tLocal8.p08->n114;
            tLocal8.n20 = nArg2;
            tLocal8.n24 = nArg3;
            if (sub_0000000143EAB610((Object_143EAB610*)(&tLocal9), (void*)(*(long long*)((char*)&tLocal8 + 32))))
            {
                return 1;
            }
            return 0;
        }
        if (!GFX_HitTestUnitGfx(pArg1, nLocal6, nLocal7, nArg2, nArg3))
        {
            return 0;
        }
        break;
    case 5:
        return sub_000000014039DD20((UNIT*)pLocal1, nArg2, nArg3);
    case 3:
    {
        Object_14039DE50_3* pLocal10 = (Object_14039DE50_3*)sub_00000001403A81B0(nLocal5, UnitGetClassEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0x9CE));
        if (!pLocal10)
        {
            return 0;
        }
        int nLocal11 = UnitGetGameX((UNIT*)pLocal1);
        int nLocal12 = UnitGetGameY((UNIT*)pLocal1);
        sub_00000001409D1500(&nLocal11, &nLocal12);
        int nLocal13 = pLocal10->n1B2 << 4;
        tLocal8.n10 = nLocal11 - nLocal13;
        tLocal8.n14 = nLocal12 - nLocal13;
        tLocal8.n18 = nLocal11 + nLocal13;
        tLocal8.n1C = nLocal12 + nLocal13;
        if (nArg2 < tLocal8.n10 || nArg3 < tLocal8.n14 || nArg2 > tLocal8.n18 || nArg3 > tLocal8.n1C)
        {
            return 0;
        }
        return 1;
        break;
    }
    default:
        if (!GFX_HitTestUnitGfx(pArg1, nLocal6, nLocal7, nArg2, nArg3))
        {
            return 0;
        }
    }
    int nLocal14 = 0;
    switch (nLocal2)
    {
    case 0:
    {
        nLocal14 = 1;
        break;
    }
    case 1:
    {
        Object_14039DE50_4* pLocal15 = (Object_14039DE50_4*)sub_00000001403A83B0(nLocal5, nLocal4);
        if (pLocal15 && pLocal15->nEC > 1)
        {
            nLocal14 = 1;
        }
        break;
    }
    case 2:
    {
        Object_14039DE50_5* pLocal16 = (Object_14039DE50_5*)sub_0000000140A82780(nLocal5, nLocal4);
        if (pLocal16)
        {
            if (pLocal16->nFA)
            {
                if (pLocal1->n0C == 2 || pLocal1->n0C == 4 || pLocal1->n0C == 5)
                {
                    return sub_00000001403A2840((UNIT*)pLocal1, (Object_1403A2840*)pLocal16, nArg2, nArg3);
                }
            }
            else
            {
                if (pLocal16->n149)
                {
                    return sub_00000001403A2840((UNIT*)pLocal1, (Object_1403A2840*)pLocal16, nArg2, nArg3);
                }
            }
            if (pLocal16->n121 > 1)
            {
                nLocal14 = 1;
            }
        }
    }
    }
    int nLocal17;
    UNITS_GetShiftedFrameMetrics((UNIT*)pArg1, (int*)(&tLocal8), &nLocal17);
    Object_14039DE50_7 tLocal18;
    tLocal18.n00 = 0;
    tLocal18.n04 = 0;
    tLocal18.n08 = 0;
    tLocal18.n0C = 0;
    if (!UnitGetType((UNIT*)pArg1) && UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xA21) == 4 && UnitGetMode((UNIT const*)pArg1) == 18)
    {
        return 1;
    }
    if (nLocal14)
    {
        unsigned int nLocal19 = 0;
        for (; nLocal19 < 16; ++nLocal19)
        {
            if (CUNIT_GetUnitSelectRect(pArg1, nLocal3, *(unsigned char*)((char*)&nLocal19 + 0), tLocal8.n00, (Object_1403A2920_1*)(&tLocal18), nLocal14) && sub_00000001405F4C30((UNIT*)pArg1, *(unsigned char*)((char*)&nLocal19 + 0)) && nArg2 >= tLocal18.n00 && nArg2 <= tLocal18.n08 && nArg3 >= tLocal18.n0C && nArg3 <= tLocal18.n04)
            {
                return 1;
            }
        }
    }
    else
    {
        if (CUNIT_GetUnitSelectRect(pArg1, nLocal3, 1, tLocal8.n00, (Object_1403A2920_1*)(&tLocal18), nLocal14) && nArg2 >= tLocal18.n00 && nArg2 <= tLocal18.n08 && nArg3 >= tLocal18.n0C && nArg3 <= tLocal18.n04)
        {
            return 1;
        }
    }
    return 0;
}
