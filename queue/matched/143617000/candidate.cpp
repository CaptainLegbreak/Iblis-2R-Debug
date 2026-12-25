// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143617000;
struct Object_143619650;
struct Object_14361AE20;
struct Object_14363CFA0;
struct Object_143617000
{
    char _unk0x00[0x10];
};
struct Object_14361AE20
{
    unsigned char n00;                      // 0x00
};
struct Object_14363CFA0
{
    char _unk0x00[0x78];
};
struct Object_143619650
{
    char _unk0x00[0x1C8];
    Object_14363CFA0 at1C8[1];              // 0x1C8
    char _unk0x240[0x708];
    void* ap948[1];                         // 0x948
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
// iblis: differs a destructor, called for a part of the object
int sub_0000000143619650(Object_143619650*, int);   // 0x0000000143619650
int sub_000000014361AE20(Object_14361AE20*, unsigned char);   // 0x000000014361AE20
int sub_000000014363CFA0(Object_14363CFA0*, void*, unsigned char, void*, int, void*, void*);   // 0x000000014363CFA0

// 0x0000000143617000
int sub_0000000143617000(Object_143619650* pArg1, Object_14361AE20* pArg2, unsigned char nArg3, unsigned char nArg4, void* pArg5, int nArg6, void* pArg7, void* pArg8)
{
    unsigned int nLocal1 = sub_000000014361AE20(pArg2, nArg3);
    void* pLocal2;
    sub_0000000140A26B90(&pLocal2, &pArg1->ap948[(unsigned long long)nLocal1]);
    int nLocal3 = sub_0000000143619650(pArg1, nLocal1);
    if (nLocal3 != 0)
    {
        int nLocal4 = nLocal3;
        sub_0000000140A26BD0(&pLocal2);
        return nLocal4;
    }
    Object_143617000 tLocal5;
    memcpy(&tLocal5, (const void*)(&pArg2->n00), 9);
    Object_14363CFA0* pLocal6 = &pArg1->at1C8[(unsigned long long)nLocal1];
    nLocal3 = sub_000000014363CFA0(pLocal6, &tLocal5, nArg4, pArg5, nArg6, pArg7, pArg8);
    int nLocal7 = nLocal3;
    sub_0000000140A26BD0(&pLocal2);
    return nLocal7;
}
