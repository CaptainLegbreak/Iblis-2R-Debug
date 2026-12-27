// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1419F3AF0;
struct Object_1419F3B90;
struct UNIT;
struct Object_140DCE690;
struct Object_140DCE690_1;
struct Object_140DCE690_2;
struct D2GameStrc;
struct Object_140DCE690_4;
struct Object_140DCE690
{
    void* p00;                          // 0x00
};
struct Object_140DCE690_1
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_140DCE690_2
{
    void* _unk0x00[5];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Object_140DCE690_4
{
    char _unk0x00[0x4];
    unsigned char a04[6];
    unsigned char n0A;                  // 0x0A
    unsigned char n0B;                  // 0x0B
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void* DataTablesGetItemStatCost(unsigned char, int);   // 0x0000000140506D80
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
void DebugTrace(char const*, ...);   // 0x0000000141962F20
void sub_00000001419F3AF0(Object_1419F3AF0*, void*, long long);   // 0x00000001419F3AF0
void* sub_00000001419F3B90(Object_1419F3B90*);   // 0x00000001419F3B90
int BITMANIP_Read(void*, void*, void*, int);   // 0x00000001419F3F20
int BITMANIP_ReadSigned(void*, void*, void*, int);   // 0x00000001419F3F70

// 0x0000000140DCE690
int PLRSAVE2_ReadStatsEx(D2GameStrc* pArg1, void* pArg2, Object_140DCE690* pArg3, unsigned long long nArg4)
{
    Object_140DCE690_1* pLocal1 = (Object_140DCE690_1*)pArg3->p00;
    if (&pLocal1->n02 > (void*)nArg4)
    {
        return 18;
    }
    unsigned short nLocal2 = pLocal1->n00;
    pLocal1 = (Object_140DCE690_1*)(&pLocal1->n02);
    if (nLocal2 != 0x6667)
    {
        return 18;
    }
    Object_140DCE690_2 tLocal4;
    void* pLocal3 = &tLocal4;
    sub_00000001419F3AF0((Object_1419F3AF0*)pLocal3, pLocal1, nArg4 - (long long)pLocal1);
    int nLocal5 = BITMANIP_Read(pLocal3, (void*)9, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xD8E);
    while (nLocal5 < 511)
    {
        Object_140DCE690_4* pLocal6 = (Object_140DCE690_4*)DataTablesGetItemStatCost(pArg1->gameVersion, nLocal5);
        if (!pLocal6)
        {
            DebugTrace("WARNING: sPLAYERSAVEReadStatsEx, Attempt to set an invalid stat!\n");
            return 18;
        }
#line 3481 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
        D2_ASSERT_TEXT(pLocal6->n0A > 0, "ptStat->bCSaveBits > 0");
        if (pLocal6->n0A <= 0)
        {
            DebugTrace("WARNING: sPLAYERSAVEReadStatsEx, Attempt to set an invalid stat!\n");
            return 18;
        }
        unsigned short nLocal7 = 0;
        if (pLocal6->n0B > 0)
        {
            nLocal7 = (unsigned short)BITMANIP_ReadSigned(pLocal3, (void*)(unsigned long long)(unsigned int)pLocal6->n0B, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xDA4);
        }
        STATLIST_SetUnitStat((UNIT*)pArg2, nLocal5, pLocal6->n0A < 32 && pLocal6->a04[1] & ((int*)gdwBitMasks)[4] ? BITMANIP_ReadSigned(pLocal3, (void*)(unsigned long long)(unsigned int)pLocal6->n0A, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xDA9) : BITMANIP_Read(pLocal3, (void*)(unsigned long long)(unsigned int)pLocal6->n0A, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xDAD), nLocal7);
        nLocal5 = BITMANIP_Read(pLocal3, (void*)9, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xDB2);
    }
    pArg3->p00 = (char*)pLocal1 + (long long)sub_00000001419F3B90((Object_1419F3B90*)pLocal3);
    return 0;
}
