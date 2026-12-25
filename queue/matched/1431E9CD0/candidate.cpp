// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1431E9CD0;
struct Object_1431E9CD0_1;
struct Object_1431E9CD0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    unsigned int n28;                       // 0x28
    unsigned int n2C;                       // 0x2C
    unsigned int n30;                       // 0x30
    int n34;                                // 0x34
};
struct Object_1431E9CD0
{
    unsigned int n00;                       // 0x00
    unsigned int n04;                       // 0x04
    void** p08;                             // 0x08
    unsigned int n10;                       // 0x10
    int n14;                                // 0x14
};

void* sub_00000001431F25F0(void*);   // 0x00000001431F25F0
void* sub_00000001431F52B0(void*);   // 0x00000001431F52B0
void sub_00000001431F55B0(void*);   // 0x00000001431F55B0
void* sub_00000001431F5A20(void*);   // 0x00000001431F5A20
void sub_00000001431F68A0(void*, void*);   // 0x00000001431F68A0
void sub_00000001431F7000(void*, void*);   // 0x00000001431F7000
void* sub_00000001431F7660(void*);   // 0x00000001431F7660

// 0x00000001431E9CD0
void* sub_00000001431E9CD0(Object_1431E9CD0_1* pArg1, Object_1431E9CD0* pArg2, void* pArg3)
{
    void** pLocal1 = pArg2->p08;
    pArg1->n34 = pArg2->n14;
    pArg1->n30 = pArg2->n10;
    pArg1->n28 = pArg2->n00;
    pArg1->n2C = pArg2->n04;
    ++pArg1->n28;
    unsigned long long nLocal2 = (unsigned long long)(long long)sub_00000001431F7660(sub_00000001431F25F0(&pArg1->n08)) / (unsigned long long)pArg1->n2C;
    unsigned int nLocal3 = pArg2->n10 / pArg2->n14;
    sub_00000001431F55B0(sub_00000001431F25F0(&pArg1->n18));
    for (long long nLocal4 = 0; nLocal4 < (unsigned long long)pArg1->n2C; ++nLocal4)
    {
        for (unsigned long long nLocal5 = 0; nLocal5 < nLocal2 + (unsigned long long)pArg1->n28; ++nLocal5)
        {
            long long nLocal6 = nLocal4 * nLocal2 + nLocal5;
            long long nLocal7 = nLocal4 * (unsigned long long)nLocal3 + nLocal5 - nLocal2;
            void* pLocal8 = sub_00000001431F25F0(&pArg1->n18);
            void* pLocal9 = nLocal5 < nLocal2 ? &((void**)sub_00000001431F5A20(sub_00000001431F25F0(&pArg1->n08)))[nLocal6] : &pLocal1[nLocal7];
            void* pLocal10 = pLocal9;
            sub_00000001431F68A0(pLocal8, pLocal10);
        }
    }
    void* pLocal11 = sub_00000001431F25F0(&pArg1->n08);
    void* pLocal12 = sub_00000001431F7660(sub_00000001431F25F0(&pArg1->n18));
    sub_00000001431F7000(pLocal11, pLocal12);
    long long nLocal13 = (long long)sub_00000001431F7660(sub_00000001431F25F0(&pArg1->n18)) << 3;
    void* pLocal14 = sub_00000001431F52B0(sub_00000001431F25F0(&pArg1->n18));
    void* pLocal15 = sub_00000001431F52B0(sub_00000001431F25F0(&pArg1->n08));
    return memcpy(pLocal15, pLocal14, nLocal13);
}
