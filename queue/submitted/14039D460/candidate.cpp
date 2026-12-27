// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403A2840;
struct Object_1403A2920_1;
struct Object_1403A8960;
struct UNIT;
struct Object_1409D7940_3;
struct Object_1409D7940_4;
struct Object_1409D7940_5;
struct Object_143EAB610;
struct Object_14039D460;
struct Object_14039D460_1;
struct Object_14039D460_2;
struct Object_14039D460_3;
struct alignas(8) Object_14039D460
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    Object_14039D460_1* p08;            // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    Object_14039D460_3* p18;            // 0x18
    unsigned char n20;                  // 0x20
    char _unk0x21[0x7];
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    int n44;                            // 0x44
    int n48;                            // 0x48
    int n4C;                            // 0x4C
    int n50;                            // 0x50
    int n54;                            // 0x54
};
struct Object_14039D460_1
{
    char _unk0x00[0x4];
    unsigned char a04[266];
    short n10E;                         // 0x10E
    short n110;                         // 0x110
    short n112;                         // 0x112
    short n114;                         // 0x114
};
struct Object_14039D460_2
{
    char _unk0x00[0xFA];
    unsigned char nFA;                  // 0xFA
    char _unk0xFB[0x26];
    unsigned char n121;                 // 0x121
    char _unk0x122[0x27];
    unsigned char n149;                 // 0x149
};
struct Object_14039D460_3
{
    char _unk0x00[0xEC];
    unsigned char nEC;                  // 0xEC
};
struct UNIT
{
    char _unk0x00[0xC];
    int dwMode;                         // 0x0C
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
bool sub_0000000140336790();   // 0x0000000140336790
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
int sub_000000014039DD20(UNIT*, int, int);   // 0x000000014039DD20
int sub_000000014039F820(UNIT*, UNIT*, int);   // 0x000000014039F820
int sub_000000014039FB80(UNIT*, UNIT*, int);   // 0x000000014039FB80
int sub_000000014039FDF0(UNIT*, UNIT*, int);   // 0x000000014039FDF0
int sub_00000001403A2840(UNIT*, Object_1403A2840*, int, int);   // 0x00000001403A2840
int CUNIT_GetUnitSelectRect(void*, int, unsigned char, unsigned int, Object_1403A2920_1*, int);   // 0x00000001403A2920
// iblis: differs the caller passes 6 arguments
int sub_00000001403A2EA0(void*, UNIT*, int);   // 0x00000001403A2EA0
void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0
void* sub_00000001403A8960(Object_1403A8960*);   // 0x00000001403A8960
void* sub_00000001403A8AB0(void*);   // 0x00000001403A8AB0
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void* sub_000000014051D4C0();   // 0x000000014051D4C0
int GFX_HitTestUnitGfx(void*, int, int, int, int);   // 0x000000014053CE30
namespace TargetingController { 
bool UnitTestSelect(void*, void*, void*);   // 0x00000001405E6090
// iblis: differs the types here are placeholders, and the code is the same
}
unsigned char UnitTestSelect(void*, void*, UNIT*);   // 0x00000001405EF3B0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001405F4C30(UNIT*, unsigned char);   // 0x00000001405F4C30
void D2COMMON_11013_ConvertMode(void*, Object_1409D7940_3*, Object_1409D7940_4*, Object_1409D7940_5*, void*, int);   // 0x00000001409D7940
// iblis: differs the caller passes 6 arguments
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int sub_00000001409F3980(UNIT*, unsigned int);   // 0x00000001409F3980
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
int sub_00000001409F4340(void*);   // 0x00000001409F4340
// iblis: differs the result is used here
int sub_00000001409F46F0(void*);   // 0x00000001409F46F0
// iblis: differs the result is used here
int sub_00000001409F4750(void*);   // 0x00000001409F4750
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int UNITS_GetClientCoordX(UNIT const*);   // 0x00000001409F6E70
int UNITS_GetClientCoordY(UNIT const*);   // 0x00000001409F6F10
int UNITS_GetAnimOrSeqMode(UNIT*);   // 0x00000001409F8F20
void UNITS_GetShiftedFrameMetrics(UNIT*, int*, int*);   // 0x00000001409FB510
int ITEMSGetType(void*);   // 0x0000000140A42620
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
bool sub_0000000143EAB610(Object_143EAB610*, void*);   // 0x0000000143EAB610

// 0x000000014039D460
int CUNIT_IsUnitSelectable(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    void* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
    if (sub_00000001409F4340(pArg1))
    {
        return 0;
    }
    if (!sub_000000014039F820((UNIT*)pLocal1, (UNIT*)pArg1, nArg5) && !sub_000000014039FB80((UNIT*)pLocal1, (UNIT*)pArg1, nArg5) && !sub_000000014039FDF0((UNIT*)pLocal1, (UNIT*)pArg1, nArg5))
    {
        return 0;
    }
    int nLocal2 = 0;
    if (sub_00000001403A2EA0(pLocal1, (UNIT*)pArg1, nArg5))
    {
        if (sub_00000001409F46F0(pArg1) || (UnitGetType((UNIT*)pArg1) == 1 && UnitIsDead((UNIT*)pArg1) && sub_00000001409F4750(pArg1)))
        {
            nLocal2 = 1;
        }
    }
    else
    {
        if (sub_00000001409F46F0(pArg1))
        {
            nLocal2 = 1;
        }
    }
    if (!sub_00000001409F3980((UNIT*)pArg1, 128))
    {
        nLocal2 = 0;
    }
    if (!nLocal2)
    {
        return 0;
    }
    if (nArg4 == -1)
    {
        return 1;
    }
    int nLocal3 = UnitGetType((UNIT*)pArg1);
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_14039D460 tLocal5;
    if (nLocal3 == 4 && ITEMSGetType(pArg1) == 4)
    {
        tLocal5.p28 = sub_00000001403A8960((Object_1403A8960*)sub_000000014051D4C0());
        if (!UnitTestSelect(tLocal5.p28, pLocal1, (UNIT*)pArg1))
        {
            return 0;
        }
    }
    if (nArg4 == 1)
    {
        if (sub_0000000140336790())
        {
            tLocal5.p30 = sub_00000001403A8AB0(sub_000000014051D4C0());
            return TargetingController::UnitTestSelect(tLocal5.p30, pLocal1, pArg1);
        }
    }
    else
    {
        if (!nArg4)
        {
            UNIT* pLocal6 = (UNIT*)pArg1;
            pLocal6 || (_wassert(L"ptUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0x8FD), 0);
            int nLocal7 = UNITS_GetAnimOrSeqMode((UNIT*)pArg1);
            int nLocal8 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0x900);
            D2COMMON_11013_ConvertMode(pArg1, (Object_1409D7940_3*)(&nLocal3), (Object_1409D7940_4*)(&nLocal8), (Object_1409D7940_5*)(&nLocal7), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0x901);
            Object_14039D460_2* pLocal9 = 0;
            int nLocal10 = UNITS_GetClientCoordX((UNIT const*)pArg1);
            int nLocal11 = UNITS_GetClientCoordY((UNIT const*)pArg1);
            switch (nLocal3)
            {
            case 1:
                tLocal5.p08 = (Object_14039D460_1*)sub_00000001403A83B0(nLocal4, nLocal8);
                if (tLocal5.p08->a04[0] & ((int*)gdwBitMasks)[0])
                {
                    tLocal5.n4C = nLocal11 + tLocal5.p08->n10E;
                    tLocal5.n48 = nLocal10 + tLocal5.p08->n110;
                    tLocal5.n50 = tLocal5.n48 + tLocal5.p08->n112;
                    tLocal5.n54 = tLocal5.n4C + tLocal5.p08->n114;
                    tLocal5.n10 = nArg2;
                    tLocal5.n14 = nArg3;
                    if (sub_0000000143EAB610((Object_143EAB610*)(&tLocal5.n48), (void*)(*(long long*)((char*)&tLocal5 + 16))))
                    {
                        return 1;
                    }
                    return 0;
                }
                if (!GFX_HitTestUnitGfx(pArg1, nLocal10, nLocal11, nArg2, nArg3))
                {
                    return 0;
                }
                break;
            case 0:
                if (!GFX_HitTestUnitGfx(pArg1, nLocal10, nLocal11, nArg2, nArg3))
                {
                    return 0;
                }
                break;
            case 2:
            {
                pLocal9 = (Object_14039D460_2*)sub_0000000140A82780(nLocal4, nLocal8);
                if (!GFX_HitTestUnitGfx(pArg1, nLocal10, nLocal11, nArg2, nArg3) && !pLocal9->nFA && !pLocal9->n149)
                {
                    return 0;
                }
                break;
            }
            case 4:
                if (UnitGetMode((UNIT const*)pLocal6) != 3)
                {
                    return 0;
                }
                if (sub_00000001404032B0(12))
                {
                    return 0;
                }
                break;
            case 5:
                return sub_000000014039DD20((UNIT*)pLocal6, nArg2, nArg3);
            }
            int nLocal12 = 0;
            switch (nLocal3)
            {
            case 0:
            {
                nLocal12 = 1;
                break;
            }
            case 1:
            {
                tLocal5.p18 = (Object_14039D460_3*)sub_00000001403A83B0(nLocal4, nLocal8);
                if (tLocal5.p18 && tLocal5.p18->nEC > 1)
                {
                    nLocal12 = 1;
                }
                break;
            }
            case 2:
            {
                pLocal9 || (_wassert(L"ptObjectData", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0x958), 0);
                if (pLocal9->nFA)
                {
                    if (pLocal6->dwMode == 2 || pLocal6->dwMode == 4 || pLocal6->dwMode == 5)
                    {
                        return sub_00000001403A2840((UNIT*)pLocal6, (Object_1403A2840*)pLocal9, nArg2, nArg3);
                    }
                }
                else
                {
                    if (pLocal9->n149)
                    {
                        return sub_00000001403A2840((UNIT*)pLocal6, (Object_1403A2840*)pLocal9, nArg2, nArg3);
                    }
                }
                if (pLocal9->n121 > 1)
                {
                    nLocal12 = 1;
                }
            }
            }
            UNITS_GetShiftedFrameMetrics((UNIT*)pArg1, (int*)(&tLocal5), (int*)(&tLocal5.n20));
            tLocal5.n38 = 0;
            tLocal5.n3C = 0;
            tLocal5.n40 = 0;
            tLocal5.n44 = 0;
            if (!UnitGetType((UNIT*)pArg1) && UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0x974) == 4 && UnitGetMode((UNIT const*)pArg1) == 18)
            {
                return 1;
            }
            if (nLocal12)
            {
                unsigned int nLocal13 = 0;
                for (; nLocal13 < 16; ++nLocal13)
                {
                    if (CUNIT_GetUnitSelectRect(pArg1, nLocal7, *(unsigned char*)((char*)&nLocal13 + 0), tLocal5.n00, (Object_1403A2920_1*)(&tLocal5.n38), nLocal12) && sub_00000001405F4C30((UNIT*)pArg1, *(unsigned char*)((char*)&nLocal13 + 0)) && nArg2 >= tLocal5.n38 && nArg2 <= tLocal5.n40 && nArg3 >= tLocal5.n44 && nArg3 <= tLocal5.n3C)
                    {
                        return 1;
                    }
                }
            }
            else
            {
                if (CUNIT_GetUnitSelectRect(pArg1, nLocal7, 1, tLocal5.n00, (Object_1403A2920_1*)(&tLocal5.n38), nLocal12) && nArg2 >= tLocal5.n38 && nArg2 <= tLocal5.n40 && nArg3 >= tLocal5.n44 && nArg3 <= tLocal5.n3C)
                {
                    return 1;
                }
            }
        }
    }
    return 0;
}
