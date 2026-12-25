// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void (*Fn_140900C10)(void*, void*);
struct IAllocator_415AEB00;
struct Object_140900C10;
struct Object_140900C10_1;
struct Object_140900C10_2;
struct Object_140900C10_3;
struct Object_140900C10_4;
struct Object_140900C10_5;
struct Object_140900C10_6;
struct Object_1409034F0;
struct Object_140900C10_6
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0xFF];
};
struct Object_140900C10_5
{
    char _unk0x00[0x20];
    Fn_140900C10 p20;                       // 0x20
};
struct Object_140900C10_4
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};
struct Object_140900C10_3
{
    char ac00[1];                           // 0x00
    char _unk0x01[0xFF];
};
struct Object_140900C10_2
{
    char ac00[1];                           // 0x00
    char _unk0x01[0xFF];
};
struct Object_140900C10_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual int Slot8();
    char _unk0x08[0x90];
    unsigned char n98;                      // 0x98
};
struct Object_140900C10
{
    char ac00[1];                           // 0x00
    unsigned char an01[1];                  // 0x01
};
struct IAllocator_415AEB00
{
    Object_140900C10_5* pVtbl;              // 0x00
};

void* sub_0000000140901570(void*, void*);   // 0x0000000140901570
void* sub_00000001409045F0(void*, void*);   // 0x00000001409045F0
void* sub_0000000140904A10(Object_1409034F0*, void*);   // 0x0000000140904A10
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960
void* sub_00000001437DC6F0(void*);   // 0x00000001437DC6F0

// 0x0000000140900C10
int sub_0000000140900C10(Object_140900C10_1* pArg1, Object_140900C10* pArg2, void* pArg3)
{
    if (!pArg2 || !pArg2->ac00[0] || !pArg1->Slot8())
        return 0;
    Object_140900C10_2 tLocal1;
    memset(&tLocal1, 0, 256);
    Object_140900C10_3 tLocal2;
    memset(&tLocal2, 0, 256);
    int nLocal3 = 0;
    int nLocal4 = 0;
    for (unsigned int nLocal5 = 0; pArg2->ac00[(unsigned long long)nLocal5] && (unsigned long long)nLocal5 < (unsigned long long)((char*)pArg3 - 1); ++nLocal5)
    {
        if (pArg2->ac00[(unsigned long long)(nLocal5 + 1)] == 40)
        {
            nLocal3 = nLocal5 + 1;
            memcpy(&tLocal2, (const void*)pArg2, nLocal3);
        }
        if (pArg2->ac00[(unsigned long long)(nLocal5 + 1)] == 41)
        {
            nLocal4 = nLocal5 - nLocal3;
            memcpy(&tLocal1, (const void*)(&pArg2->an01[nLocal3]), nLocal4);
        }
        if (tLocal2.ac00[0] && tLocal1.ac00[0])
            break;
    }
    if (!tLocal2.ac00[0] || !tLocal1.ac00[0])
        return 0;
    Object_1409034F0* pLocal6 = (Object_1409034F0*)(&pArg1->n98);
    Object_140900C10_4* pLocal7 = (Object_140900C10_4*)sub_0000000140904A10(pLocal6, &tLocal2);
    if (!pLocal7)
    {
        void* pLocal8 = &pArg1->n98;
        pLocal7 = (Object_140900C10_4*)sub_00000001409045F0(pLocal8, &tLocal2);
    }
    if (pLocal7->p30)
    {
        IAllocator_415AEB00* pLocal9 = FOG_GetAllocator();
        Fn_140900C10 pLocal10 = pLocal9->pVtbl->p20;
        void* pLocal11 = pLocal7->p30;
        pLocal10(pLocal9, pLocal11);
    }
    Object_140900C10_6 tLocal12 = {};
    tLocal12.an00[0] = 42;
    sub_0000000140901570(&tLocal12, &tLocal1);
    pLocal7->p30 = sub_00000001437DC6F0(&tLocal12);
    return 1;
}
