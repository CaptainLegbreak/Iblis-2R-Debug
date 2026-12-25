// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1436172A0;
struct Object_1436172A0_1;
struct Object_1436172A0_2;
struct Object_143619650;
struct Object_14361AE20;
struct Object_1436172A0_2
{
    char _unk0x00[0x10];
};
struct Object_1436172A0_1
{
    void* _unk0x00[2];
};
struct Object_1436172A0
{
    char _unk0x00[0x8];
};
struct Object_143619650
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
    char _unk0x3C[0x6C];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x89F];
    void* ap948[1];                         // 0x948
};
struct Object_14361AE20
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
// iblis: differs a destructor, called for a part of the object
int sub_0000000143619650(Object_143619650*, int);   // 0x0000000143619650
int sub_0000000143619C10(void*, int, void*, unsigned char, void*, void*);   // 0x0000000143619C10
// iblis: differs this caller does not show the class behind the pointer
bool sub_000000014361ACB0(void*, int);   // 0x000000014361ACB0
int sub_000000014361AE20(Object_14361AE20*, unsigned char);   // 0x000000014361AE20
void* sub_000000014361E350(void*, void*);   // 0x000000014361E350
void* sub_000000014361ECB0(void*, void*);   // 0x000000014361ECB0
void sub_000000014361FC20(void*);   // 0x000000014361FC20

// 0x00000001436172A0
int sub_00000001436172A0(Object_143619650* pArg1, Object_14361AE20* pArg2, unsigned char nArg3, void* pArg4)
{
    if (pArg1->n38 == 2)
        return 5;
    if (!sub_000000014361ACB0(&pArg1->nA8, pArg1->n38))
        return 1;
    Object_1436172A0 tLocal1;
    Object_1436172A0_1 tLocal2;
    sub_000000014361E350(&tLocal2, sub_000000014361ECB0(&tLocal1, pArg1));
    Object_1436172A0_2 tLocal3;
    memcpy(&tLocal3, (const void*)(&pArg2->n00), 9);
    unsigned int nLocal4 = sub_000000014361AE20(pArg2, nArg3);
    void* pLocal5;
    sub_0000000140A26B90(&pLocal5, &pArg1->ap948[(unsigned long long)nLocal4]);
    int nLocal6 = sub_0000000143619650(pArg1, nLocal4);
    if (nLocal6 != 0)
    {
        int nLocal7 = nLocal6;
        sub_0000000140A26BD0(&pLocal5);
        sub_000000014361FC20(&tLocal2);
        return nLocal7;
    }
    nLocal6 = sub_0000000143619C10(pArg1, nLocal4, &tLocal3, 3, nullptr, pArg4);
    if (nLocal6 != 0)
    {
        int nLocal8 = nLocal6;
        sub_0000000140A26BD0(&pLocal5);
        sub_000000014361FC20(&tLocal2);
        return nLocal8;
    }
    int nLocal9 = 0;
    sub_0000000140A26BD0(&pLocal5);
    sub_000000014361FC20(&tLocal2);
    return nLocal9;
}
