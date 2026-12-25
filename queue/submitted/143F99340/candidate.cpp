// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14033A3B0;
struct Object_143F99340;
struct Object_143F99340_1;
struct Object_143F99340_2;
struct Object_143F99340_3;
struct Object_143F99340_4;
struct Object_143F99340_5;
struct Object_143F99340_6;
struct Object_143F99340_7;
struct Object_143F99340
{
    void* _unk0x00[3];
};
struct Object_143F99340_1
{
    char _unk0x00[0x80];
    Object_143F99340_3* p80;            // 0x80
};
struct Object_143F99340_2
{
    int n00;                            // 0x00
    char _unk0x04[0x14];
    unsigned int n18;                   // 0x18
    unsigned int n1C;                   // 0x1C
    char _unk0x20[0x10];
    long long a30[4];
    int a50[1];
};
struct Object_143F99340_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17];
    unsigned int n20;                   // 0x20
};
struct Object_143F99340_4
{
    unsigned char n00;                  // 0x00
};
struct Object_143F99340_5
{
    unsigned char n00;                  // 0x00
};
struct Object_143F99340_6
{
    unsigned char n00;                  // 0x00
};
struct Object_143F99340_7
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};

extern char g_00000001489D75A8[];   // 0x00000001489D75A8
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140539C20(void*);   // 0x0000000140539C20
void sub_000000014099EA70(void*, void*);   // 0x000000014099EA70

namespace VideoDecoder {
// 0x0000000143F99340
void DecodeYCbCrBuffer444(Object_143F99340_1* pArg1, Object_143F99340_2* image)
{
    Object_143F99340 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_00000001489D75A8, 1);
    if (!pArg1->p80)
    {
        sub_000000014033AAB0(&tLocal1);
        return;
    }
#line 316 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\VideoDecoder.cpp"
    D2_ASSERT_TEXT(image, "image");
#line 317 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\VideoDecoder.cpp"
    D2_ASSERT_TEXT(image->n00 == 262, "image->fmt == VPX_IMG_FMT_I444");
    int nLocal2 = 4;
    unsigned int nLocal3 = image->n18 * 4 + 1023 & 0xFFFFFC00;
    pArg1->p80->n20 = nLocal3;
    void* pLocal4 = &pArg1->p80->n08;
    sub_000000014099EA70(pLocal4, (void*)(unsigned long long)(nLocal3 * image->n1C / 4));
    unsigned int nLocal5 = image->n18;
    unsigned int nLocal6 = image->n1C;
    int nLocal7 = nLocal3 / 4;
    int nLocal8 = image->a50[0];
    int nLocal9 = image->a50[1];
    int nLocal10 = image->a50[2];
    void* pLocal11 = sub_0000000140539C20(&pArg1->p80->n08);
    unsigned int nLocal12 = 0;
    for (; nLocal12 < nLocal6; ++nLocal12)
    {
        Object_143F99340_7* pLocal13 = (Object_143F99340_7*)((int*)pLocal11 + (nLocal7 * nLocal12));
        unsigned long long nLocal14 = image->a30[0] + (unsigned long long)(nLocal8 * nLocal12);
        unsigned long long nLocal15 = image->a30[1] + (unsigned long long)(nLocal9 * nLocal12);
        unsigned long long nLocal16 = image->a30[2] + (unsigned long long)(nLocal10 * nLocal12);
        unsigned int nLocal17 = 0;
        for (; nLocal17 < nLocal5; ++nLocal17)
        {
            unsigned char nLocal18 = ((Object_143F99340_4*)nLocal14)->n00;
            ++nLocal14;
            unsigned char nLocal19 = nLocal18;
            unsigned char nLocal20 = ((Object_143F99340_5*)nLocal15)->n00;
            ++nLocal15;
            unsigned char nLocal21 = nLocal20;
            unsigned char nLocal22 = ((Object_143F99340_6*)nLocal16)->n00;
            ++nLocal16;
            unsigned char nLocal23 = nLocal22;
            int nLocal24 = nLocal19;
            int nLocal25 = nLocal21;
            int nLocal26 = nLocal23;
            int nLocal27 = 255;
            pLocal13->n00 = nLocal27 << 24 | nLocal25 << 16 | nLocal24 << 8 | nLocal26;
            pLocal13 = (Object_143F99340_7*)(&pLocal13->n04);
        }
    }
    sub_000000014033AAB0(&tLocal1);
}
}
