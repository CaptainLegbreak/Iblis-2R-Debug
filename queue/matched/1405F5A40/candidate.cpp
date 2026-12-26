// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405F4FF0;
struct Object_1405F5360;
struct Object_1405F57C0;
struct Object_14095E090_1;
struct Object_1409D7940_3;
struct Object_1409D7940_4;
struct Object_1409D7940_5;
struct Object_140AEF0E0;
struct UNIT;
struct Object_1405F5A40;
struct Object_1405F5A40_1;
struct Object_1405F5A40_2;
struct Object_1405F5A40_3;
struct Object_1405F5A40_4;
struct Object_1405F5A40_5;
struct Object_1405F5A40
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    char _unk0x0A[0x2];
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    char _unk0x18[0x4];
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    unsigned int n24;                   // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
};
struct Object_1405F5A40_1
{
    int n00;                            // 0x00
};
struct Object_1405F5A40_2
{
    void* _unk0x00[1];
    Object_1405F5A40_4* p08;            // 0x08
};
struct Object_1405F5A40_3
{
    char _unk0x00[0x1C];
    unsigned char n1C;                  // 0x1C
};
struct Object_1405F5A40_4
{
    unsigned char n00;                  // 0x00
};
struct Object_1405F5A40_5
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x4];
    unsigned char n05;                  // 0x05
    char _unk0x06[0x3];
    unsigned char n09;                  // 0x09
};

extern int g_0000000149E81230[];   // 0x0000000149E81230
extern int g_0000000149E81270[];   // 0x0000000149E81270
extern int g_0000000149E812C0[];   // 0x0000000149E812C0
extern int g_0000000149E81300[];   // 0x0000000149E81300
extern int g_0000000149E81320[];   // 0x0000000149E81320
int sub_0000000140367E00();   // 0x0000000140367E00
unsigned char sub_000000014036B020();   // 0x000000014036B020
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_000000014039D1F0(void*);   // 0x000000014039D1F0
int sub_00000001403A8D60(unsigned char, int, int);   // 0x00000001403A8D60
void* sub_000000014053D8E0(void*, int);   // 0x000000014053D8E0
void* sub_000000014053E1F0(void*, int, int);   // 0x000000014053E1F0
void* sub_000000014053E2E0(UNIT*, int, int);   // 0x000000014053E2E0
void* sub_000000014054A2F0(UNIT*, int*);   // 0x000000014054A2F0
void GFXUTIL_CopyCompCode(void*, void*);   // 0x00000001405F2EF0
int sub_00000001405F3730(UNIT*, unsigned char);   // 0x00000001405F3730
void* sub_00000001405F3C50(void*);   // 0x00000001405F3C50
void sub_00000001405F4FF0(UNIT*, Object_1405F4FF0*);   // 0x00000001405F4FF0
int sub_00000001405F50C0(UNIT*, int, int);   // 0x00000001405F50C0
void sub_00000001405F51B0(void*, int*);   // 0x00000001405F51B0
void sub_00000001405F5250(void*, void*, int, unsigned char*);   // 0x00000001405F5250
void sub_00000001405F5360(UNIT*, Object_1405F5360*);   // 0x00000001405F5360
void sub_00000001405F57C0(unsigned char, Object_1405F57C0*);   // 0x00000001405F57C0
unsigned char sub_00000001405F7F20(UNIT*, unsigned char);   // 0x00000001405F7F20
void* DataTablesGetItemStatsByCode(unsigned char, unsigned int, Object_14095E090_1*);   // 0x000000014095E090
void D2COMMON_11013_ConvertMode(void*, Object_1409D7940_3*, Object_1409D7940_4*, Object_1409D7940_5*, void*, int);   // 0x00000001409D7940
// iblis: differs the caller passes 6 arguments
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int UNITS_GetAnimOrSeqMode(UNIT*);   // 0x00000001409F8F20
int sub_0000000140A41E30(UNIT*);   // 0x0000000140A41E30
int sub_0000000140A4A4B0(void*);   // 0x0000000140A4A4B0
void* INVENTORY_GetCompositItem(void*, unsigned char);   // 0x0000000140A6CD30
int sub_0000000140AEEEB0(UNIT*, void*, void*, int, int);   // 0x0000000140AEEEB0
int sub_0000000140AEF020(unsigned char);   // 0x0000000140AEF020
int sub_0000000140AEF0E0(unsigned char, Object_140AEF0E0*);   // 0x0000000140AEF0E0
int sub_0000000140B19760(UNIT*, unsigned int, unsigned int);   // 0x0000000140B19760
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001405F5A40
int GFXUTIL_ResolveUnitCelContext(void* pArg1, Object_1405F5A40* pArg2, Object_1405F5A40_1* pArg3, int nArg4)
{
    int nLocal1 = 6;
    if (pArg1)
    {
        nLocal1 = UnitGetType((UNIT*)pArg1);
        int nLocal2 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 791);
        int nLocal3 = UNITS_GetAnimOrSeqMode((UNIT*)pArg1);
        D2COMMON_11013_ConvertMode(pArg1, (Object_1409D7940_3*)(&nLocal1), (Object_1409D7940_4*)(&nLocal2), (Object_1409D7940_5*)(&nLocal3), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 793);
        pArg2->n0C = nLocal1;
        pArg2->n10 = nLocal2;
        if (nArg4 == -1)
        {
            nArg4 = nLocal3;
        }
        pArg2->n14 = nArg4;
    }
    else
    {
        pArg2->n0C = nLocal1;
    }
    unsigned char nLocal4 = pArg1 ? UnitGetGameVersion((UNIT const*)pArg1) : sub_000000014036B020();
    switch (nLocal1)
    {
    case 0:
    case 1:
    case 2:
        break;
    case 4:
        sub_00000001405F51B0(pArg1, &pArg2->n14);
        sub_00000001405F5360((UNIT*)pArg1, (Object_1405F5360*)pArg2);
        return 1;
    case 3:
        sub_00000001405F4FF0((UNIT*)pArg1, (Object_1405F4FF0*)pArg2);
        return 1;
    case 6:
        pArg2->n08 = (unsigned char)(pArg2->n08 | 2);
        sub_00000001405F57C0(nLocal4, (Object_1405F57C0*)pArg2);
        return 1;
    default:
        return 0;
    }
    if (pArg3)
    {
        pArg3->n00 = -1;
    }
    int nLocal5 = 0;
    void* pLocal6 = sub_000000014054A2F0((UNIT*)pArg1, &nLocal5);
    pArg2->n20 = ((int*)g_0000000149E81230)[(unsigned int)pArg2->n09];
    Object_1405F5A40_2 tLocal7;
    pArg2->n2C = sub_0000000140AEEEB0((UNIT*)pArg1, pLocal6, &tLocal7, pArg2->n14, 0);
    void* pLocal8 = sub_000000014053E1F0(pArg1, pArg2->n2C, pArg2->n14);
    if (!pLocal8)
    {
        pLocal8 = sub_000000014053E2E0((UNIT*)pArg1, pArg2->n2C, pArg2->n14);
        pLocal8 || (_wassert(L"ptUnitCofNode", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 848), 0);
        if (!pLocal8)
        {
            return 0;
        }
    }
    void* pLocal9 = sub_000000014053D8E0(pArg1, pArg2->n14);
    pLocal9 || (_wassert(L"lpbCofData", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 855), 0);
    if (!pLocal9)
    {
        return 0;
    }
    void* pLocal10 = sub_000000014039D1F0(pArg1);
    pLocal10 || (_wassert(L"ptGfxInfo", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 862), 0);
    if (!pLocal10)
    {
        return 0;
    }
    pArg2->n24 = 0x2074696C;
    pArg2->n1C = sub_00000001405F50C0((UNIT*)pArg1, pArg2->n0C, pArg2->n10);
    tLocal7.p08 = (Object_1405F5A40_4*)sub_00000001405F3C50(pLocal9);
    Object_1405F5A40_3* pLocal11 = (Object_1405F5A40_3*)pLocal9;
    pLocal11 = (Object_1405F5A40_3*)(&pLocal11->n1C);
    int nLocal12 = 0;
    Object_1405F5A40_5* pLocal13 = (Object_1405F5A40_5*)pLocal11;
    int nLocal14 = 0;
    for (; nLocal14 < tLocal7.p08->n00; ++nLocal14)
    {
        pLocal13->n00 < 16 || (_wassert(L"ptCofActionData->bComponent < NUM_COMPONENTS", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 881), 0);
        if (pLocal13->n00 >= 16)
        {
            return 0;
        }
        if (pLocal13->n00 == pArg2->n09)
        {
            nLocal12 = 1;
            break;
        }
        pLocal13 = (Object_1405F5A40_5*)(&pLocal13->n09);
    }
    if (!nLocal12)
    {
        return 0;
    }
    switch (nLocal1)
    {
    case 1:
    {
        pArg2->n28 = ((int*)g_0000000149E812C0)[pArg2->n14];
        unsigned char nLocal15 = sub_00000001405F7F20((UNIT*)pArg1, pLocal13->n00);
        if (!pArg2->n14 || pArg2->n14 == 12)
        {
            int nLocal16 = pArg2->n10;
            unsigned char nLocal17 = UnitGetGameVersion((UNIT const*)pArg1);
            if (sub_00000001403A8D60(nLocal17, nLocal16, 16))
            {
                pArg2->n24 = sub_0000000140B19760((UNIT*)pArg1, pLocal13->n00, nLocal15);
            }
        }
        else
        {
            pArg2->n24 = sub_0000000140B19760((UNIT*)pArg1, pLocal13->n00, nLocal15);
        }
        break;
    }
    case 0:
    {
        if (pArg1 == sub_000000014039CEC0(sub_0000000140367E00()))
        {
            pArg2->n08 = (unsigned char)(pArg2->n08 | 8);
        }
        if (!pLocal6)
        {
            pArg2->n24 = 0x2074696C;
            return 0;
        }
        pArg2->n28 = ((int*)g_0000000149E81270)[pArg2->n14];
            void* pLocal18;
        sub_00000001405F5250(pArg1, pLocal6, nLocal1, (unsigned char*)(&pLocal18));
        void* pLocal19 = INVENTORY_GetCompositItem(pLocal6, pArg2->n09);
        if (sub_0000000140AEF020(pArg2->n09))
        {
            if (pArg2->n14 == 17 || !pArg2->n14)
            {
                pArg2->n24 = 0x2074696C;
            }
            else
            {
                pArg2->n24 = ((int*)g_0000000149E81320)[sub_0000000140AEF0E0(pArg2->n09, (Object_140AEF0E0*)(&pLocal18))];
            }
        }
        else
        {
            pArg2->n24 = sub_00000001405F3730((UNIT*)pArg1, pArg2->n09);
            if (pLocal19 && !pArg2->n24 && sub_0000000140A4A4B0(pLocal19))
            {
                pArg2->n24 = sub_0000000140A41E30((UNIT*)pLocal19);
            }
            else
            {
                if (!pArg2->n24)
                {
                    pArg2->n24 = 0x2074696C;
                }
            }
        }
        pArg2->n24 || (_wassert(L"ptCelContext->tUnitInfo.dwItemToken != 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 960), 0);
        if (!pArg2->n24)
        {
            return 0;
        }
        break;
    }
    case 2:
        pArg2->n28 = ((int*)g_0000000149E81300)[pArg2->n14];
    }
    int nLocal20 = 0;
    GFXUTIL_CopyCompCode(&pLocal13->n05, &nLocal20);
    pArg2->n2C = nLocal20;
    pArg2->n20 || (_wassert(L"ptCelContext->tUnitInfo.dwComponentToken", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 976), 0);
    pArg2->n1C || (_wassert(L"ptCelContext->tUnitInfo.dwUnitToken", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 977), 0);
    pArg2->n2C || (_wassert(L"ptCelContext->tUnitInfo.dwWClassToken", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 978), 0);
    if (!pArg2->n20 || !pArg2->n1C || !pArg2->n2C)
    {
        return 0;
    }
    if (!pArg2->n28)
    {
        pArg2->n28 = 0x20787878;
    }
    if (!pArg2->n24)
    {
        pArg2->n24 = 0x2074696C;
    }
    if (pArg3)
    {
        unsigned int nLocal21 = pArg2->n24;
        unsigned char nLocal22 = UnitGetGameVersion((UNIT const*)pArg1);
        int nLocal23;
        if (DataTablesGetItemStatsByCode(nLocal22, nLocal21, (Object_14095E090_1*)(&nLocal23)))
        {
            pArg3->n00 = nLocal23;
        }
    }
    return 1;
}
