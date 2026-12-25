// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1437C7780;
struct Object_1437C7780_1;
struct Object_1437C7780_2;
struct Object_1437C7780_3;
struct Object_1437C7780_4;
struct Object_1437C7780_5;
struct Object_1437C7780_6;
struct Object_1437C7780_7;
struct Object_1437C7780_8;
struct Object_1437C7780_8
{
    char _unk0x00[0x1];
    unsigned char an01[1];                  // 0x01
};
struct Object_1437C7780_7
{
    char _unk0x00[0x1];
    unsigned char an01[1];                  // 0x01
};
struct Object_1437C7780_6
{
    char _unk0x00[0x1];
    unsigned char an01[1];                  // 0x01
};
struct Object_1437C7780_5
{
    char _unk0x00[0x1];
    unsigned char an01[1];                  // 0x01
};
struct Object_1437C7780_4
{
    char _unk0x00[0x1];
    unsigned char an01[1];                  // 0x01
};
struct Object_1437C7780_3
{
    char _unk0x00[0x1];
    unsigned char an01[1];                  // 0x01
};
struct Object_1437C7780_2
{
    virtual void Slot0();
    virtual void* Slot1(void*, int);
};
struct Object_1437C7780_1
{
    char _unk0x00[0x1];
    unsigned char an01[1];                  // 0x01
};
struct Object_1437C7780
{
    Object_1437C7780_1* p00;                // 0x00
    Object_1437C7780_1* p08;                // 0x08
    Object_1437C7780_1* p10;                // 0x10
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    Object_1437C7780_1* p20;                // 0x20
    Object_1437C7780_1* p28;                // 0x28
    Object_1437C7780_1* p30;                // 0x30
    Object_1437C7780_1* p38;                // 0x38
    long long n40;                          // 0x40
    Object_1437C7780_2* p48;                // 0x48
};

// 0x00000001437C7780
void* sub_00000001437C7780(Object_1437C7780* pArg1, Object_1437C7780_2* pArg2, void* pArg3, void* pArg4, void* pArg5, int nArg6, void* pArg7, void* pArg8, void* pArg9)
{
    pArg1->p00 = nullptr;
    pArg1->p08 = nullptr;
    pArg1->p10 = nullptr;
    pArg1->n18 = 0;
    pArg1->p20 = nullptr;
    pArg1->p28 = nullptr;
    pArg1->p30 = nullptr;
    pArg1->p38 = nullptr;
    pArg1->n40 = 0;
    pArg1->p48 = nullptr;
    Object_1437C7780_3* pLocal1 = pArg3 ? (Object_1437C7780_3*)strlen((const char*)pArg3) : nullptr;
    Object_1437C7780_4* pLocal2 = pArg4 ? (Object_1437C7780_4*)strlen((const char*)pArg4) : nullptr;
    Object_1437C7780_5* pLocal3 = pArg5 ? (Object_1437C7780_5*)strlen((const char*)pArg5) : nullptr;
    Object_1437C7780_6* pLocal4 = pArg7 ? (Object_1437C7780_6*)strlen((const char*)pArg7) : nullptr;
    Object_1437C7780_7* pLocal5 = pArg8 ? (Object_1437C7780_7*)strlen((const char*)pArg8) : nullptr;
    Object_1437C7780_8* pLocal6 = pArg9 ? (Object_1437C7780_8*)strlen((const char*)pArg9) : nullptr;
    if (pArg3)
        pArg1->n40 = (long long)(&pLocal1->an01[pArg1->n40]);
    if (pArg4)
        pArg1->n40 = (long long)(&pLocal2->an01[pArg1->n40]);
    if (pArg5)
        pArg1->n40 = (long long)(&pLocal3->an01[pArg1->n40]);
    if (pArg7)
        pArg1->n40 = (long long)(&pLocal4->an01[pArg1->n40]);
    if (pArg8)
        pArg1->n40 = (long long)(&pLocal5->an01[pArg1->n40]);
    if (pArg9)
        pArg1->n40 = (long long)(&pLocal6->an01[pArg1->n40]);
    pArg1->p48 = pArg2;
    pArg1->n18 = nArg6;
    if (pArg1->n40 == 0)
    {
    }
    else
    {
        pArg1->p38 = (Object_1437C7780_1*)pArg2->Slot1((void*)pArg1->n40, 16);
        Object_1437C7780_1* pLocal7 = pArg1->p38;
        if (pArg3)
        {
            memcpy(pLocal7, pArg3, (unsigned long long)pLocal1->an01);
            pArg1->p00 = pLocal7;
            pLocal7 = (Object_1437C7780_1*)(&pLocal7->an01[(long long)pLocal1]);
        }
        if (pArg4)
        {
            memcpy(pLocal7, pArg4, (unsigned long long)pLocal2->an01);
            pArg1->p08 = pLocal7;
            pLocal7 = (Object_1437C7780_1*)(&pLocal7->an01[(long long)pLocal2]);
        }
        if (pArg5)
        {
            memcpy(pLocal7, pArg5, (unsigned long long)pLocal3->an01);
            pArg1->p10 = pLocal7;
            pLocal7 = (Object_1437C7780_1*)(&pLocal7->an01[(long long)pLocal3]);
        }
        if (pArg7)
        {
            memcpy(pLocal7, pArg7, (unsigned long long)pLocal4->an01);
            pArg1->p20 = pLocal7;
            pLocal7 = (Object_1437C7780_1*)(&pLocal7->an01[(long long)pLocal4]);
        }
        if (pArg8)
        {
            memcpy(pLocal7, pArg8, (unsigned long long)pLocal5->an01);
            pArg1->p28 = pLocal7;
            pLocal7 = (Object_1437C7780_1*)(&pLocal7->an01[(long long)pLocal5]);
        }
        if (pArg9)
        {
            memcpy(pLocal7, pArg9, (unsigned long long)pLocal6->an01);
            pArg1->p30 = pLocal7;
            pLocal7 = (Object_1437C7780_1*)(&pLocal7->an01[(long long)pLocal6]);
        }
    }
    return pArg1;
}
