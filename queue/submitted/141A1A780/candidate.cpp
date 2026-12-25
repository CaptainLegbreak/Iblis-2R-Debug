// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_141A1A780;
struct Object_141A1A780_1;
struct Object_141A1A780_1
{
    char _unk0x00[0x10];
};
struct Object_141A1A780
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    char _unk0x28[0x20];
    void* p48;                              // 0x48
    unsigned long long n50;                 // 0x50
    unsigned char n58;                      // 0x58
    char _unk0x59[0x7];
    Object_141A1A780_1 t60;                 // 0x60
};

int sub_0000000141A1AA70(void*, int, void*);   // 0x0000000141A1AA70
void* sub_0000000141A34530(void*, void*);   // 0x0000000141A34530

// 0x0000000141A1A780
int sub_0000000141A1A780(Object_141A1A780* pArg1, Object_141A1A780* pArg2)
{
    if (pArg2 == pArg1)
        return 0;
    pArg2->n00 = pArg1->n00;
    pArg2->n04 = pArg1->n04;
    pArg2->p10 = pArg1->p10;
    pArg2->p18 = pArg1->p18;
    pArg2->p20 = pArg1->p20;
    pArg2->p08 = pArg1->p08;
    pArg2->n58 = pArg1->n58;
    pArg2->t60 = pArg1->t60;
    int nLocal1 = sub_0000000141A1AA70(pArg1, 40, pArg2);
    if (nLocal1 != 0)
        return nLocal1;
    int nLocal2 = sub_0000000141A1AA70(pArg1, 48, pArg2);
    if (nLocal2 != 0)
        return nLocal2;
    int nLocal3 = sub_0000000141A1AA70(pArg1, 56, pArg2);
    if (nLocal3 != 0)
        return nLocal3;
    int nLocal4 = sub_0000000141A1AA70(pArg1, 64, pArg2);
    if (nLocal4 != 0)
        return nLocal4;
    if (pArg1->n50 > 0)
    {
        if (!pArg1->p48)
            return -1;
        if (pArg2->p48)
            return -1;
        if (pArg2->n50 != 0)
            return -1;
        pArg2->p48 = sub_0000000141A34530((void*)1, (void*)pArg1->n50);
        if (!pArg2->p48)
            return -1;
        memcpy(pArg2->p48, pArg1->p48, pArg1->n50);
        pArg2->n50 = pArg1->n50;
    }
    return 0;
}
