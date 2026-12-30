// Source/D2Client/Engine/VideoReader.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 5 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "tracy/Tracy.hpp"
#include "D2Client/EnginePrivate.h"
#include "D2Client/Types.h"


struct Holder;
struct Interface_143EC6F10;
struct Interface_143EC6F10_1;
struct Interface_143EC7320;
struct Interface_143EC7320_1;
struct Interface_143EC7320_2;
struct Object_1419A8F70_1;
struct Object_143EC7240;
struct Object_143EC7240_1;
struct Object_143EC7320_1;
struct Object_143EC7320_3;
struct Object_143EC7320_4;
struct Temp;
struct sub_00000001419A91C0_Object;


struct VideoReader
{
    void FlipBuffers(bool bAsync);          // 0x0000000143EC6F10
    int Read(long long nOffset, long nSize, unsigned char* pBuffer);   // 0x0000000143EC7550
};
struct Object_143EC7240_1
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_143EC7240
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Holder
{
    void* p00;                              // 0x00
    void* ppHead;                           // 0x08
    unsigned int nHasBits;                  // 0x10
};
struct Interface_143EC6F10
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*, Object_143EC6F10_2);
    virtual long long vf5();
    virtual void* vf6();
};
struct Interface_143EC6F10_1
{
    virtual void vf0();
    virtual void* vf1(int, int);
};
struct Interface_143EC7320
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*, Object_143EC7320_1);
};
struct Interface_143EC7320_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(Temp);
};
struct Interface_143EC7320_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(Temp);
};
   // eight bytes passed as an object
struct Object_143EC7320_1
{
    long long _unk0x00[2];
};
struct Object_143EC7320_3
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_143EC7320_4
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Temp
{
    void* p;                                // 0x00
};

extern char g_00000001489B0648[];   // 0x00000001489B0648
extern char g_0000000145DD40A0[];   // 0x0000000145DD40A0


struct Object_143EC7550_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned int n10;                   // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    int n20;                            // 0x20
    int n24;                            // 0x24
    unsigned char n28;                  // 0x28
};
struct Object_143EC7550_2
{
    unsigned int n00;                   // 0x00
};
struct Interface_143EC7550
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(unsigned long long);
};

// 0x0000000143EC6F10
void VideoReader::FlipBuffers(bool nArg2)
{
#line 71 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\VideoReader.cpp"
    ZoneScoped;
    if (((D2VideoReaderStrc*)this)->p38)
    {
        int nLocal2;
        ((Interface_143EC6F10*)((D2VideoReaderStrc*)this)->p08)->vf4(&nLocal2, *(Object_143EC6F10_2*)(&((D2VideoReaderStrc*)this)->p38));
    }
    sub_0000000143EC7B50(&((D2VideoReaderStrc*)this)->p28, &((D2VideoReaderStrc*)this)->n18);
    if (!((D2VideoReaderStrc*)this)->p28)
    {
        void* pLocal3 = FOG_GetAllocator();
        ((D2VideoReaderStrc*)this)->p28 = ((Interface_143EC6F10_1*)pLocal3)->vf1(0x20000, 16);
    }
    int nLocal4 = (int)(long long)((char*)((Interface_143EC6F10*)((D2VideoReaderStrc*)this)->p08)->vf6() - (char*)((Interface_143EC6F10*)((D2VideoReaderStrc*)this)->p08)->vf5());
    if (!nLocal4)
    {
        sub_00000001419A91F0((Object_1419A91F0*)((D2VideoReaderStrc*)this)->p08, 0);
        nLocal4 = ((D2VideoReaderStrc*)this)->n10;
    }
    ((D2VideoReaderStrc*)this)->n30 = (int)((Interface_143EC6F10*)((D2VideoReaderStrc*)this)->p08)->vf5();
    ((D2VideoReaderStrc*)this)->n34 = (*(unsigned int*)&((Object_1403426F0_3*)Min(g_00000001489B0648, &nLocal4))->n00);
    if (nArg2)
    {
        Object_143EC6F10_2 tLocal5 = {};
        *(Object_143EC6F10_2*)(&((D2VideoReaderStrc*)this)->p38) = *(Object_143EC6F10_2*)(&tLocal5);
        FReadFile((Object_1419A8F70_1*)((D2VideoReaderStrc*)this)->p08, ((D2VideoReaderStrc*)this)->p28, (void*)(unsigned long long)((D2VideoReaderStrc*)this)->n34, 0);
    }
    else
    {
        *(Object_143EC6F10_2*)(&((D2VideoReaderStrc*)this)->p38) = sub_00000001419A9070((Object_1419A91F0*)((D2VideoReaderStrc*)this)->p08, ((D2VideoReaderStrc*)this)->p28, (void*)(unsigned long long)((D2VideoReaderStrc*)this)->n34, 2, 0);
    }
}

// 0x0000000143EC7200
void sub_0000000143EC7200(Object_14103D930* pArg1)
{
    pArg1->p00 = g_0000000145DD40A0;
    sub_0000000143EC7320((Object_14103D930*)pArg1);
    sub_000000014103DC30(pArg1);
}

// 0x0000000143EC7240
unsigned char sub_0000000143EC7240(D2VideoReaderStrc* pArg1, void* pArg2)
{
    (*(sub_00000001419A91C0_Object **)&pArg1->p08) = (sub_00000001419A91C0_Object*)FOpenFile(pArg2, 1);
    if (!((sub_00000001419A91C0_Object *)pArg1->p08))
        return 0;
    pArg1->n10 = sub_00000001419A91C0(((sub_00000001419A91C0_Object *)pArg1->p08));
    Object_143EC7240 tLocal1;
    tLocal1.p00 = nullptr;
    tLocal1.n08 = 0;
    tLocal1.n0C = 0;
    (*(Object_143EC7240*)&pArg1->p28) = tLocal1;
    Object_143EC7240_1 tLocal2;
    tLocal2.p00 = nullptr;
    tLocal2.n08 = 0;
    tLocal2.n0C = 0;
    (*(Object_143EC7240_1*)&pArg1->n18) = tLocal2;
    ((VideoReader*)pArg1)->FlipBuffers(true);
    ((VideoReader*)pArg1)->FlipBuffers(false);
    return 1;
}

// 0x0000000143EC7320
void sub_0000000143EC7320(Object_14103D930* pArg1)
{
    if (pArg1->p38)
    {
        int nLocal1;
        ((Interface_143EC7320*)pArg1->p08)->vf4(&nLocal1, *(Object_143EC7320_1*)(&pArg1->p38));
        Object_143EC7320_1 tLocal2 = {};
        *(Object_143EC7320_1*)(&pArg1->p38) = tLocal2;
    }
    if (pArg1->p08)
    {
        sub_00000001419A8F50(pArg1->p08);
        pArg1->n10 = 0;
        pArg1->p08 = 0;
    }
    if (pArg1->p28)
    {
        void* pLocal3 = FOG_GetAllocator();
        ((Interface_143EC7320_1*)pLocal3)->vf4(Temp{ pArg1->p28 });
        Object_143EC7320_3 tLocal4;
        tLocal4.p00 = 0;
        tLocal4.n08 = 0;
        tLocal4.n0C = 0;
        *(Object_143EC7320_1*)(&pArg1->p28) = *(Object_143EC7320_1*)(&tLocal4);
    }
    if (pArg1->p18)
    {
        void* pLocal5 = FOG_GetAllocator();
        ((Interface_143EC7320_2*)pLocal5)->vf4(Temp{ pArg1->p18 });
        Object_143EC7320_4 tLocal6;
        tLocal6.p00 = 0;
        tLocal6.n08 = 0;
        tLocal6.n0C = 0;
        *(Object_143EC7320_1*)(&pArg1->p18) = *(Object_143EC7320_1*)(&tLocal6);
    }
}

// 0x0000000143EC7550
int VideoReader::Read(long long pArg2, long nArg3, unsigned char* pArg4)
{
#line 113 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\VideoReader.cpp"
    ZoneScoped;
    if (!((Object_143EC7550_1*)this)->p08)
    {
        return -1;
    }
    if (pArg2 < 0 || pArg2 >= (long long)(unsigned long long)((Object_143EC7550_1*)this)->n10)
    {
        return -1;
    }
    if (nArg3 < 0)
    {
        return -1;
    }
    if (!nArg3)
    {
        return 0;
    }
    while (nArg3 > 0)
    {
        void* pLocal7 = &((Object_143EC7550_1*)this)->p18;
        if (sub_0000000143EC7C00((Object_143EC7C00*)pLocal7, pArg2))
        {
            unsigned int nLocal8 = *(int*)&pArg2 - ((Object_143EC7550_1*)this)->n20;
            int nLocal9 = ((Object_143EC7550_1*)this)->n24 - nLocal8;
            int nLocal10 = nArg3;
            unsigned int nLocal11 = ((Object_143EC7550_2*)Min(&nLocal10, &nLocal9))->n00;
            nArg3 -= nLocal11;
            memcpy(pArg4, (char*)((Object_143EC7550_1*)this)->p18 + nLocal8, (unsigned long long)nLocal11);
            pArg4 += nLocal11;
            pArg2 += nLocal11;
        }
        else
        {
            void* pLocal12 = &((Object_143EC7550_1*)this)->n28;
            if (!sub_0000000143EC7C00((Object_143EC7C00*)pLocal12, pArg2))
            {
                unsigned int nLocal13 = (unsigned int)(*(int*)&pArg2) / 0x20000 * 0x20000;
                ((Interface_143EC7550*)((Object_143EC7550_1*)this)->p08)->vf7((unsigned long long)nLocal13);
                FlipBuffers(true);
            }
            FlipBuffers(false);
        }
    }
    return 0;
}

// 0x0000000143EC7800
int sub_0000000143EC7800(Holder* pHolder, unsigned long long* pSize, unsigned long long* pCapacity)
{
    if (!pHolder->ppHead)
    {
        return -1;
    }
    if (pSize)
    {
        *pSize = pHolder->nHasBits;
    }
    if (pCapacity)
    {
        *pCapacity = pHolder->nHasBits;
    }
    return 0;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 
