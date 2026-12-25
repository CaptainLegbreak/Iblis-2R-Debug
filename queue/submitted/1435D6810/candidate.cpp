// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Owner_140ADBFF0;
struct ReadWriteLock_140782640;
struct Object_1435D6810;
struct Object_1435D6810
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xAF];
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0x43];
    unsigned char n10C;                 // 0x10C
    char _unk0x10D[0x33];
    int n140;                           // 0x140
    char _unk0x144[0x4];
    void* p148;                         // 0x148
    char _unk0x150[0x18];
    unsigned char n168;                 // 0x168
    char _unk0x169[0x7];
    int n170;                           // 0x170
    char _unk0x174[0x1];
    unsigned char n175;                 // 0x175
    char _unk0x176[0x7];
    unsigned char n17D;                 // 0x17D
    char _unk0x17E[0x2];
    void* p180;                         // 0x180
};

struct ReadGuard_140782640
{
    ReadGuard_140782640(ReadWriteLock_140782640*);   // 0x0000000140344DB0
    void* _unk0x00[1];
};
void sub_0000000140345650(void*);   // 0x0000000140345650
bool sub_000000014054AB00(void*);   // 0x000000014054AB00
bool sub_000000014355F2F0(void*);   // 0x000000014355F2F0
bool sub_00000001435D6EB0(void*, void*, int, void*);   // 0x00000001435D6EB0
void sub_00000001435D7240(void*, void*, int);   // 0x00000001435D7240
void sub_00000001435D7AD0(Owner_140ADBFF0*, void*, int);   // 0x00000001435D7AD0
void* sub_00000001435DA560(void*, void*);   // 0x00000001435DA560

// 0x00000001435D6810
bool sub_00000001435D6810(Object_1435D6810* pArg1, void* pArg2, unsigned int nArg3)
{
    void* pLocal1;
    ((ReadGuard_140782640*)(&pLocal1))->ReadGuard_140782640::ReadGuard_140782640((ReadWriteLock_140782640*)(&pArg1->nC8));
#line 216 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\file_streamer.cpp"
    D2_ASSERT_TEXT(!pArg1->n175, "!m_dataComplete");
    if (pArg1->n140 != 6 || (!pArg1->p148 && pArg1->n168))
    {
        sub_00000001435D7AD0((Owner_140ADBFF0*)pArg1, pArg2, nArg3);
        unsigned char nLocal2 = 1;
        sub_0000000140345650(&pLocal1);
        return *(bool*)&nLocal2;
    }
    if (pArg1->n17D)
    {
        pArg1->n170 += nArg3;
        unsigned char nLocal3 = 0;
        sub_0000000140345650(&pLocal1);
        return *(bool*)&nLocal3;
    }
    if (pArg1->p180)
    {
        sub_00000001435D7240(pArg1, pArg2, nArg3);
        unsigned char nLocal4 = 1;
        sub_0000000140345650(&pLocal1);
        return *(bool*)&nLocal4;
    }
    unsigned int nLocal5 = 0;
    E8 nLocal6 = (E8)(unsigned char)sub_00000001435D6EB0(pArg1, pArg2, nArg3, &nLocal5);
    if (nLocal6 == (E8)8)
    {
#line 242 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\file_streamer.cpp"
        D2_ASSERT_TEXT(sub_000000014355F2F0(&pArg1->n18), "m_badSpans.IsEmpty()");
        pArg1->n17D = 1;
        pArg1->n170 += nArg3;
        sub_00000001435DA560(&pArg1->n18, &pArg1->n10C);
        unsigned char nLocal7 = 0;
        sub_0000000140345650(&pLocal1);
        return *(bool*)&nLocal7;
    }
    if (nLocal5 == nArg3)
    {
        unsigned char nLocal8 = 1;
        sub_0000000140345650(&pLocal1);
        return *(bool*)&nLocal8;
    }
#line 252 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\file_streamer.cpp"
    D2_ASSERT_TEXT(pArg1->p180, "m_header");
#line 253 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\file_streamer.cpp"
    D2_ASSERT_TEXT(sub_000000014054AB00(&pArg1->n00), "m_buffer.IsEmpty()");
#line 254 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\file_streamer.cpp"
    D2_ASSERT_TEXT(nLocal5 < nArg3, "bytesConsumed < srcLen");
    int nLocal9 = nArg3 - nLocal5;
    void* pLocal10 = &((char*)pArg2)[nLocal5];
    sub_00000001435D7240(pArg1, pLocal10, nLocal9);
    unsigned char nLocal11 = 1;
    sub_0000000140345650(&pLocal1);
    return *(bool*)&nLocal11;
}
