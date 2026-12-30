// Source/D2Client/Engine/VideoDecoder.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 12 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2R/ProgramTypes.h"
#include "tracy/Tracy.hpp"
#include <new>
#include "bc/assert.h"
#include "intrin.h"
#include "D2Client/EnginePrivate.h"
#include "D2Client/Types.h"


struct Buffer;
struct D2VideoDecoderStrc;
struct Interface_143F98490;
struct Interface_143F98490_1;
struct Interface_143F98490_2;
struct Object_142EC00B0;
struct Object_143F98490_1;
struct Object_143F98490_3;
struct Object_143F98490_4;
struct Object_143F98AA0_1;
struct Object_143F99340_1;
struct Object_143F996D0;
struct Object_143F997B0;
struct Object_143F998C0_1;
struct Object_143F9A360_2;
struct Object_143F9A640;
struct Object_143F9A6B0;
struct Object_143F9A870;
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
struct Temp;
struct TempA;
struct sub_0000000142E707A0_Record;


struct VideoDecoder
{
    void DecodeYCbCrBuffer420(vpx_image* image);   // 0x0000000143F98490
    bool DecodeFrame(const unsigned char* pData, unsigned long long nSize, const unsigned char* pAlpha, unsigned long long nAlphaSize);   // 0x0000000143F998C0
    void DecodeYCbCrBuffer420A(vpx_image* image, vpx_image* alphaImage);   // 0x0000000143F98AA0
    void DecodeYCbCrBuffer444(vpx_image* image);   // 0x0000000143F99340
};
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
struct Object_143F9A640
{
    int n00;                                // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    int n18;                                // 0x18
};
struct Object_143F9A6B0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    Object_143F9AAC0_2* p10;                // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
};
struct Object_143F98490_1
{
    char _unk0x00[0x80];
    Object_143F98490_3* p80;            // 0x80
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
struct Object_143F998C0_1
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
    int n28;                                // 0x28
};
struct Object_143F9A360_2
{
    void* _unk0x00[5];
};
struct Object_143F9A870
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    int n18;                                // 0x18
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

extern char g_00000001489D7428[];   // 0x00000001489D7428



static void sub_0000000143F99A90(void* pArg1);
static void* sub_0000000143F9A360(Object_14034EB50* pArg1, void* pArg2, void* pArg3, int nArg4, unsigned char nArg5);
static void* sub_0000000143F9A640(Object_143F9A640* pArg1, int* pArg2, void* pArg3, void* pArg4, int* pArg5);
static void* sub_0000000143F9A6B0(Object_143F9A6B0* pArg1, void** pArg2, int* pArg3, int* pArg4, void** pArg5, int* pArg6, int* pArg7, int* pArg8);
unsigned char sub_0000000143F9A870(Object_143F9A870* pArg1, unsigned char nArg2);
static void sub_0000000143F9AAC0(Object_143F9A6B0* pArg1, unsigned int nArg2, unsigned int nArg3);
void sub_0000000143F9B260(Object_143F9B260_1* pArg1, void* pArg2);


struct Object_143F98AA0_4;
struct Object_143F98AA0_1
{
    char _unk0x00[0x80];
    Object_143F98AA0_4* p80;            // 0x80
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

struct Object_143F99340_3;
struct Object_143F99340_1
{
    char _unk0x00[0x80];
    Object_143F99340_3* p80;            // 0x80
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
void VideoDecoder::DecodeYCbCrBuffer420(vpx_image* image)
{
#line 63 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\VideoDecoder.cpp"
    ZoneScoped;
    if (!((Object_143F98490_1*)this)->p80)
    {
        return;
    }
#line 68 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\VideoDecoder.cpp"
    BC_ASSERT(image);
#line 69 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\VideoDecoder.cpp"
    BC_ASSERT(image->fmt == VPX_IMG_FMT_I420);
    int nLocal2 = 4;
    unsigned int nLocal3 = image->d_w * 4 + 1023 & 0xFFFFFC00;
    ((Object_143F98490_1*)this)->p80->n20 = nLocal3;
    void* pLocal4 = sub_00000001409A1AB0(&((Object_143F98490_1*)this)->p80->n08);
    if (false)
    {
        sub_00000001403EAB10(&pLocal4);
    }
    void* pLocal5 = &((Object_143F98490_1*)this)->p80->n08;
    sub_000000014099EA70(pLocal5, (void*)(unsigned long long)(nLocal3 * image->d_h / 4));
    void* pLocal6 = GetData(&((Object_143F98490_1*)this)->p80->n08);
    if (pLocal4 != sub_00000001409A1AB0(&((Object_143F98490_1*)this)->p80->n08) || !((Object_143F98490_1*)this)->p80->p00)
    {
        Object_143F98490_4 tLocal7;
        tLocal7.n00 = 0;
        tLocal7.n04 = 0x1007;
        tLocal7.n08 = 0;
        tLocal7.n0C = 0;
        tLocal7.n10 = 0;
        __stosb((unsigned char*)(&tLocal7.n18), 0, 8);
        sub_000000014101D1C0(&tLocal7.n18);
        tLocal7.n0C = ((int(*)(void*))sub_00000001403D26B0)((void*)((long long)sub_00000001409A1AB0(&((Object_143F98490_1*)this)->p80->n08) << 2));
        sub_000000014101EE10(&tLocal7.n18, (void*)"Cutscene upload");
        if (((Object_143F98490_1*)this)->p80->p00)
        {
            void* pLocal8 = &((Object_1404EA4F0_1*)sub_0000000142B782F0())->n348;
            void* pLocal9 = ((Object_143F98490_1*)this)->p80->p00;
            sub_0000000142EC00B0((Object_142EC00B0*)pLocal8, pLocal9);
        }
        void* pLocal10 = ((Object_1404EA4F0_1*)sub_0000000142B782F0())->p10;
        void* pLocal11;
        ((Interface_143F98490*)pLocal10)->vf2(&pLocal11, &tLocal7, 9, Temp{ ((Object_143F98490_1*)this)->p80 });
    }
    void* pLocal12 = ((Object_1404EA4F0_1*)sub_0000000142B782F0())->p10;
    pLocal6 = ((Interface_143F98490_1*)pLocal12)->vf13(TempA{ ((Object_143F98490_1*)this)->p80->p00 }, 0, 0);
    unsigned int nLocal13 = image->d_w;
    int nLocal14 = nLocal13 / 2;
    unsigned int nLocal15 = image->d_h;
    unsigned int nLocal16 = nLocal15 / 2;
    int nLocal17 = nLocal3 / 4;
    int nLocal18 = image->stride[0];
    int nLocal19 = image->stride[1];
    int nLocal20 = image->stride[2];
    Object_143F9A6B0 tLocal21;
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
            Object_143F9A640 tLocal28;
            void* pLocal27 = sub_0000000143F9A640((Object_143F9A640*)(&tLocal28), &nLocal25, &tLocal21, &nLocal24, &nLocal23);
            void* pLocal29;
            sub_0000000143F9A360((Object_14034EB50*)pLocal26, &pLocal29, pLocal27, 2, 1);
            sub_0000000140356950(&pLocal29);
        }
        else
        {
            unsigned int nLocal30 = nLocal25 * nLocal23;
            unsigned int nLocal31 = nLocal16;
            sub_0000000143F9AAC0((Object_143F9A6B0*)(&tLocal21), nLocal30, nLocal31);
            sub_000000014154EAF0(&nLocal24);
        }
    }
    while (sub_0000000142B58FC0(&nLocal24, 2) > 0)
    {
        sub_000000014378FC10();
    }
    void* pLocal32 = ((Object_1404EA4F0_1*)sub_0000000142B782F0())->p10;
    ((Interface_143F98490_2*)pLocal32)->vf14(Temp{ ((Object_143F98490_1*)this)->p80->p00 });
}

// 0x0000000143F98AA0
void VideoDecoder::DecodeYCbCrBuffer420A(vpx_image* image, vpx_image* alphaImage)
{
#line 217 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\VideoDecoder.cpp"
    ZoneScoped;
    if (!((Object_143F98AA0_1*)this)->p80)
    {
        return;
    }
#line 222 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\VideoDecoder.cpp"
    BC_ASSERT(image);
#line 223 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\VideoDecoder.cpp"
    BC_ASSERT(alphaImage);
#line 224 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\VideoDecoder.cpp"
    BC_ASSERT(image->fmt == VPX_IMG_FMT_I420);
#line 225 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\VideoDecoder.cpp"
    BC_ASSERT(alphaImage->fmt == VPX_IMG_FMT_I420);
    int nLocal2 = 4;
    unsigned int nLocal3 = image->d_w * 4 + 1023 & 0xFFFFFC00;
    ((Object_143F98AA0_1*)this)->p80->n20 = nLocal3;
    void* pLocal4 = &((Object_143F98AA0_1*)this)->p80->n08;
    sub_000000014099EA70(pLocal4, (void*)(unsigned long long)(nLocal3 * image->d_h / 4));
    unsigned int nLocal5 = image->d_w;
    unsigned int nLocal6 = nLocal5 / 2;
    unsigned int nLocal7 = image->d_h;
    unsigned int nLocal8 = nLocal7 / 2;
    int nLocal9 = nLocal3 / 4;
    int strideY = image->stride[0];
    int nLocal11 = image->stride[1];
    int nLocal12 = image->stride[2];
#line 247 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\VideoDecoder.cpp"
    BC_ASSERT(strideY == alphaImage->stride[0]);
    void* pLocal13 = GetData(&((Object_143F98AA0_1*)this)->p80->n08);
    unsigned int nLocal14 = 0;
    for (; nLocal14 < nLocal8; ++nLocal14)
    {
        Object_143F98AA0_8* pLocal15 = (Object_143F98AA0_8*)((int*)pLocal13 + (nLocal9 * (nLocal14 * 2)));
        Object_143F98AA0_10* pLocal16 = (Object_143F98AA0_10*)((int*)pLocal13 + (nLocal9 * (nLocal14 * 2 + 1)));
        unsigned long long nLocal17 = (unsigned long long)image->planes[0] + (unsigned long long)(strideY * (nLocal14 * 2));
        unsigned long long nLocal18 = (unsigned long long)image->planes[0] + (unsigned long long)(strideY * (nLocal14 * 2 + 1));
        unsigned long long nLocal19 = (unsigned long long)image->planes[1] + (unsigned long long)(nLocal11 * nLocal14);
        unsigned long long nLocal20 = (unsigned long long)image->planes[2] + (unsigned long long)(nLocal12 * nLocal14);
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
            int nLocal34 = ((unsigned char*)((void*)(unsigned long long)alphaImage->planes[0]))[(nLocal17 - (unsigned long long)image->planes[0]) - 1];
            nLocal34 = 255;
            pLocal15->n00 = nLocal34 << 24 | nLocal33 << 16 | nLocal32 << 8 | nLocal31;
            pLocal15 = (Object_143F98AA0_8*)(&pLocal15->n04);
            int nLocal35 = ((Object_143F98AA0_9*)nLocal18)->n00;
            ++nLocal18;
            nLocal30 = nLocal35;
            nLocal31 = sub_0000000143F9B350(nLocal30 + nLocal26);
            nLocal32 = sub_0000000143F9B350(nLocal30 + nLocal27);
            nLocal33 = sub_0000000143F9B350(nLocal30 + nLocal28);
            nLocal34 = ((unsigned char*)((void*)(unsigned long long)alphaImage->planes[0]))[(nLocal18 - (unsigned long long)image->planes[0]) - 1];
            pLocal16->n00 = nLocal34 << 24 | nLocal33 << 16 | nLocal32 << 8 | nLocal31;
            pLocal16 = (Object_143F98AA0_10*)(&pLocal16->n04);
            int nLocal36 = ((Object_143F98AA0_7*)nLocal17)->n00;
            ++nLocal17;
            nLocal30 = nLocal36;
            nLocal31 = sub_0000000143F9B350(nLocal30 + nLocal26);
            nLocal32 = sub_0000000143F9B350(nLocal30 + nLocal27);
            nLocal33 = sub_0000000143F9B350(nLocal30 + nLocal28);
            nLocal34 = ((unsigned char*)((void*)(unsigned long long)alphaImage->planes[0]))[(nLocal17 - (unsigned long long)image->planes[0]) - 1];
            pLocal15->n00 = nLocal34 << 24 | nLocal33 << 16 | nLocal32 << 8 | nLocal31;
            pLocal15 = (Object_143F98AA0_8*)(&pLocal15->n04);
            int nLocal37 = ((Object_143F98AA0_9*)nLocal18)->n00;
            ++nLocal18;
            nLocal30 = nLocal37;
            nLocal31 = sub_0000000143F9B350(nLocal30 + nLocal26);
            nLocal32 = sub_0000000143F9B350(nLocal30 + nLocal27);
            nLocal33 = sub_0000000143F9B350(nLocal30 + nLocal28);
            nLocal34 = ((unsigned char*)((void*)(unsigned long long)alphaImage->planes[0]))[(nLocal18 - (unsigned long long)image->planes[0]) - 1];
            pLocal16->n00 = nLocal34 << 24 | nLocal33 << 16 | nLocal32 << 8 | nLocal31;
            pLocal16 = (Object_143F98AA0_10*)(&pLocal16->n04);
        }
    }
}

// 0x0000000143F99340
void VideoDecoder::DecodeYCbCrBuffer444(vpx_image* image)
{
#line 311 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\VideoDecoder.cpp"
    ZoneScoped;
    if (!((Object_143F99340_1*)this)->p80)
    {
        return;
    }
#line 316 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\VideoDecoder.cpp"
    BC_ASSERT(image);
#line 317 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\VideoDecoder.cpp"
    BC_ASSERT(image->fmt == VPX_IMG_FMT_I444);
    int nLocal2 = 4;
    unsigned int nLocal3 = image->d_w * 4 + 1023 & 0xFFFFFC00;
    ((Object_143F99340_1*)this)->p80->n20 = nLocal3;
    void* pLocal4 = &((Object_143F99340_1*)this)->p80->n08;
    sub_000000014099EA70(pLocal4, (void*)(unsigned long long)(nLocal3 * image->d_h / 4));
    unsigned int nLocal5 = image->d_w;
    unsigned int nLocal6 = image->d_h;
    int nLocal7 = nLocal3 / 4;
    int nLocal8 = image->stride[0];
    int nLocal9 = image->stride[1];
    int nLocal10 = image->stride[2];
    void* pLocal11 = GetData(&((Object_143F99340_1*)this)->p80->n08);
    unsigned int nLocal12 = 0;
    for (; nLocal12 < nLocal6; ++nLocal12)
    {
        Object_143F99340_7* pLocal13 = (Object_143F99340_7*)((int*)pLocal11 + (nLocal7 * nLocal12));
        unsigned long long nLocal14 = (unsigned long long)image->planes[0] + (unsigned long long)(nLocal8 * nLocal12);
        unsigned long long nLocal15 = (unsigned long long)image->planes[1] + (unsigned long long)(nLocal9 * nLocal12);
        unsigned long long nLocal16 = (unsigned long long)image->planes[2] + (unsigned long long)(nLocal10 * nLocal12);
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
bool VideoDecoder::DecodeFrame(const unsigned char* pArg2, unsigned long long pArg3, const unsigned char* pArg4, unsigned long long pArg5)
{
#line 466 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\VideoDecoder.cpp"
    ZoneScoped;
    if (!((D2VideoDecoderStrc*)this)->p80)
    {
        return false;
    }
    void* pLocal3 = nullptr;
    vpx_image* pLocal4 = nullptr;
    {
#line 476 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\VideoDecoder.cpp"
        ZoneScopedN("libvpx decoding");
        if (pArg4)
            pLocal3 = sub_0000000143F983F0((void*)pArg4, (void*)pArg5, &((D2VideoDecoderStrc*)this)->n40);
        pLocal4 = (vpx_image*)sub_0000000143F983F0((void*)pArg2, (void*)pArg3, &((D2VideoDecoderStrc*)this)->n08);
    }
    if (!pLocal4)
    {
        return false;
    }
    ((D2VideoDecoderStrc*)this)->p80->n24 = (*(int*)&pLocal4->d_w);
    ((D2VideoDecoderStrc*)this)->p80->n28 = (*(int*)&pLocal4->d_h);
    int nLocal7 = pLocal4->fmt;
    if (nLocal7 == VPX_IMG_FMT_I420)
    {
        if (((D2VideoDecoderStrc*)this)->n78 && pLocal3)
            DecodeYCbCrBuffer420A((vpx_image*)pLocal4, (vpx_image*)pLocal3);
        else
            DecodeYCbCrBuffer420((vpx_image*)pLocal4);
    }
    else if (nLocal7 == VPX_IMG_FMT_I444)
        DecodeYCbCrBuffer444((vpx_image*)pLocal4);
    return true;
}

// 0x0000000143F99A90
static void sub_0000000143F99A90(void* pArg1)
{
    D2StringStrc tLocal1;
    InlineString16(&tLocal1);
    sub_000000014033D8E0(&tLocal1, sub_00000001442AEA00((Object_1442AEA00*)pArg1));
    sub_000000014033D8E0(&tLocal1, (void*)"\n");
    void* pLocal2 = sub_00000001442AEA50((Object_1442AEA00*)pArg1);
    if (pLocal2)
    {
        sub_000000014033D8E0(&tLocal1, pLocal2);
    }
#line 57 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\VideoDecoder.cpp"
    BC_ASSERT_SAY(false, (&c0 = *(char*)(&tLocal1)), "false", "error.c_str()", void* pLocal1 = c_str((&c0)); return sub_0000000141564470((bcErrorRecord*)&record, *(void*const*)(&pLocal1)););
    FreeBuffer(*(Buffer*)(&tLocal1));
}

// 0x0000000143F9A360
static void* sub_0000000143F9A360(Object_14034EB50* pArg1, void* pArg2, void* pArg3, int pri, unsigned char nArg5)
{
#line 264 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\Jobs.h"
    BC_ASSERT_TEXT(!sub_000000014033AD00(&pArg1->m_shutdown), "!m_shutdown", "Cannot enqueue a job before initializing the job system or while shutting down!");
#line 267 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\Jobs.h"
    BC_ASSERT_NAMED(sub_0000000140356FE0(sub_0000000140357720(nArg5, 2)) || pri == 0, "!(flags & JobMask::FileOperation) || pri == JobPriority::Normal", "\"FileOperation jobs may never be higher priority than normal or they may starve other critical work!\\n\" \"Ensure that all calls to EnqueueJob in code do not violate this rule!\"\0", "FileOperation jobs may never be higher priority than normal or they may starve other critical work!\nEnsure that all calls to EnqueueJob in code do not violate this rule!");
    if (sub_0000000140357710(sub_0000000140357720(nArg5, 2)))
        pri = 0;
    void* pLocal1 = sub_0000000141974F10((void*)72, (void*)8);
    void* pLocal2 = operator new(72, pLocal1);
    void* pLocal3;
    sub_0000000140355620(&pLocal3, sub_0000000140354380(pLocal2, &pArg1->n1A8));
    ((Object_14034EB50_1*)sub_0000000140357520(&pLocal3))->n2B = nArg5;
    Object_143F9A360_2 tLocal4;
    void* pLocal5 = sub_0000000143F9A5F0(&tLocal4, sub_0000000143F9A5E0(pArg3));
    sub_0000000143F9A260(&((Object_14034EB50_1*)sub_0000000140357520(&pLocal3))->n08, pLocal5);
    void* pLocal6 = sub_0000000140357540(&pArg1->n1A0);
    void* pLocal7 = sub_0000000140363580(&pLocal3);
    sub_0000000141975770(pLocal6, pLocal7, pri);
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
    (*(void **)&pArg1->p10) = *pArg5;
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
    sub_0000000143F9AAC0((Object_143F9A6B0*)pLocal3, (unsigned int)nLocal1, (unsigned int)nLocal2);
    sub_000000014154EAF0(pArg1->p10);
    return 1;
}

// 0x0000000143F9AAC0
static void sub_0000000143F9AAC0(Object_143F9A6B0* pArg1, unsigned int nArg2, unsigned int nArg3)
{
    tracy::ScopedZone ___tracy_scoped_zone((const tracy::SourceLocationData*)g_00000001489D7428);   // line 114; the record names a lambda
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
        for (; nLocal9 < (*(unsigned int*)&pArg1->n08); ++nLocal9)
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
}

// 0x0000000143F9B260
void sub_0000000143F9B260(Object_143F9B260_1* pArg1, void* pArg2)
{
    Object_143F9B260 tLocal1;
    tLocal1 = *(Object_143F9B260*)sub_0000000143F9B2D0(&pArg1->n08);
    sub_0000000143F9A7F0(&tLocal1, ((Object_143F9B260_3*)sub_0000000140352180(pArg2))->p00);
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 
