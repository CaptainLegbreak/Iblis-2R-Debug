// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140DCE930;
struct D2GameStrc;
struct Object_1419F3AF0;
struct Object_1419F3B90;
struct UNIT;
struct Object_140DCEBB0;
struct Object_140DCEBB0_1;
struct Object_140DCEBB0_2;
struct Object_140DCEBB0_4;
struct Object_140DCEBB0
{
    void* p00;                          // 0x00
};
struct Object_140DCEBB0_1
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_140DCEBB0_2
{
    void* _unk0x00[6];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Object_140DCEBB0_4
{
    char _unk0x00[0xA];
    unsigned char n0A;                  // 0x0A
    unsigned char n0B;                  // 0x0B
};

void* DataTablesGetItemStatCost(unsigned char, int);   // 0x0000000140506D80
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
int PLRSAVE2_ReadStats(D2GameStrc*, void*, Object_140DCE930*, void*, unsigned int, int);   // 0x0000000140DCE930
// iblis: differs the types here are placeholders, and the code is the same
void DebugTrace(char const*, ...);   // 0x0000000141962F20
void sub_00000001419F3AF0(Object_1419F3AF0*, void*, long long);   // 0x00000001419F3AF0
void* sub_00000001419F3B90(Object_1419F3B90*);   // 0x00000001419F3B90
int BITMANIP_Read(void*, void*, void*, int);   // 0x00000001419F3F20
int BITMANIP_ReadSigned(void*, void*, void*, int);   // 0x00000001419F3F70

// 0x0000000140DCEBB0
int sub_0000000140DCEBB0(D2GameStrc* pArg1, void* pArg2, Object_140DCEBB0* pArg3, void* pArg4, unsigned int nArg5, int nArg6)
{
    if (nArg5 <= 100)
    {
        return PLRSAVE2_ReadStats((D2GameStrc*)pArg1, pArg2, (Object_140DCE930*)pArg3, pArg4, nArg5, nArg6);
    }
    Object_140DCEBB0_1* pLocal1 = (Object_140DCEBB0_1*)pArg3->p00;
    if (&pLocal1->n02 > pArg4)
    {
        return 18;
    }
    unsigned short nLocal2 = pLocal1->n00;
    pLocal1 = (Object_140DCEBB0_1*)(&pLocal1->n02);
    if (nLocal2 != 0x6667)
    {
        return 18;
    }
    Object_140DCEBB0_2 tLocal4;
    void* pLocal3 = &tLocal4;
    sub_00000001419F3AF0((Object_1419F3AF0*)pLocal3, pLocal1, (char*)pArg4 - (char*)pLocal1);
    int nLocal5 = BITMANIP_Read(pLocal3, (void*)9, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xE10);
    while (nLocal5 < 511)
    {
        Object_140DCEBB0_4* pLocal6 = (Object_140DCEBB0_4*)DataTablesGetItemStatCost(pArg1->gameVersion, nLocal5);
        if (!pLocal6)
        {
            DebugTrace("WARNING: sPLAYERSAVEReadStatsEx, Attempt to set an invalid stat!\n");
            return 18;
        }
#line 3611 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
        D2_ASSERT_TEXT(pLocal6->n0A > 0, "ptStat->bCSaveBits > 0");
        if (pLocal6->n0A <= 0)
        {
            DebugTrace("WARNING: sPLAYERSAVEReadStatsEx, Attempt to set an invalid stat!\n");
            return 18;
        }
        unsigned short nLocal7 = 0;
        if (pLocal6->n0B > 0)
        {
            nLocal7 = (unsigned short)BITMANIP_ReadSigned(pLocal3, (void*)(unsigned long long)(unsigned int)pLocal6->n0B, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xE26);
        }
        int nLocal8 = 32;
        int nLocal9 = BITMANIP_Read(pLocal3, (void*)32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xE2D);
        STATLIST_SetUnitStat((UNIT*)pArg2, nLocal5, nLocal9, nLocal7);
        nLocal5 = BITMANIP_Read(pLocal3, (void*)9, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xE31);
    }
    pArg3->p00 = (char*)pLocal1 + (long long)sub_00000001419F3B90((Object_1419F3B90*)pLocal3);
    return 0;
}
