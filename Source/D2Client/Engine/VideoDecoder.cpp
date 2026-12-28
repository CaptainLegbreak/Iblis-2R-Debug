// Source/D2Client/Engine/VideoDecoder.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 12 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <new>
#include "D2Assert.h"
#include "intrin.h"
#include "D2Client/EnginePrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_CAPTURES(...) __VA_ARGS__
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))
#define BC_ASSERT_SAY(expr, captures, text, message, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        __VA_ARGS__ }() && (__debugbreak(), 0)))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014034D340(&site, message); }() && (__debugbreak(), 0))))
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2AssertSite;
struct D2VideoDecoderStrc;
struct Interface_143F98490;
struct Interface_143F98490_1;
struct Interface_143F98490_2;
struct Object_14033A3B0;
struct Object_142EC00B0;
struct Object_143F98490;
struct Object_143F98490_1;
struct Object_143F98490_2;
struct Object_143F98490_3;
struct Object_143F98490_4;
struct Object_143F98490_5;
struct Object_143F98490_6;
struct Object_143F98490_7;
struct Object_143F98AA0_1;
struct Object_143F98AA0_2;
struct Object_143F98AA0_3;
struct Object_143F99340_1;
struct Object_143F99340_2;
struct Object_143F996D0;
struct Object_143F997B0;
struct Object_143F998C0;
struct Object_143F998C0_1;
struct Object_143F998C0_2;
struct Object_143F998C0_3;
struct Object_143F99A90;
struct Object_143F9A360;
struct Object_143F9A360_1;
struct Object_143F9A360_2;
struct Object_143F9A360_3;
struct Object_143F9A640;
struct Object_143F9A6B0;
struct Object_143F9A870;
struct Object_143F9AAC0;
struct Object_143F9AAC0_1;
struct Object_143F9AAC0_2;
struct Object_143F9AAC0_3;
struct Object_143F9AAC0_4;
struct Object_143F9AAC0_5;
struct Object_143F9AAC0_6;
struct Object_143F9AAC0_7;
struct Object_143F9AAC0_8;
struct Object_143F9B260;
struct Object_143F9B260_1;
struct Object_143F9B260_3;
struct Object_1442AEA00;
struct Object_1442AEA50;
struct Temp;
struct TempA;
struct sub_0000000142E707A0_Record;


struct D2VideoDecoderStrc
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x37];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x37];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x7];
    Object_143F998C0_1* p80;                // 0x80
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
struct Object_143F996D0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x37];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x37];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x7];
    void** p80;                             // 0x80
};
struct Object_143F997B0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x37];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x37];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x7];
    void* p80;                              // 0x80
};
struct Object_143F998C0
{
    void* _unk0x00[2];
};
struct Object_143F998C0_1
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
    int n28;                                // 0x28
};
struct Object_143F998C0_2
{
    int n00;                                // 0x00
    char _unk0x04[0x14];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};
struct Object_143F998C0_3
{
    void* _unk0x00[2];
};
struct Object_143F99A90
{
    long long _unk0x00[5];
};
struct Object_143F9A360
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x19F];
    unsigned char n1A0;                     // 0x1A0
    char _unk0x1A1[0x7];
    unsigned char n1A8;                     // 0x1A8
};
struct Object_143F9A360_1
{
    char _unk0x00[0x2B];
    unsigned char n2B;                      // 0x2B
};
struct Object_143F9A360_2
{
    void* _unk0x00[5];
};
struct Object_143F9A360_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143F9A640
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    int n18;                                // 0x18
};
struct Object_143F9A6B0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    void* p10;                              // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
};
struct Object_143F9A870
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    int n18;                                // 0x18
};
struct Object_143F9AAC0
{
    void* _unk0x00[3];
};
struct Object_143F9AAC0_1
{
    void* p00;                          // 0x00
    unsigned int n08;                   // 0x08
    int n0C;                            // 0x0C
    Object_143F9AAC0_2* p10;            // 0x10
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
};
struct Object_143F9AAC0_2
{
    char _unk0x00[0x30];
    long long a30[1];
};
struct Object_143F9AAC0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_143F9AAC0_4
{
    unsigned char n00;                  // 0x00
};
struct Object_143F9AAC0_5
{
    unsigned char n00;                  // 0x00
};
struct Object_143F9AAC0_6
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_143F9AAC0_7
{
    unsigned char n00;                  // 0x00
};
struct Object_143F9AAC0_8
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_143F9B260
{
    void* _unk0x00[4];
};
struct Object_143F9B260_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143F9B260_3
{
    void* p00;                          // 0x00
};
struct Temp
{
    void* p;                                // 0x00
};
   // eight bytes passed as an object
struct alignas(8) TempA { void* p; };   // the same with an alignment of its own: copied once less
struct sub_0000000142E707A0_Record
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};

extern char g_00000001489D73B0[];   // 0x00000001489D73B0
extern char g_00000001489D7608[];   // 0x00000001489D7608
extern char g_00000001489D7630[];   // 0x00000001489D7630
extern char g_00000001489D7428[];   // 0x00000001489D7428

namespace VideoDecoder { 
void DecodeYCbCrBuffer420A(Object_143F98AA0_1*, Object_143F98AA0_2*, Object_143F98AA0_3*);   // 0x0000000143F98AA0
}
namespace VideoDecoder { 
void DecodeYCbCrBuffer444(Object_143F99340_1*, Object_143F99340_2*);   // 0x0000000143F99340
}


static void sub_0000000143F99A90(void* pArg1);
static void* sub_0000000143F9A360(Object_143F9A360* pArg1, void* pArg2, void* pArg3, int nArg4, unsigned char nArg5);
static void* sub_0000000143F9A640(Object_143F9A640* pArg1, int* pArg2, void* pArg3, void* pArg4, int* pArg5);
static void* sub_0000000143F9A6B0(Object_143F9A6B0* pArg1, void** pArg2, int* pArg3, int* pArg4, void** pArg5, int* pArg6, int* pArg7, int* pArg8);
unsigned char sub_0000000143F9A870(Object_143F9A870* pArg1, unsigned char nArg2);
static void sub_0000000143F9AAC0(Object_143F9AAC0_1* pArg1, unsigned int nArg2, unsigned int nArg3);
void sub_0000000143F9B260(Object_143F9B260_1* pArg1, void* pArg2);


// 0x0000000143F983F0
void* sub_0000000143F983F0(void* pArg1, void* pArg2, void* pArg3)
{
    if (sub_00000001442AF230(pArg3, pArg1, ((int(*)(void*))sub_00000001403D26B0)(pArg2), 0, 0))
    {
        sub_0000000143F99A90(pArg3);
        return 0;
    }
    void* pLocal2 = 0;
    void* pLocal1 = 0;
    do
    {
        void* pLocal3 = sub_00000001442AF310(pArg3, &pLocal2);
        if (!pLocal3)
        {
            break;
        }
        pLocal1 = pLocal3;
    } while (true);
    return pLocal1;
}

// 0x0000000143F98490
void VideoDecoder_DecodeYCbCrBuffer420(Object_143F98490_1* pArg1, Object_143F98490_2* image)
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
        tLocal7.n0C = ((int(*)(void*))sub_00000001403D26B0)((void*)((long long)sub_00000001409A1AB0(&pArg1->p80->n08) << 2));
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

// 0x0000000143F996D0
void sub_0000000143F996D0(Object_143F996D0* pArg1)
{
    if (*pArg1->p80)
    {
        void* pLocal1 = &sub_0000000142B782F0()->n348;
        void* pLocal2 = *pArg1->p80;
        sub_0000000142EC00B0(pLocal1, pLocal2);
        *pArg1->p80 = nullptr;
    }
    pArg1->p80 = nullptr;
    if (sub_00000001442AEAB0(&pArg1->n08))
        sub_0000000143F99A90(&pArg1->n08);
    if (pArg1->n78 && sub_00000001442AEAB0(&pArg1->n40))
        sub_0000000143F99A90(&pArg1->n40);
    pArg1->n78 = 0;
}

// 0x0000000143F997B0
unsigned char sub_0000000143F997B0(Object_143F997B0* pArg1, void* pArg2, unsigned char nArg3, void* pArg4)
{
    if (!pArg4)
        return 0;
    pArg1->p80 = pArg4;
    if (!bcStrCmp(pArg2, (void*)"V_VP8"))
        pArg1->p00 = sub_00000001442AF7D0();
    else if (!bcStrCmp(pArg2, (void*)"V_VP9"))
        pArg1->p00 = sub_00000001442B1600();
    else
        return 0;
    if (sub_00000001442AEEE0(&pArg1->n08, pArg1->p00, nullptr, 0, 10))
        return 0;
    if (nArg3)
    {
        if (sub_00000001442AEEE0(&pArg1->n40, pArg1->p00, nullptr, 0, 10))
            return 0;
        pArg1->n78 = 1;
    }
    return 1;
}

// 0x0000000143F998C0
bool DecodeFrame(D2VideoDecoderStrc* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_143F998C0 tLocal1;
    ((float(*)(void*, void*, unsigned char))ZoneScoped)(&tLocal1, g_00000001489D7608, 1);
    if (!pArg1->p80)
    {
        bool bLocal2 = false;
        sub_000000014033AAB0(&tLocal1);
        return bLocal2;
    }
    void* pLocal3 = nullptr;
    Object_143F998C0_2* pLocal4 = nullptr;
    Object_143F998C0_3 tLocal5;
    ((float(*)(void*, void*, unsigned char))ZoneScoped)(&tLocal5, g_00000001489D7630, 1);
    if (pArg4)
        pLocal3 = sub_0000000143F983F0(pArg4, pArg5, &pArg1->n40);
    pLocal4 = (Object_143F998C0_2*)sub_0000000143F983F0(pArg2, pArg3, &pArg1->n08);
    sub_000000014033AAB0(&tLocal5);
    if (!pLocal4)
    {
        bool bLocal6 = false;
        sub_000000014033AAB0(&tLocal1);
        return bLocal6;
    }
    pArg1->p80->n24 = pLocal4->n18;
    pArg1->p80->n28 = pLocal4->n1C;
    int nLocal7 = pLocal4->n00;
    if (nLocal7 == 258)
    {
        if (pArg1->n78 && pLocal3)
            VideoDecoder::DecodeYCbCrBuffer420A((Object_143F98AA0_1*)pArg1, (Object_143F98AA0_2*)pLocal4, (Object_143F98AA0_3*)pLocal3);
        else
            VideoDecoder_DecodeYCbCrBuffer420((Object_143F98490_1*)pArg1, (Object_143F98490_2*)pLocal4);
    }
    else if (nLocal7 == 262)
        VideoDecoder::DecodeYCbCrBuffer444((Object_143F99340_1*)pArg1, (Object_143F99340_2*)pLocal4);
    bool bLocal8 = true;
    sub_000000014033AAB0(&tLocal1);
    return bLocal8;
}

// 0x0000000143F99A90
static void sub_0000000143F99A90(void* pArg1)
{
    Object_143F99A90 tLocal1;
    InlineString16(&tLocal1);
    sub_000000014033D8E0(&tLocal1, sub_00000001442AEA00((Object_1442AEA00*)pArg1));
    sub_000000014033D8E0(&tLocal1, (void*)"\n");
    void* pLocal2 = sub_00000001442AEA50((Object_1442AEA50*)pArg1);
    if (pLocal2)
    {
        sub_000000014033D8E0(&tLocal1, pLocal2);
    }
#line 57 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\VideoDecoder.cpp"
    BC_ASSERT_SAY(false, (&c0 = *(char*)(&tLocal1)), "false", "error.c_str()", void* pLocal1 = c_str((&c0)); return sub_0000000141564470((D2AssertSite*)&site, *(void*const*)(&pLocal1)););
    FreeBuffer(*(Buffer*)(&tLocal1));
}

// 0x0000000143F9A360
static void* sub_0000000143F9A360(Object_143F9A360* pArg1, void* pArg2, void* pArg3, int nArg4, unsigned char nArg5)
{
#line 264 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\Jobs.h"
    D2_ASSERT_TEXT_MESSAGE(!sub_000000014033AD00(&pArg1->n00), "!m_shutdown", "Cannot enqueue a job before initializing the job system or while shutting down!");
#line 267 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\Jobs.h"
    D2_ASSERT_ARGS(sub_0000000140356FE0(sub_0000000140357720(nArg5, 2)) || nArg4 == 0, "!(flags & JobMask::FileOperation) || pri == JobPriority::Normal", "\"FileOperation jobs may never be higher priority than normal or they may starve other critical work!\\n\" \"Ensure that all calls to EnqueueJob in code do not violate this rule!\"", sub_000000014034D470, "FileOperation jobs may never be higher priority than normal or they may starve other critical work!\nEnsure that all calls to EnqueueJob in code do not violate this rule!");
    if (sub_0000000140357710(sub_0000000140357720(nArg5, 2)))
        nArg4 = 0;
    void* pLocal1 = sub_0000000141974F10((void*)72, (void*)8);
    void* pLocal2 = operator new(72, pLocal1);
    void* pLocal3;
    sub_0000000140355620(&pLocal3, sub_0000000140354380(pLocal2, &pArg1->n1A8));
    ((Object_143F9A360_1*)sub_0000000140357520(&pLocal3))->n2B = nArg5;
    Object_143F9A360_2 tLocal4;
    void* pLocal5 = sub_0000000143F9A5F0(&tLocal4, sub_0000000143F9A5E0(pArg3));
    sub_0000000143F9A260(&((Object_143F9A360_3*)sub_0000000140357520(&pLocal3))->n08, pLocal5);
    void* pLocal6 = sub_0000000140357540(&pArg1->n1A0);
    void* pLocal7 = sub_0000000140363580(&pLocal3);
    sub_0000000141975770(pLocal6, pLocal7, nArg4);
    sub_00000001403555E0((void**)pArg2, &pLocal3);
    sub_0000000140356950(&pLocal3);
    return pArg2;
}

// 0x0000000143F9A640
static void* sub_0000000143F9A640(Object_143F9A640* pArg1, int* pArg2, void* pArg3, void* pArg4, int* pArg5)
{
    pArg1->n00 = *pArg2;
    pArg1->p08 = pArg3;
    pArg1->p10 = pArg4;
    pArg1->n18 = *pArg5;
    return pArg1;
}

// 0x0000000143F9A6B0
static void* sub_0000000143F9A6B0(Object_143F9A6B0* pArg1, void** pArg2, int* pArg3, int* pArg4, void** pArg5, int* pArg6, int* pArg7, int* pArg8)
{
    pArg1->p00 = *pArg2;
    pArg1->n08 = *pArg3;
    pArg1->n0C = *pArg4;
    pArg1->p10 = *pArg5;
    pArg1->n18 = *pArg6;
    pArg1->n1C = *pArg7;
    pArg1->n20 = *pArg8;
    return pArg1;
}

// 0x0000000143F9A870
unsigned char sub_0000000143F9A870(Object_143F9A870* pArg1, unsigned char nArg2)
{
    int nLocal1 = pArg1->n00 * pArg1->n18;
    int nLocal2 = nLocal1 + pArg1->n18;
    void* pLocal3 = pArg1->p08;
    sub_0000000143F9AAC0((Object_143F9AAC0_1*)pLocal3, (unsigned int)nLocal1, (unsigned int)nLocal2);
    sub_000000014154EAF0(pArg1->p10);
    return 1;
}

// 0x0000000143F9AAC0
static void sub_0000000143F9AAC0(Object_143F9AAC0_1* pArg1, unsigned int nArg2, unsigned int nArg3)
{
    Object_143F9AAC0 tLocal1;
    ZoneScoped(&tLocal1, g_00000001489D7428, 1);
    unsigned int nLocal2 = nArg2;
    for (; nLocal2 < nArg3; ++nLocal2)
    {
        Object_143F9AAC0_6* pLocal3 = (Object_143F9AAC0_6*)((int*)pArg1->p00 + (pArg1->n0C * (nLocal2 * 2)));
        Object_143F9AAC0_8* pLocal4 = (Object_143F9AAC0_8*)((int*)pArg1->p00 + (pArg1->n0C * (nLocal2 * 2 + 1)));
        unsigned long long nLocal5 = pArg1->p10->a30[0] + (unsigned long long)(pArg1->n18 * (nLocal2 * 2));
        unsigned long long nLocal6 = pArg1->p10->a30[0] + (unsigned long long)(pArg1->n18 * (nLocal2 * 2 + 1));
        unsigned long long nLocal7 = pArg1->p10->a30[1] + (unsigned long long)(pArg1->n1C * nLocal2);
        unsigned long long nLocal8 = pArg1->p10->a30[2] + (unsigned long long)(pArg1->n20 * nLocal2);
        unsigned int nLocal9 = 0;
        for (; nLocal9 < pArg1->n08; ++nLocal9)
        {
            int nLocal10 = ((Object_143F9AAC0_3*)nLocal7)->n00 - 128;
            ++nLocal7;
            int nLocal11 = nLocal10;
            int nLocal12 = ((Object_143F9AAC0_4*)nLocal8)->n00 - 128;
            ++nLocal8;
            int nLocal13 = nLocal12;
            int nLocal14 = nLocal13 * 409 + 128;
            int nLocal15 = -(nLocal13 * 208) - nLocal11 * 100 + 128;
            int nLocal16 = nLocal11 * 516 + 128;
            int nLocal17 = (((Object_143F9AAC0_5*)nLocal5)->n00 - 16) * 298;
            ++nLocal5;
            int nLocal18 = nLocal17;
            int nLocal19 = sub_0000000143F9B350(nLocal18 + nLocal14);
            int nLocal20 = sub_0000000143F9B350(nLocal18 + nLocal15);
            int nLocal21 = sub_0000000143F9B350(nLocal18 + nLocal16);
            int nLocal22 = 255;
            pLocal3->n00 = nLocal22 << 24 | nLocal21 << 16 | nLocal20 << 8 | nLocal19;
            pLocal3 = (Object_143F9AAC0_6*)(&pLocal3->n04);
            int nLocal23 = (((Object_143F9AAC0_7*)nLocal6)->n00 - 16) * 298;
            ++nLocal6;
            nLocal18 = nLocal23;
            nLocal19 = sub_0000000143F9B350(nLocal18 + nLocal14);
            nLocal20 = sub_0000000143F9B350(nLocal18 + nLocal15);
            nLocal21 = sub_0000000143F9B350(nLocal18 + nLocal16);
            nLocal22 = 255;
            pLocal4->n00 = nLocal22 << 24 | nLocal21 << 16 | nLocal20 << 8 | nLocal19;
            pLocal4 = (Object_143F9AAC0_8*)(&pLocal4->n04);
            int nLocal24 = (((Object_143F9AAC0_5*)nLocal5)->n00 - 16) * 298;
            ++nLocal5;
            nLocal18 = nLocal24;
            nLocal19 = sub_0000000143F9B350(nLocal18 + nLocal14);
            nLocal20 = sub_0000000143F9B350(nLocal18 + nLocal15);
            nLocal21 = sub_0000000143F9B350(nLocal18 + nLocal16);
            nLocal22 = 255;
            pLocal3->n00 = nLocal22 << 24 | nLocal21 << 16 | nLocal20 << 8 | nLocal19;
            pLocal3 = (Object_143F9AAC0_6*)(&pLocal3->n04);
            int nLocal25 = (((Object_143F9AAC0_7*)nLocal6)->n00 - 16) * 298;
            ++nLocal6;
            nLocal18 = nLocal25;
            nLocal19 = sub_0000000143F9B350(nLocal18 + nLocal14);
            nLocal20 = sub_0000000143F9B350(nLocal18 + nLocal15);
            nLocal21 = sub_0000000143F9B350(nLocal18 + nLocal16);
            nLocal22 = 255;
            pLocal4->n00 = nLocal22 << 24 | nLocal21 << 16 | nLocal20 << 8 | nLocal19;
            pLocal4 = (Object_143F9AAC0_8*)(&pLocal4->n04);
        }
    }
    sub_000000014033AAB0(&tLocal1);
}

// 0x0000000143F9B260
void sub_0000000143F9B260(Object_143F9B260_1* pArg1, void* pArg2)
{
    Object_143F9B260 tLocal1;
    tLocal1 = *(Object_143F9B260*)sub_0000000143F9B2D0(&pArg1->n08);
    sub_0000000143F9A7F0(&tLocal1, ((Object_143F9B260_3*)sub_0000000140352180(pArg2))->p00);
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143F98AA0, 0x0000000143F99340
