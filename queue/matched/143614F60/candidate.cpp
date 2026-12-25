// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143614F60;
struct Object_143614F60_1;
struct Object_143614F60_2;
struct Object_143614F60_3;
struct Object_143614F60_4;
struct Object_143619650;
struct Object_143619700;
struct Object_14361AE20;
struct Object_143614F60_4
{
    char _unk0x00[0x10];
};
struct Object_143614F60_3
{
    char _unk0x00[0x78];
};
struct Object_143614F60_2
{
    char _unk0x00[0x10];
};
struct Object_143614F60_1
{
    void* _unk0x00[2];
};
struct Object_143614F60
{
    void* _unk0x00[1];
};
struct Object_143619650
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
    char _unk0x3C[0x6C];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x11F];
    Object_143614F60_3 at1C8[1];            // 0x1C8
    char _unk0x240[0x708];
    void* ap948[1];                         // 0x948
};
struct Object_14361AE20
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
int sub_0000000143619650(Object_143619650*, int);   // 0x0000000143619650
int sub_0000000143619700(Object_143619700*, int, unsigned long long*);   // 0x0000000143619700
int sub_0000000143619C10(void*, int, void*, unsigned char, void*, void*);   // 0x0000000143619C10
// iblis: differs this caller does not show the class behind the pointer
bool sub_000000014361ACB0(void*, int);   // 0x000000014361ACB0
int sub_000000014361AE20(Object_14361AE20*, unsigned char);   // 0x000000014361AE20
void* sub_000000014361E690(void*, void*);   // 0x000000014361E690
void* sub_000000014361EFF0(void*, void*);   // 0x000000014361EFF0
void sub_000000014361FF60(void*);   // 0x000000014361FF60
int sub_000000014363CD70(void*, void*, void*);   // 0x000000014363CD70

// 0x0000000143614F60
int sub_0000000143614F60(Object_143619650* pArg1, Object_14361AE20* pArg2, unsigned char nArg3, int nArg4, Object_143614F60_4* pArg5)
{
    if (pArg1->n38 == 2 || pArg1->n38 == 4)
        return 5;
    if (!sub_000000014361ACB0(&pArg1->nA8, pArg1->n38))
        return 11;
    Object_143614F60 tLocal1;
    Object_143614F60_1 tLocal2;
    sub_000000014361E690(&tLocal2, sub_000000014361EFF0(&tLocal1, pArg1));
    unsigned int nLocal3 = sub_000000014361AE20(pArg2, nArg3);
    Object_143614F60_2 tLocal4;
    memcpy(&tLocal4, (const void*)(&pArg2->n00), 9);
    void* pLocal5;
    sub_0000000140A26B90(&pLocal5, &pArg1->ap948[(unsigned long long)nLocal3]);
    int nLocal6 = sub_0000000143619650(pArg1, nLocal3);
    if (nLocal6 != 0)
    {
        int nLocal7 = nLocal6;
        sub_0000000140A26BD0(&pLocal5);
        sub_000000014361FF60(&tLocal2);
        return nLocal7;
    }
    Object_143614F60_3* pLocal8 = &pArg1->at1C8[(unsigned long long)nLocal3];
    nLocal6 = sub_000000014363CD70(pLocal8, &tLocal4, pArg5);
    if (nLocal6 == 0)
    {
        int nLocal9 = 12;
        sub_0000000140A26BD0(&pLocal5);
        sub_000000014361FF60(&tLocal2);
        return nLocal9;
    }
    sub_0000000140A26BD0(&pLocal5);
    Object_143614F60_4 tLocal10;
    int nLocal11 = sub_0000000143619700((Object_143619700*)pArg1, nArg4, (unsigned long long*)(&tLocal10));
    if (nLocal11 != 0)
    {
        int nLocal12 = nLocal11;
        sub_000000014361FF60(&tLocal2);
        return nLocal12;
    }
    void* pLocal13;
    sub_0000000140A26B90(&pLocal13, &pArg1->ap948[(unsigned long long)nLocal3]);
    nLocal11 = sub_0000000143619C10(pArg1, nLocal3, &tLocal4, 2, &tLocal10, nullptr);
    if (nLocal11 != 0)
    {
        int nLocal14 = nLocal11;
        sub_0000000140A26BD0(&pLocal13);
        sub_000000014361FF60(&tLocal2);
        return nLocal14;
    }
    *pArg5 = tLocal10;
    int nLocal15 = 0;
    sub_0000000140A26BD0(&pLocal13);
    sub_000000014361FF60(&tLocal2);
    return nLocal15;
}
