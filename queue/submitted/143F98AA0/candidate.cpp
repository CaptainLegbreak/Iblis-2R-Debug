// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14033A3B0;
struct Object_143F98AA0;
struct Object_143F98AA0_1;
struct Object_143F98AA0_2;
struct Object_143F98AA0_3;
struct Object_143F98AA0_4;
struct Object_143F98AA0_5;
struct Object_143F98AA0_6;
struct Object_143F98AA0_7;
struct Object_143F98AA0_8;
struct Object_143F98AA0_9;
struct Object_143F98AA0_10;
struct Object_143F98AA0
{
    void* _unk0x00[2];
};
struct Object_143F98AA0_1
{
    char _unk0x00[0x80];
    Object_143F98AA0_4* p80;            // 0x80
};
struct Object_143F98AA0_2
{
    int n00;                            // 0x00
    char _unk0x04[0x14];
    unsigned int n18;                   // 0x18
    unsigned int n1C;                   // 0x1C
    char _unk0x20[0x10];
    long long a30[4];
    int a50[1];
};
struct Object_143F98AA0_3
{
    int n00;                            // 0x00
    char _unk0x04[0x2C];
    long long a30[4];
    int a50[1];
};
struct Object_143F98AA0_4
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17];
    unsigned int n20;                   // 0x20
};
struct Object_143F98AA0_5
{
    unsigned char n00;                  // 0x00
};
struct Object_143F98AA0_6
{
    unsigned char n00;                  // 0x00
};
struct Object_143F98AA0_7
{
    unsigned char n00;                  // 0x00
};
struct Object_143F98AA0_8
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_143F98AA0_9
{
    unsigned char n00;                  // 0x00
};
struct Object_143F98AA0_10
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};

extern char g_00000001489D74F0[];   // 0x00000001489D74F0
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* GetData(void*);   // 0x0000000140539C20
void sub_000000014099EA70(void*, void*);   // 0x000000014099EA70
int sub_0000000143F9B350(int);   // 0x0000000143F9B350

namespace VideoDecoder {
// 0x0000000143F98AA0
void DecodeYCbCrBuffer420A(Object_143F98AA0_1* pArg1, Object_143F98AA0_2* image, Object_143F98AA0_3* alphaImage)
{
    Object_143F98AA0 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_00000001489D74F0, 1);
    if (!pArg1->p80)
    {
        sub_000000014033AAB0(&tLocal1);
        return;
    }
#line 222 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\VideoDecoder.cpp"
    D2_ASSERT_TEXT(image, "image");
#line 223 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\VideoDecoder.cpp"
    D2_ASSERT_TEXT(alphaImage, "alphaImage");
#line 224 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\VideoDecoder.cpp"
    D2_ASSERT_TEXT(image->n00 == 258, "image->fmt == VPX_IMG_FMT_I420");
#line 225 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\VideoDecoder.cpp"
    D2_ASSERT_TEXT(alphaImage->n00 == 258, "alphaImage->fmt == VPX_IMG_FMT_I420");
    int nLocal2 = 4;
    unsigned int nLocal3 = image->n18 * 4 + 1023 & 0xFFFFFC00;
    pArg1->p80->n20 = nLocal3;
    void* pLocal4 = &pArg1->p80->n08;
    sub_000000014099EA70(pLocal4, (void*)(unsigned long long)(nLocal3 * image->n1C / 4));
    unsigned int nLocal5 = image->n18;
    unsigned int nLocal6 = nLocal5 / 2;
    unsigned int nLocal7 = image->n1C;
    unsigned int nLocal8 = nLocal7 / 2;
    int nLocal9 = nLocal3 / 4;
    int nLocal10 = image->a50[0];
    int nLocal11 = image->a50[1];
    int nLocal12 = image->a50[2];
#line 247 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\VideoDecoder.cpp"
    D2_ASSERT_TEXT(nLocal10 == alphaImage->a50[0], "strideY == alphaImage->stride[0]");
    void* pLocal13 = GetData(&pArg1->p80->n08);
    unsigned int nLocal14 = 0;
    for (; nLocal14 < nLocal8; ++nLocal14)
    {
        Object_143F98AA0_8* pLocal15 = (Object_143F98AA0_8*)((int*)pLocal13 + (nLocal9 * (nLocal14 * 2)));
        Object_143F98AA0_10* pLocal16 = (Object_143F98AA0_10*)((int*)pLocal13 + (nLocal9 * (nLocal14 * 2 + 1)));
        unsigned long long nLocal17 = image->a30[0] + (unsigned long long)(nLocal10 * (nLocal14 * 2));
        unsigned long long nLocal18 = image->a30[0] + (unsigned long long)(nLocal10 * (nLocal14 * 2 + 1));
        unsigned long long nLocal19 = image->a30[1] + (unsigned long long)(nLocal11 * nLocal14);
        unsigned long long nLocal20 = image->a30[2] + (unsigned long long)(nLocal12 * nLocal14);
        unsigned int nLocal21 = 0;
        for (; nLocal21 < nLocal6; ++nLocal21)
        {
            unsigned char nLocal22 = ((Object_143F98AA0_5*)nLocal19)->n00;
            ++nLocal19;
            unsigned char nLocal23 = nLocal22;
            unsigned char nLocal24 = ((Object_143F98AA0_6*)nLocal20)->n00;
            ++nLocal20;
            unsigned char nLocal25 = nLocal24;
            int nLocal26 = (nLocal25 - 128) * 351 / 256;
            int nLocal27 = -((nLocal25 - 128) * 179) / 256 - (nLocal23 - 128) * 86 / 256;
            int nLocal28 = (nLocal23 - 128) * 444 / 256;
            int nLocal29 = ((Object_143F98AA0_7*)nLocal17)->n00;
            ++nLocal17;
            int nLocal30 = nLocal29;
            int nLocal31 = sub_0000000143F9B350(nLocal30 + nLocal26);
            int nLocal32 = sub_0000000143F9B350(nLocal30 + nLocal27);
            int nLocal33 = sub_0000000143F9B350(nLocal30 + nLocal28);
            int nLocal34 = ((unsigned char*)((void*)alphaImage->a30[0]))[(nLocal17 - image->a30[0]) - 1];
            nLocal34 = 255;
            pLocal15->n00 = nLocal34 << 24 | nLocal33 << 16 | nLocal32 << 8 | nLocal31;
            pLocal15 = (Object_143F98AA0_8*)(&pLocal15->n04);
            int nLocal35 = ((Object_143F98AA0_9*)nLocal18)->n00;
            ++nLocal18;
            nLocal30 = nLocal35;
            nLocal31 = sub_0000000143F9B350(nLocal30 + nLocal26);
            nLocal32 = sub_0000000143F9B350(nLocal30 + nLocal27);
            nLocal33 = sub_0000000143F9B350(nLocal30 + nLocal28);
            nLocal34 = ((unsigned char*)((void*)alphaImage->a30[0]))[(nLocal18 - image->a30[0]) - 1];
            pLocal16->n00 = nLocal34 << 24 | nLocal33 << 16 | nLocal32 << 8 | nLocal31;
            pLocal16 = (Object_143F98AA0_10*)(&pLocal16->n04);
            int nLocal36 = ((Object_143F98AA0_7*)nLocal17)->n00;
            ++nLocal17;
            nLocal30 = nLocal36;
            nLocal31 = sub_0000000143F9B350(nLocal30 + nLocal26);
            nLocal32 = sub_0000000143F9B350(nLocal30 + nLocal27);
            nLocal33 = sub_0000000143F9B350(nLocal30 + nLocal28);
            nLocal34 = ((unsigned char*)((void*)alphaImage->a30[0]))[(nLocal17 - image->a30[0]) - 1];
            pLocal15->n00 = nLocal34 << 24 | nLocal33 << 16 | nLocal32 << 8 | nLocal31;
            pLocal15 = (Object_143F98AA0_8*)(&pLocal15->n04);
            int nLocal37 = ((Object_143F98AA0_9*)nLocal18)->n00;
            ++nLocal18;
            nLocal30 = nLocal37;
            nLocal31 = sub_0000000143F9B350(nLocal30 + nLocal26);
            nLocal32 = sub_0000000143F9B350(nLocal30 + nLocal27);
            nLocal33 = sub_0000000143F9B350(nLocal30 + nLocal28);
            nLocal34 = ((unsigned char*)((void*)alphaImage->a30[0]))[(nLocal18 - image->a30[0]) - 1];
            pLocal16->n00 = nLocal34 << 24 | nLocal33 << 16 | nLocal32 << 8 | nLocal31;
            pLocal16 = (Object_143F98AA0_10*)(&pLocal16->n04);
        }
    }
    sub_000000014033AAB0(&tLocal1);
}
}
