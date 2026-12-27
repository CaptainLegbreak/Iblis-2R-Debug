// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2StatListExStrc;
struct Object_1419F3AF0;
struct Object_1419F3B90;
struct UNIT;
struct Object_140DCA3B0;
struct Object_140DCA3B0_1;
struct Object_140DCA3B0_2;
struct Object_140DCA3B0_3;
struct Object_140DCA3B0_4;
struct D2GameStrc;
struct Object_140DCA3B0_6;
struct Object_140DCA3B0
{
    void* p00;                          // 0x00
};
struct Object_140DCA3B0_1
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_140DCA3B0_2
{
    void* _unk0x00[6];
};
struct Object_140DCA3B0_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140DCA3B0_3
{
    Object_140DCA3B0_4 a00[512];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Object_140DCA3B0_6
{
    char _unk0x00[0xA];
    unsigned char n0A;                  // 0x0A
    unsigned char n0B;                  // 0x0B
};

void* DataTablesGetItemStatCost(unsigned char, int);   // 0x0000000140506D80
int StatsGetStatsInList(void*, void*, int);   // 0x00000001409156D0
// iblis: differs the types here are placeholders, and the code is the same
D2StatListExStrc* UNITS_GetStatListEx(UNIT*);   // 0x00000001409F4E40
void DebugTrace(char const*, ...);   // 0x0000000141962F20
void sub_00000001419F3AF0(Object_1419F3AF0*, void*, long long);   // 0x00000001419F3AF0
void* sub_00000001419F3B90(Object_1419F3B90*);   // 0x00000001419F3B90
void BitBufferPushInt(void*, int, void*, void*, int);   // 0x00000001419F3BD0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140DCA3B0
int PLRSAVE2_WritePlayerStats(D2GameStrc* pArg1, void* pArg2, Object_140DCA3B0* pArg3, unsigned long long nArg4)
{
    Object_140DCA3B0_1* pLocal1 = (Object_140DCA3B0_1*)pArg3->p00;
    if ((void*)(&pLocal1->n02) > (void*)nArg4)
    {
        return 1;
    }
    pLocal1->n00 = 0x6667;
    pLocal1 = (Object_140DCA3B0_1*)(&pLocal1->n02);
    Object_140DCA3B0_2 tLocal3;
    void* pLocal2 = &tLocal3;
    sub_00000001419F3AF0((Object_1419F3AF0*)pLocal2, pLocal1, nArg4 - (long long)pLocal1);
    void* pLocal4 = UNITS_GetStatListEx((UNIT*)pArg2);
    if (pLocal4)
    {
        Object_140DCA3B0_3 tLocal6;
        int nLocal5 = StatsGetStatsInList(pLocal4, &tLocal6, 512);
        if (nLocal5 > 0)
        {
            int nLocal7 = 0;
            for (; nLocal7 < nLocal5; ++nLocal7)
            {
                int nLocal8 = tLocal6.a00[nLocal7].n00 >> 16 & 0xFFFF;
                unsigned short nLocal9 = (unsigned short)(tLocal6.a00[nLocal7].n00 & 0xFFFF);
                int nLocal10 = tLocal6.a00[nLocal7].n04;
                Object_140DCA3B0_6* pLocal11 = (Object_140DCA3B0_6*)DataTablesGetItemStatCost(pArg1->gameVersion, nLocal8);
                if (!pLocal11)
                {
                    continue;
                }
                if (pLocal11->n0A <= 0)
                {
                    continue;
                }
                int nLocal12 = 32;
                BitBufferPushInt(pLocal2, nLocal8, (void*)9, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0x482);
                if (pLocal11->n0B)
                {
                    if (nLocal9 < 0 || nLocal9 >= 1 << pLocal11->n0B)
                    {
                        DebugTrace("Save error: stat:%d  param:%d", nLocal8, nLocal9);
                    }
#line 1163 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
                    D2_ASSERT_TEXT(nLocal9 < 1 << pLocal11->n0B, "wParam < (1 << ptStat->bCSaveParamBits)");
                    BitBufferPushInt(pLocal2, nLocal9, (void*)(unsigned long long)(unsigned int)pLocal11->n0B, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0x48C);
                }
                BitBufferPushInt(pLocal2, nLocal10, (void*)32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0x48E);
            }
        }
    }
    BitBufferPushInt(pLocal2, 511, (void*)9, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0x492);
    pArg3->p00 = (char*)pLocal1 + (long long)sub_00000001419F3B90((Object_1419F3B90*)pLocal2);
    return 0;
}
