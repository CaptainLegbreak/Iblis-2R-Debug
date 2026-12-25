// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14033A3B0;
struct Object_142EC00B0;
struct Object_143F9A360;
struct Object_143F9A640;
struct Object_143F9A6B0;
struct Object_143F9AAC0_1;
struct sub_0000000142E707A0_Record;
struct Object_143F98490;
struct Object_143F98490_1;
struct Object_143F98490_2;
struct Object_143F98490_3;
struct Object_143F98490_4;
struct Object_143F98490_5;
struct Object_143F98490_6;
struct Object_143F98490_7;
struct Temp { void* p; };   // eight bytes passed as an object
struct alignas(8) TempA { void* p; };   // the same with an alignment of its own: copied once less
struct Object_143F98490
{
    void* _unk0x00[2];
};
struct Object_143F98490_1
{
    char _unk0x00[0x80];
    Object_143F98490_3* p80;            // 0x80
};
struct Object_143F98490_2
{
    int n00;                            // 0x00
    char _unk0x04[0x14];
    unsigned int n18;                   // 0x18
    unsigned int n1C;                   // 0x1C
    char _unk0x20[0x30];
    int a50[1];
};
struct Object_143F98490_3
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17];
    unsigned int n20;                   // 0x20
};
struct Object_143F98490_4
{
    Object_143F98490_4() = default; Object_143F98490_4(int);
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int _unk0x14;
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
};
struct Object_143F98490_5
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x330];
    unsigned char n348;                 // 0x348
};
struct Object_143F98490_6
{
    void* _unk0x00[5];
};
struct Object_143F98490_7
{
    void* _unk0x00[4];
};
struct Interface_143F98490
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*, void*, unsigned char, Temp);
};
struct Interface_143F98490_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void* vf13(TempA, int, int);
};
struct Interface_143F98490_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14(Temp);
};

extern char g_00000001489D73B0[];   // 0x00000001489D73B0
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_0000000140356950(void*);   // 0x0000000140356950
int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
void sub_00000001403EAB10(void*);   // 0x00000001403EAB10
void* GetData(void*);   // 0x0000000140539C20
void sub_000000014099EA70(void*, void*);   // 0x000000014099EA70
void* sub_00000001409A1AB0(void*);   // 0x00000001409A1AB0
void* sub_000000014101D1C0(void*);   // 0x000000014101D1C0
void* sub_000000014101EE10(void*, void*);   // 0x000000014101EE10
void* Static_141102A90(void*, int);   // 0x0000000141102A90
int sub_000000014154EAF0(void*);   // 0x000000014154EAF0
void* sub_0000000141974FF0();   // 0x0000000141974FF0
int sub_0000000142B58FC0(void*, int);   // 0x0000000142B58FC0
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void sub_0000000142EC00B0(Object_142EC00B0*, void*);   // 0x0000000142EC00B0
void* sub_00000001431E4B60(void*);   // 0x00000001431E4B60
void sub_000000014378FC10();   // 0x000000014378FC10
void* sub_0000000143F9A360(Object_143F9A360*, void*, void*, int, unsigned char);   // 0x0000000143F9A360
void* sub_0000000143F9A640(Object_143F9A640*, int*, void*, void*, int*);   // 0x0000000143F9A640
void* sub_0000000143F9A6B0(Object_143F9A6B0*, void**, int*, int*, void**, int*, int*, int*);   // 0x0000000143F9A6B0
void sub_0000000143F9AAC0(Object_143F9AAC0_1*, unsigned int, unsigned int);   // 0x0000000143F9AAC0

namespace VideoDecoder { void DecodeYCbCrBuffer420(Object_143F98490_1* pArg1, Object_143F98490_2* image); }
// 0x0000000143F98490
void VideoDecoder::DecodeYCbCrBuffer420(Object_143F98490_1* pArg1, Object_143F98490_2* image)
{
    Object_143F98490 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_00000001489D73B0, 1);
    if (!pArg1->p80)
    {
        sub_000000014033AAB0(&tLocal1);
        return;
    }
#line 68 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\VideoDecoder.cpp"
    D2_ASSERT_TEXT(image, "image");
#line 69 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\VideoDecoder.cpp"
    D2_ASSERT_TEXT(image->n00 == 258, "image->fmt == VPX_IMG_FMT_I420");
    int nLocal2 = 4;
    unsigned int nLocal3 = image->n18 * 4 + 1023 & 0xFFFFFC00;
    pArg1->p80->n20 = nLocal3;
    void* pLocal4 = sub_00000001409A1AB0(&pArg1->p80->n08);
    if (false)
    {
        sub_00000001403EAB10(&pLocal4);
    }
    void* pLocal5 = &pArg1->p80->n08;
    sub_000000014099EA70(pLocal5, (void*)(unsigned long long)(nLocal3 * image->n1C / 4));
    void* pLocal6 = GetData(&pArg1->p80->n08);
    if (pLocal4 != sub_00000001409A1AB0(&pArg1->p80->n08) || !pArg1->p80->p00)
    {
        Object_143F98490_4 tLocal7;
        tLocal7.n00 = 0;
        tLocal7.n04 = 0x1007;
        tLocal7.n08 = 0;
        tLocal7.n0C = 0;
        tLocal7.n10 = 0;
        __stosb((unsigned char*)(&tLocal7.n18), 0, 8);
        sub_000000014101D1C0(&tLocal7.n18);
        tLocal7.n0C = sub_00000001403D26B0((void*)((long long)sub_00000001409A1AB0(&pArg1->p80->n08) << 2));
        sub_000000014101EE10(&tLocal7.n18, (void*)"Cutscene upload");
        if (pArg1->p80->p00)
        {
            void* pLocal8 = &((Object_143F98490_5*)sub_0000000142B782F0())->n348;
            void* pLocal9 = pArg1->p80->p00;
            sub_0000000142EC00B0((Object_142EC00B0*)pLocal8, pLocal9);
        }
        void* pLocal10 = ((Object_143F98490_5*)sub_0000000142B782F0())->p10;
        void* pLocal11;
        ((Interface_143F98490*)pLocal10)->vf2(&pLocal11, &tLocal7, 9, Temp{ pArg1->p80 });
    }
    void* pLocal12 = ((Object_143F98490_5*)sub_0000000142B782F0())->p10;
    pLocal6 = ((Interface_143F98490_1*)pLocal12)->vf13(TempA{ pArg1->p80->p00 }, 0, 0);
    unsigned int nLocal13 = image->n18;
    int nLocal14 = nLocal13 / 2;
    unsigned int nLocal15 = image->n1C;
    unsigned int nLocal16 = nLocal15 / 2;
    int nLocal17 = nLocal3 / 4;
    int nLocal18 = image->a50[0];
    int nLocal19 = image->a50[1];
    int nLocal20 = image->a50[2];
    Object_143F98490_6 tLocal21;
    sub_0000000143F9A6B0((Object_143F9A6B0*)(&tLocal21), &pLocal6, &nLocal14, &nLocal17, (void**)(&image), &nLocal18, &nLocal19, &nLocal20);
    unsigned int nLocal22 = (int)(long long)sub_00000001431E4B60(sub_0000000141974FF0()) + 1;
    int nLocal23 = nLocal16 / nLocal22;
    int nLocal24;
    Static_141102A90(&nLocal24, nLocal22);
    int nLocal25 = 0;
    for (; (unsigned int)nLocal25 < nLocal22; ++nLocal25)
    {
        if ((unsigned int)nLocal25 < nLocal22 - 1)
        {
            void* pLocal26 = sub_0000000141974FF0();
            Object_143F98490_7 tLocal28;
            void* pLocal27 = sub_0000000143F9A640((Object_143F9A640*)(&tLocal28), &nLocal25, &tLocal21, &nLocal24, &nLocal23);
            void* pLocal29;
            sub_0000000143F9A360((Object_143F9A360*)pLocal26, &pLocal29, pLocal27, 2, 1);
            sub_0000000140356950(&pLocal29);
        }
        else
        {
            unsigned int nLocal30 = nLocal25 * nLocal23;
            unsigned int nLocal31 = nLocal16;
            sub_0000000143F9AAC0((Object_143F9AAC0_1*)(&tLocal21), nLocal30, nLocal31);
            sub_000000014154EAF0(&nLocal24);
        }
    }
    while (sub_0000000142B58FC0(&nLocal24, 2) > 0)
    {
        sub_000000014378FC10();
    }
    void* pLocal32 = ((Object_143F98490_5*)sub_0000000142B782F0())->p10;
    ((Interface_143F98490_2*)pLocal32)->vf14(Temp{ pArg1->p80->p00 });
    sub_000000014033AAB0(&tLocal1);
}
