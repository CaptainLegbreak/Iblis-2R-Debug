// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_140DD5F70;
struct Object_140DD8440;
struct Object_140DD5F70
{
    short n00;                              // 0x00
    short n02;                              // 0x02
    short n04;                              // 0x04
    short n06;                              // 0x06
    short n08;                              // 0x08
    short n0A;                              // 0x0A
    unsigned char n0C;                      // 0x0C
    unsigned char n0D;                      // 0x0D
    char _unk0x0E[0x2];
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
    char _unk0x15[0x3];
    int n18;                                // 0x18
    unsigned char n1C;                      // 0x1C
    unsigned char n1D;                      // 0x1D
    char _unk0x1E[0x2];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    unsigned char n2C;                      // 0x2C
    char _unk0x2D[0x13];
    unsigned char n40;                      // 0x40
    char _unk0x41[0xF];
    unsigned char n50;                      // 0x50
};

void* sub_0000000140A81110(void*, void*, void*);   // 0x0000000140A81110
void* sub_0000000140D866E0(void*);   // 0x0000000140D866E0
void* sub_0000000140DD5050(void*, void*, void*);   // 0x0000000140DD5050
void* sub_0000000140DD8190(void*);   // 0x0000000140DD8190
void* sub_0000000140DD8440(Object_140DD8440*);   // 0x0000000140DD8440
void* sub_0000000140DD8460(void*);   // 0x0000000140DD8460

// 0x0000000140DD5F70
void* sub_0000000140DD5F70(Object_140DD5F70* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n02 = 0;
    pArg1->n04 = 0;
    pArg1->n06 = 0;
    pArg1->n08 = 0;
    pArg1->n0A = 16;
    __stosb((unsigned char*)(&pArg1->n2C), 0, 36);
    pArg1->n0C = 0;
    pArg1->n0D = 0;
    pArg1->n10 = 0;
    pArg1->n14 = 0;
    pArg1->n18 = 0;
    pArg1->n1C = 0;
    pArg1->n1D = 0;
    pArg1->n20 = 0;
    pArg1->n24 = 0;
    pArg1->n28 = 0;
    int nLocal1 = 0;
    void* pLocal2 = sub_0000000140DD8440((Object_140DD8440*)(&pArg1->n50));
    void* pLocal3 = sub_0000000140DD8190(&pArg1->n50);
    sub_0000000140A81110(pLocal3, pLocal2, &nLocal1);
    int nLocal4 = 0;
    void* pLocal5 = sub_0000000140DD8460(&pArg1->n40);
    void* pLocal6 = sub_0000000140D866E0(&pArg1->n40);
    sub_0000000140DD5050(pLocal6, pLocal5, &nLocal4);
    return pArg1;
}
