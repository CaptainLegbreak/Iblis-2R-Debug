// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "Fog/NarrowCast.h"

struct Object_140874910;
struct Object_140874910_1;
struct Object_140874910_2;
struct Object_1439BA750;
struct Object_140874910_2
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};
struct Object_140874910_1
{
    virtual void Slot0();
    virtual void* Slot1();
    virtual void* Slot2(void*);
};
struct Object_140874910
{
    char _unk0x00[0x8];
};
struct Object_1439BA750
{
    char _unk0x00[0x120];
    unsigned char n120;                     // 0x120
    char _unk0x121[0x17];
    int n138;                               // 0x138
};

int sub_0000000140340BA0(void*);   // 0x0000000140340BA0
void sub_0000000140446210(void*);   // 0x0000000140446210
bool sub_00000001406A37A0(void*);   // 0x00000001406A37A0
void* sub_00000001408730C0(void*, void*);   // 0x00000001408730C0
void* sub_0000000140873230(void*, void*);   // 0x0000000140873230
void* sub_0000000140873320(void*, void*, int);   // 0x0000000140873320
void* sub_0000000140873640(void*, void*);   // 0x0000000140873640
void* sub_0000000140873E90(void*);   // 0x0000000140873E90
void* sub_00000001408746A0(void*, void*);   // 0x00000001408746A0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140875A00(void*);   // 0x0000000140875A00
void sub_0000000140875A80(void*);   // 0x0000000140875A80
void* sub_0000000140875BE0(void*);   // 0x0000000140875BE0
void sub_0000000140875D50(void*, void*);   // 0x0000000140875D50
bool sub_00000001439BA750(Object_1439BA750*, void*);   // 0x00000001439BA750

// 0x0000000140874910
void sub_0000000140874910(Object_1439BA750* pArg1, Object_140874910_1* pArg2)
{
    Object_140874910 tLocal1;
    sub_00000001408746A0(pArg1, &tLocal1);
    sub_0000000140875A80(&pArg1->n120);
    void* pLocal2 = &pArg1->n120;
    sub_0000000140875D50(pLocal2, pArg2->Slot1());
    for (long long nLocal3 = 0; (unsigned long long)nLocal3 < (unsigned long long)pArg2->Slot1(); ++nLocal3)
    {
        void* pLocal4 = pArg2->Slot2((void*)nLocal3);
        Object_1439BA750* pLocal5 = pArg1;
        if (sub_00000001439BA750(pLocal5, pLocal4))
        {
            void* pLocal6 = &pArg1->n120;
            Object_140874910_2 tLocal7;
            tLocal7.n00 = sub_0000000140382210((unsigned long long)((void*)nLocal3));
            tLocal7.p08 = pLocal4;
            sub_0000000140873230(pLocal6, &tLocal7);
        }
    }
    if (sub_00000001406A37A0(&tLocal1))
    {
        int nLocal8 = *(int*)sub_0000000140873E90(&tLocal1);
        int nLocal9;
        int nLocal10 = *(int*)sub_0000000140873640(&nLocal9, &nLocal8);
        int nLocal11 = nLocal10;
        void* pLocal12 = sub_0000000140875BE0(&pArg1->n120);
        void* pLocal13 = sub_0000000140875A00(&pArg1->n120);
        void* pLocal14 = sub_0000000140873320(pLocal13, pLocal12, nLocal11);
        if (pLocal14 != sub_0000000140875BE0(&pArg1->n120))
            pArg1->n138 = sub_0000000140340BA0(sub_00000001408730C0(sub_0000000140875A00(&pArg1->n120), pLocal14));
        else
            pArg1->n138 = 0;
    }
    else
        pArg1->n138 = 0;
    sub_0000000140446210(&tLocal1);
}
