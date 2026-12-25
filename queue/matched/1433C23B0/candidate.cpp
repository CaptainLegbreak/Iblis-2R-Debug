// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "malloc.h"

struct Object_14101D360;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_143362D60;
struct Object_1433C23B0;
struct Object_1433C23B0_1;
struct Object_1433C23B0_2;
struct Object_1433C23B0_3;
struct Object_1433C23B0_4;
struct Object_1433C23B0_5;
struct Object_1433C23B0_6;
struct Object_1433C23B0_7;
struct Object_1433C23B0_8;
struct Object_1433C23B0_9;
struct Object_1433C23B0_10;
struct Object_1433C23B0_11;
struct Object_1433C23B0_12;
struct Object_1433C23B0_13;
struct Object_1433C23B0_14;
struct Object_1433C23B0_15;
struct Object_1433C23B0_16;
struct Object_1433C23B0
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
    char _unk0x24[0xC];
    Object_1433C23B0_1* p30;            // 0x30
};
struct Object_1433C23B0_1
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
    void* p48;                          // 0x48
};
struct Object_1433C23B0_2
{
    void* p00;                          // 0x00
};
struct Object_1433C23B0_3
{
    void* p00;                          // 0x00
};
struct Object_1433C23B0_4
{
    char _unk0x00[0x8];
    unsigned int n08;                   // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
    int n28;                            // 0x28
};
struct Object_1433C23B0_5
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
};
struct Object_1433C23B0_6
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
};
struct Object_1433C23B0_7
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
};
struct Object_1433C23B0_8
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned int n08;                   // 0x08
    int n0C;                            // 0x0C
    void* p10;                          // 0x10
    int n18;                            // 0x18
};
struct Object_1433C23B0_9
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned int n08;                   // 0x08
    int n0C;                            // 0x0C
    void* p10;                          // 0x10
    int n18;                            // 0x18
};
struct Object_1433C23B0_10
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x13];
};
struct Object_1433C23B0_11
{
    long long _unk0x00[3];
};
struct Object_1433C23B0_12
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
};
struct Object_1433C23B0_13
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x4];
    int n14;                            // 0x14
};
struct Object_1433C23B0_14
{
    int _unk0x00[3];
};
struct Object_1433C23B0_15
{
    unsigned int n00;                   // 0x00
    int _unk0x04;
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int _unk0x14;
    void* p18;                          // 0x18
    int n20;                            // 0x20
    int _unk0x24;
};
struct Object_1433C23B0_16
{
    long long _unk0x00[1];
};
struct Interface_1433C23B0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void* vf3();
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
void* sub_0000000143362D60(Object_143362D60*, void*, int);   // 0x0000000143362D60

// 0x00000001433C23B0
void* sub_00000001433C23B0(Object_1433C23B0* pArg1, void* pArg2, Object_1433C23B0_4* pArg3, void* pArg4, Object_1433C23B0_2* pArg5)
{
    if (pArg1->n20 == 2)
    {
        int nLocal1 = ((int (*)(void*, void*, void*))pArg1->p30->p48)(pArg3, pArg4, pArg5);
        if (nLocal1 < 0)
        {
            void* pLocal2 = ((Interface_1433C23B0*)pArg5->p00)->vf3();
            void* pLocal3;
            LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx12::Device::SerializeVersionedRootSignature", ((Object_1433C23B0_3*)sub_0000000143362D60((Object_143362D60*)pArg1, &pLocal3, nLocal1))->p00, (void*)"D3D12SerializeVersionedRootSignature Failed\n\t%s", pLocal2);
            return pArg2;
        }
    }
    else
    {
        unsigned int nLocal4 = pArg3->n08;
        void* pLocal5 = pArg3->p10;
        unsigned int nLocal6 = 0;
        unsigned int nLocal7 = 0;
        for (; nLocal7 < nLocal4; ++nLocal7)
        {
            Object_1433C23B0_6* pLocal8 = (Object_1433C23B0_6*)(&((Object_1433C23B0_5*)pLocal5)[nLocal7].n00);
            if (!pLocal8->n00)
            {
                nLocal6 += pLocal8->n08;
            }
        }
        void* pLocal9 = _alloca((unsigned long long)nLocal4 * 32);
        void* pLocal10 = _alloca((unsigned long long)nLocal6 * 20);
        unsigned int nLocal11 = 0;
        unsigned int nLocal12 = 0;
        for (; nLocal12 < nLocal4; ++nLocal12)
        {
            Object_1433C23B0_9* pLocal13 = (Object_1433C23B0_9*)(&((Object_1433C23B0_5*)pLocal5)[nLocal12].n00);
            Object_1433C23B0_8* pLocal14 = (Object_1433C23B0_8*)(&((Object_1433C23B0_7*)pLocal9)[nLocal12].n00);
            pLocal14->n00 = pLocal13->n00;
            switch (pLocal14->n00)
            {
            case 0:
            {
                unsigned int nLocal15 = pLocal13->n08;
                pLocal14->n08 = nLocal15;
                pLocal14->p10 = &((Object_1433C23B0_10*)pLocal10)[nLocal11].n00;
                unsigned int nLocal16 = 0;
                for (; nLocal16 < nLocal15; ++nLocal16)
                {
                    Object_1433C23B0_13* pLocal17 = (Object_1433C23B0_13*)((Object_1433C23B0_11*)pLocal13->p10 + nLocal16);
                    Object_1433C23B0_12* pLocal18 = (Object_1433C23B0_12*)(&((Object_1433C23B0_10*)pLocal10)[nLocal11 + nLocal16].n00);
                    pLocal18->n00 = pLocal17->n00;
                    pLocal18->n04 = pLocal17->n04;
                    pLocal18->n08 = pLocal17->n08;
                    pLocal18->n0C = pLocal17->n0C;
                    pLocal18->n10 = pLocal17->n14;
                }
                nLocal11 += nLocal15;
                break;
            }
            case 1:
                *(Object_1433C23B0_14*)(&pLocal14->n08) = *(Object_1433C23B0_14*)(&pLocal13->n08);
                break;
            case 2:
            case 3:
            case 4:
                pLocal14->n08 = pLocal13->n08;
                pLocal14->n0C = pLocal13->n0C;
            }
            pLocal14->n18 = pLocal13->n18;
        }
        Object_1433C23B0_15 tLocal19;
        tLocal19.n00 = nLocal4;
        tLocal19.p08 = pLocal9;
        tLocal19.n10 = pArg3->n18;
        tLocal19.p18 = pArg3->p20;
        tLocal19.n20 = pArg3->n28;
        int nLocal20 = ((int (*)(void*, int, void*, void*))pArg1->p30->p40)(&tLocal19, 1, pArg4, pArg5);
        if (nLocal20 < 0)
        {
            void* pLocal21 = ((Interface_1433C23B0*)pArg5->p00)->vf3();
            Object_1433C23B0_16 tLocal22;
            LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx12::Device::SerializeVersionedRootSignature", ((Object_1433C23B0_3*)sub_0000000143362D60((Object_143362D60*)pArg1, &tLocal22, nLocal20))->p00, (void*)"D3D12SerializeRootSignature Failed\n\t%s", pLocal21);
            return pArg2;
        }
    }
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    return pArg2;
}
