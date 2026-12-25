// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Entry_140ADBFF0;
struct Object_140549BF0;
struct Object_14357FE00_1;
struct Owner_140ADBFF0;
struct ReadCtx;
struct Object_1435D7240;
struct Object_1435D7240_1;
struct Object_1435D7240_2;
struct Object_1435D7240_3;
struct Object_1435D7240_4;
struct Object_1435D7240_5;
struct Object_1435D7240_6;
struct Object_1435D7240
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xFB];
    unsigned int n114;                  // 0x114
    char _unk0x118[0x30];
    void* p148;                         // 0x148
    char _unk0x150[0x18];
    unsigned char n168;                 // 0x168
    char _unk0x169[0x3];
    unsigned int n16C;                  // 0x16C
    int n170;                           // 0x170
    char _unk0x174[0xC];
    Object_1435D7240_1* p180;           // 0x180
    unsigned int n188;                  // 0x188
    unsigned int n18C;                  // 0x18C
};
struct Object_1435D7240_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1435D7240_2
{
    long long _unk0x00[3];
};
struct Object_1435D7240_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_1435D7240_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1435D7240_5
{
    int n00;                            // 0x00
    unsigned int n04;                   // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_1435D7240_6
{
    int n00;                            // 0x00
    unsigned int n04;                   // 0x04
};

struct FileStreamer
{
    void StartRead(ReadCtx*);   // 0x00000001435D8210
    void* _unk0x00[1];
};
void sub_0000000140549BF0(Object_140549BF0*);   // 0x0000000140549BF0
void* sub_0000000140549D30(void*);   // 0x0000000140549D30
bool sub_000000014054AB00(void*);   // 0x000000014054AB00
void sub_000000014054ACD0(void*, int);   // 0x000000014054ACD0
int sub_000000014054B000(void*);   // 0x000000014054B000
void* sub_000000014355F3B0(void*, void*);   // 0x000000014355F3B0
bool sub_000000014357FE00(Object_14357FE00_1*, unsigned char, void*, int);   // 0x000000014357FE00
Entry_140ADBFF0* sub_00000001435D8A30(Owner_140ADBFF0*, int, unsigned int, void*, void const*);   // 0x00000001435D8A30
void* sub_00000001435DA3E0(void*, unsigned int, void*, int);   // 0x00000001435DA3E0

// 0x00000001435D7240
void sub_00000001435D7240(Object_1435D7240* pArg1, void* pArg2, unsigned int nArg3)
{
#line 383 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\file_streamer.cpp"
    D2_ASSERT_TEXT(pArg1->p180, "m_header");
#line 384 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\file_streamer.cpp"
    D2_ASSERT_TEXT(pArg1->n188 < pArg1->n18C, "m_currentBlock < m_endBlock");
    unsigned int nLocal1 = nArg3;
    void* pLocal2 = pArg2;
    if (!sub_000000014054AB00(&pArg1->n00))
    {
        Object_1435D7240_3* pLocal3 = (Object_1435D7240_3*)((Object_1435D7240_2*)pArg1->p180->p10 + pArg1->n188);
        unsigned int nLocal4;
        if (nLocal1 < (nLocal4 = pLocal3->n04 - sub_000000014054B000(&pArg1->n00)))
        {
            sub_00000001435DA3E0(&pArg1->n00, sub_000000014054B000(&pArg1->n00), pLocal2, nLocal1);
            return;
        }
        sub_00000001435DA3E0(&pArg1->n00, sub_000000014054B000(&pArg1->n00), pLocal2, nLocal4);
        nLocal1 -= nLocal4;
        pLocal2 = &((char*)pLocal2)[nLocal4];
        unsigned char nLocal5 = !pArg1->n168 && !sub_000000014357FE00((Object_14357FE00_1*)(&pLocal3->n08), 16, sub_0000000140549D30(&pArg1->n00), pLocal3->n04) ? false : true;
        if (nLocal5)
        {
#line 410 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\file_streamer.cpp"
            D2_ASSERT_TEXT(pArg1->n16C >= pArg1->n114, "m_currentRawOffset >= m_requestedRawSpan.offset");
            unsigned int nLocal6 = pArg1->n16C - pArg1->n114;
            void* pLocal7 = pArg1->p148 ? (char*)pArg1->p148 + nLocal6 : 0;
            void* pLocal8 = sub_00000001435D8A30((Owner_140ADBFF0*)pArg1, pArg1->n170, pLocal3->n04, pLocal7, sub_0000000140549D30(&pArg1->n00));
            ((FileStreamer*)pArg1)->StartRead((ReadCtx*)pLocal8);
        }
        else
        {
            Object_1435D7240_4 tLocal9;
            tLocal9.n00 = pArg1->n170;
            tLocal9.n04 = pLocal3->n04;
            sub_000000014355F3B0(&pArg1->n18, &tLocal9);
        }
        sub_0000000140549BF0((Object_140549BF0*)(&pArg1->n00));
        ++pArg1->n188;
        pArg1->n16C += pLocal3->n00;
        pArg1->n170 += pLocal3->n04;
    }
    void* pLocal10 = pLocal2;
    int nLocal11 = pArg1->n170;
    unsigned int nLocal12 = pArg1->n16C;
    unsigned int nLocal13 = 0;
    while (nLocal1 > 0)
    {
#line 434 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\file_streamer.cpp"
        D2_ASSERT_TEXT(pArg1->n188 < pArg1->n18C, "m_currentBlock < m_endBlock");
        Object_1435D7240_5* pLocal14;
        if (nLocal1 < (unsigned int)(*(int*)((char*)(pLocal14 = (Object_1435D7240_5*)((Object_1435D7240_2*)pArg1->p180->p10 + pArg1->n188)) + 4)))
        {
#line 440 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\file_streamer.cpp"
            D2_ASSERT_TEXT(sub_000000014054AB00(&pArg1->n00), "m_buffer.IsEmpty()");
            sub_000000014054ACD0(&pArg1->n00, pLocal14->n04);
            sub_00000001435DA3E0(&pArg1->n00, 0, pLocal2, nLocal1);
            break;
        }
        unsigned char nLocal15 = !pArg1->n168 && !sub_000000014357FE00((Object_14357FE00_1*)(&pLocal14->n08), 16, pLocal2, pLocal14->n04) ? false : true;
        if (nLocal15)
        {
            nLocal13 += pLocal14->n04;
        }
        else
        {
            Object_1435D7240_6 tLocal16;
            tLocal16.n00 = pArg1->n170;
            tLocal16.n04 = pLocal14->n04;
            sub_000000014355F3B0(&pArg1->n18, &tLocal16);
            if (nLocal13 > 0)
            {
#line 460 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\file_streamer.cpp"
                D2_ASSERT_TEXT(nLocal12 >= pArg1->n114, "validRawSpanOffset >= m_requestedRawSpan.offset");
                unsigned int nLocal17 = nLocal12 - pArg1->n114;
                void* pLocal18 = pArg1->p148 ? (char*)pArg1->p148 + nLocal17 : 0;
                void* pLocal19 = sub_00000001435D8A30((Owner_140ADBFF0*)pArg1, nLocal11, nLocal13, pLocal18, pLocal10);
                ((FileStreamer*)pArg1)->StartRead((ReadCtx*)pLocal19);
            }
            pLocal10 = &((char*)pLocal2)[pLocal14->n04];
            nLocal11 = pArg1->n170 + pLocal14->n04;
            nLocal12 = pArg1->n16C + pLocal14->n00;
            nLocal13 = 0;
        }
        nLocal1 -= pLocal14->n04;
        pLocal2 = &((char*)pLocal2)[pLocal14->n04];
        ++pArg1->n188;
        pArg1->n16C += pLocal14->n00;
        pArg1->n170 += pLocal14->n04;
    }
    if (nLocal13 > 0)
    {
#line 483 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\file_streamer.cpp"
        D2_ASSERT_TEXT(nLocal12 >= pArg1->n114, "validRawSpanOffset >= m_requestedRawSpan.offset");
        unsigned int nLocal20 = nLocal12 - pArg1->n114;
        void* pLocal21 = pArg1->p148 ? (char*)pArg1->p148 + nLocal20 : 0;
        void* pLocal22 = sub_00000001435D8A30((Owner_140ADBFF0*)pArg1, nLocal11, nLocal13, pLocal21, pLocal10);
        ((FileStreamer*)pArg1)->StartRead((ReadCtx*)pLocal22);
    }
}
