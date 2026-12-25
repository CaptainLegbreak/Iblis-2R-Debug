// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <xmmintrin.h>

typedef __declspec(align(1)) __m128 Vector4;     // four floats at any address

struct Object_1418FAF30;
struct Object_1418FAF30_1;
struct Object_1418FAF30_2;
struct Object_1418FAF30_3;
struct Object_1418FAF30_3
{
    void* _unk0x00[2];
};
struct Object_1418FAF30_2
{
    char _unk0x00[0xC70];
    Object_1418FAF30_1* pC70;               // 0xC70
    void* pC78;                             // 0xC78
    char _unk0xC80[0x30];
    float fCB0;                             // 0xCB0
};
struct Object_1418FAF30_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    Object_1418FAF30_1* p10;                // 0x10
    void* p18;                              // 0x18
    char _unk0x20[0x10];
    unsigned char n30;                      // 0x30
};
struct Object_1418FAF30
{
    char _unk0x00[0x10];
    Object_1418FAF30_1* p10;                // 0x10
};

void sub_00000001418FAC20(void*, void*, void*);   // 0x00000001418FAC20
float sub_0000000141902600(void*, void*);   // 0x0000000141902600
void sub_0000000141903330(void*, int, float);   // 0x0000000141903330

// 0x00000001418FAF30
void sub_00000001418FAF30(Object_1418FAF30_2* pArg1, Object_1418FAF30* pArg2, void* pArg3)
{
    if (!pArg2->p10)
        return;
    Object_1418FAF30_1* pLocal1 = pArg2->p10;
    Object_1418FAF30_1* pLocal2 = pLocal1;
    while (pLocal2->p10)
    {
        pLocal2 = pLocal2->p10;
    }
    if (!pArg3)
    {
        pLocal2->p10 = pArg1->pC70;
        pArg1->pC70 = pLocal1;
    }
    else
    {
        Object_1418FAF30_1* pLocal3 = pLocal1;
        while (pLocal3)
        {
            Object_1418FAF30_1* pLocal4 = pLocal3->p10;
            pLocal3->p08 = nullptr;
            pLocal3->p10 = nullptr;
            pLocal3->p18 = nullptr;
            Object_1418FAF30_3 tLocal5;
            *(Vector4*)(&tLocal5) = *(Vector4*)(&pLocal3->n30);
            float fLocal6 = sub_0000000141902600(pArg3, &tLocal5);
            if (fLocal6 > pArg1->fCB0)
            {
                sub_00000001418FAC20(pArg1, pLocal3, pArg3);
                void* pLocal7 = pArg1->pC78;
                sub_0000000141903330(pLocal7, pLocal3->n00, -fLocal6);
            }
            else
            {
                pLocal3->p08 = nullptr;
                pLocal3->p10 = pArg1->pC70;
                pArg1->pC70 = pLocal3;
            }
            pLocal3 = pLocal4;
        }
    }
    pArg2->p10 = nullptr;
}
