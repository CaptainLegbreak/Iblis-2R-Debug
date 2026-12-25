// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Entry_140ADBFF0;
struct Object_140549BF0;
struct Owner_140ADBFF0;
struct ReadCtx;
struct Object_1435D6EB0;
struct Object_1435D6EB0_1;
struct Object_1435D6EB0_2;
struct Object_1435D6EB0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF7];
    unsigned char nF8;                  // 0xF8
    char _unk0xF9[0xF];
    unsigned char n108;                 // 0x108
    char _unk0x109[0x67];
    unsigned int n170;                  // 0x170
    char _unk0x174[0x8];
    unsigned char n17C;                 // 0x17C
    char _unk0x17D[0x3];
    Object_1435D6EB0_2* p180;           // 0x180
    char _unk0x188[0x4];
    int n18C;                           // 0x18C
};
struct Object_1435D6EB0_1
{
    unsigned int n00;                   // 0x00
};
struct Object_1435D6EB0_2
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
};

struct FileStreamer
{
    void StartRead(ReadCtx*);   // 0x00000001435D8210
    void* _unk0x00[1];
};
void sub_0000000140549BF0(Object_140549BF0*);   // 0x0000000140549BF0
void* sub_0000000140549D30(void*);   // 0x0000000140549D30
bool sub_000000014054AB00(void*);   // 0x000000014054AB00
int sub_000000014054B000(void*);   // 0x000000014054B000
void* sub_000000014357DB80(void*, unsigned char, void*, int, unsigned int*, bool*);   // 0x000000014357DB80
Entry_140ADBFF0* sub_00000001435D8A30(Owner_140ADBFF0*, int, unsigned int, void*, void const*);   // 0x00000001435D8A30
void* sub_00000001435DA3E0(void*, unsigned int, void*, int);   // 0x00000001435DA3E0

// 0x00000001435D6EB0
unsigned char sub_00000001435D6EB0(Object_1435D6EB0* pArg1, void* pArg2, int nArg3, Object_1435D6EB0_1* pArg4)
{
#line 321 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\file_streamer.cpp"
    D2_ASSERT_TEXT(!pArg1->p180, "!m_header");
    bool nLocal1 = 1;
    if (sub_000000014054AB00(&pArg1->n00))
    {
        unsigned int nLocal2 = 0;
        pArg1->p180 = (Object_1435D6EB0_2*)sub_000000014357DB80(&pArg1->nF8, pArg1->n108, pArg2, nArg3, &nLocal2, &nLocal1);
        if (pArg1->p180)
        {
            pArg1->n17C = 1;
            pArg4->n00 = nLocal2;
            pArg1->n170 = nLocal2;
            pArg1->n18C = pArg1->p180->n18;
            void* pLocal3 = sub_00000001435D8A30((Owner_140ADBFF0*)pArg1, 0, nLocal2, 0, pArg2);
            ((FileStreamer*)pArg1)->StartRead((ReadCtx*)pLocal3);
#line 338 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\file_streamer.cpp"
            D2_ASSERT_TEXT(*(E8*)&nLocal1 == E8(), "result == tactResult::Success");
            return (unsigned char)nLocal1;
        }
        pArg4->n00 = nArg3;
        if (*(E8*)&nLocal1 == (E8)7)
        {
            sub_00000001435DA3E0(&pArg1->n00, 0, pArg2, nArg3);
            return 0;
        }
        return 8;
    }
    unsigned int nLocal4 = sub_000000014054B000(&pArg1->n00);
    sub_00000001435DA3E0(&pArg1->n00, nLocal4, pArg2, nArg3);
    unsigned int nLocal5 = 0;
    pArg1->p180 = (Object_1435D6EB0_2*)sub_000000014357DB80(&pArg1->nF8, pArg1->n108, sub_0000000140549D30(pArg1), sub_000000014054B000(&pArg1->n00), &nLocal5, &nLocal1);
    if (pArg1->p180)
    {
        pArg1->n17C = 1;
#line 361 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\file_streamer.cpp"
        D2_ASSERT_TEXT(nLocal4 <= nLocal5, "bufferedSize <= hdrSize");
        pArg4->n00 = nLocal5 - nLocal4;
        pArg1->n170 = nLocal5;
        pArg1->n18C = pArg1->p180->n18;
        void* pLocal6 = sub_00000001435D8A30((Owner_140ADBFF0*)pArg1, 0, nLocal5, 0, sub_0000000140549D30(&pArg1->n00));
        ((FileStreamer*)pArg1)->StartRead((ReadCtx*)pLocal6);
        sub_0000000140549BF0((Object_140549BF0*)(&pArg1->n00));
#line 369 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\file_streamer.cpp"
        D2_ASSERT_TEXT(*(E8*)&nLocal1 == E8(), "result == tactResult::Success");
        return (unsigned char)nLocal1;
    }
    pArg4->n00 = nArg3;
    if (*(E8*)&nLocal1 == (E8)7)
    {
        return 0;
    }
    return 8;
}
