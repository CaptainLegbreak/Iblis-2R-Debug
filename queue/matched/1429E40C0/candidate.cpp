// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429E2AF0;
struct Object_1429E2AF0_1;
struct Object_1429E2B80_1;
struct Object_1429E40C0;
struct Object_1429E40C0_1;
struct Object_1429E40C0_2;
struct Object_1429E40C0_3;
struct Object_1429E40C0_4;
struct Object_1429E40C0_5;
struct Object_1429E40C0_6;
struct Object_1429E40C0_7;
struct Object_1429E40C0_8;
struct Object_1429E40C0_9;
struct Object_1429E40C0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int _unk0x14;
    void* _unk0x18[1];
};
struct Object_1429E40C0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
};
struct Object_1429E40C0_2
{
    long long _unk0x00[66];
};
struct Object_1429E40C0_3
{
    char _unk0x00[0x4];
    float f04;                              // 0x04
    char _unk0x08[0xC];
};
struct Object_1429E40C0_4
{
    void* p00;                              // 0x00
};
struct Object_1429E40C0_5
{
    void* p00;                              // 0x00
    char _unk0x08[0xC];
    float f14;                              // 0x14
    char _unk0x18[0x4];
    float f1C;                              // 0x1C
};
struct Object_1429E40C0_6
{
    char _unk0x00[0x4];
    float f04;                              // 0x04
    char _unk0x08[0x4];
    float f0C;                              // 0x0C
    char _unk0x10[0x4];
    unsigned char n14;                      // 0x14
};
struct Object_1429E40C0_7
{
    void* p00;                              // 0x00
    char _unk0x08[0x14];
    float f1C;                              // 0x1C
};
struct Object_1429E40C0_8
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};
struct Object_1429E40C0_9
{
    char _unk0x00[0x8];
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};

float sub_0000000140421070(float);   // 0x0000000140421070
void* sub_000000014299C2E0(void*);   // 0x000000014299C2E0
void sub_000000014299C340(void*);   // 0x000000014299C340
namespace pmReplayAllocator {
void Delete(Object_1429E2AF0_1*, Object_1429E2AF0*);   // 0x00000001429E2AF0
}
void sub_00000001429E2B20(void*, void*);   // 0x00000001429E2B20
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_00000001429E2B80(void*, Object_1429E2B80_1*, int, float, void*);   // 0x00000001429E2B80
void sub_00000001429E31D0(void*, void*, int, void*, float);   // 0x00000001429E31D0
// iblis: differs the object is seen here through a placeholder type of this unit
extern "C" void* memset(void*, int, unsigned long long);
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429E40C0
void sub_00000001429E40C0(Object_1429E40C0_1* pArg1, Object_1429E40C0_6* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, void* pArg7)
{
    Object_1429E40C0 tLocal1;
    tLocal1.p00 = 0;
    tLocal1.p08 = 0;
    tLocal1.n10 = 0;
    void* pLocal2 = 0;
    int nLocal3 = 0;
    void* pLocal4;
    Object_1429E40C0_2 tLocal5;
    if (pArg1->n00 > 64)
    {
        pLocal4 = sub_000000014299C2E0((void*)((long long)(pArg1->n00 * 2 + 1) << 2));
    }
    else
    {
        pLocal4 = &tLocal5;
    }
    Object_1429E40C0_8* pLocal6 = (Object_1429E40C0_8*)((int*)pLocal4 + pArg1->n00);
    int nLocal7 = nArg6;
    ((Object_1429E40C0_3*)pArg2)[nArg3].f04 = (float)(nArg6 + pArg1->n04) + 1.0f;
    while (nLocal3 < pArg1->n04)
    {
        float fLocal8 = (float)nLocal7 + 0.0f;
        float fLocal9 = (float)nLocal7 + 1.0f;
        Object_1429E40C0_4* pLocal10 = (Object_1429E40C0_4*)(&pLocal2);
        memset(pLocal4, 0, (long long)pArg1->n00 << 2);
        memset(pLocal6, 0, (long long)(pArg1->n00 + 1) << 2);
        while (pLocal10->p00)
        {
            Object_1429E40C0_5* pLocal11 = (Object_1429E40C0_5*)pLocal10->p00;
            if (fLocal8 >= pLocal11->f1C)
            {
                pLocal10->p00 = pLocal11->p00;
                do
                {
                    pLocal11->f14 != 0.0f || (_wassert(L"z->direction", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imstb_truetype.h", 0xC63), 0);
                } while (false);
                pLocal11->f14 = 0.0f;
                pmReplayAllocator::Delete((Object_1429E2AF0_1*)(&tLocal1), (Object_1429E2AF0*)pLocal11);
            }
            else
            {
                pLocal10 = (Object_1429E40C0_4*)pLocal10->p00;
            }
        }
        while (fLocal9 >= pArg2->f04)
        {
            if (pArg2->f04 != pArg2->f0C)
            {
                Object_1429E40C0_7* pLocal12 = (Object_1429E40C0_7*)sub_00000001429E2B80(&tLocal1, (Object_1429E2B80_1*)pArg2, nArg5, fLocal8, pArg7);
                if (pLocal12)
                {
                    if (!nLocal3 && nArg6 && fLocal8 > pLocal12->f1C)
                    {
                        pLocal12->f1C = fLocal8;
                    }
                    do
                    {
                        pLocal12->f1C >= fLocal8 || (_wassert(L"z->ey >= scan_y_top", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imstb_truetype.h", 0xC76), 0);
                    } while (false);
                    pLocal12->p00 = pLocal2;
                    pLocal2 = pLocal12;
                }
            }
            pArg2 = (Object_1429E40C0_6*)(&pArg2->n14);
        }
        if (pLocal2)
        {
            sub_00000001429E31D0(pLocal4, &pLocal6->n04, pArg1->n00, pLocal2, fLocal8);
        }
        float fLocal13 = 0.0f;
        int nLocal14 = 0;
        for (; nLocal14 < pArg1->n00; ++nLocal14)
        {
            fLocal13 += ((float*)pLocal6)[nLocal14];
            float fLocal15 = ((float*)pLocal4)[nLocal14] + fLocal13;
            fLocal15 = sub_0000000140421070(fLocal15) * 255.0f + 0.5f;
            int nLocal16 = (int)fLocal15;
            if (nLocal16 > 255)
            {
                nLocal16 = 255;
            }
            ((unsigned char*)pArg1->p10)[nLocal3 * pArg1->n08 + nLocal14] = *(unsigned char*)((char*)&nLocal16 + 0);
        }
        pLocal10 = (Object_1429E40C0_4*)(&pLocal2);
        while (pLocal10->p00)
        {
            Object_1429E40C0_9* pLocal17 = (Object_1429E40C0_9*)pLocal10->p00;
            pLocal17->f08 += pLocal17->f0C;
            pLocal10 = (Object_1429E40C0_4*)pLocal10->p00;
        }
        ++nLocal7;
        ++nLocal3;
    }
    sub_00000001429E2B20(&tLocal1, pArg7);
    if (pLocal4 != &tLocal5)
    {
        sub_000000014299C340(pLocal4);
    }
}
