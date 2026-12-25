// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_144031BC0;
struct Object_144031BC0
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x37];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x37];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x37];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x37];
    unsigned char n100;                     // 0x100
    char _unk0x101[0x37];
    unsigned char n138;                     // 0x138
    char _unk0x139[0x37];
    unsigned char n170;                     // 0x170
    char _unk0x171[0x37];
    unsigned char n1A8;                     // 0x1A8
    char _unk0x1A9[0x37];
    unsigned char n1E0;                     // 0x1E0
    char _unk0x1E1[0x37];
    unsigned char n218;                     // 0x218
    char _unk0x219[0x37];
    unsigned char n250;                     // 0x250
    char _unk0x251[0x37];
    unsigned char n288;                     // 0x288
    char _unk0x289[0x37];
    unsigned char n2C0;                     // 0x2C0
    char _unk0x2C1[0x37];
    unsigned char n2F8;                     // 0x2F8
};

extern char g_00000001489ECEC8[];   // 0x00000001489ECEC8
void* sub_0000000144031830(void*);   // 0x0000000144031830
void* sub_0000000144031870(void*, int);   // 0x0000000144031870
void* sub_00000001440318E0(void*, float);   // 0x00000001440318E0

// 0x0000000144031BC0
void* sub_0000000144031BC0(Object_144031BC0* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, float fArg6, float fArg7, int nArg8, float fArg9, int nArg10, float fArg11, float fArg12, float fArg13, float fArg14, float fArg15)
{
    __stosb((unsigned char*)pArg1, 0, 32);
    sub_0000000144031830(pArg1);
    pArg1->p00 = g_00000001489ECEC8;
    void* pLocal1 = &pArg1->n20;
    sub_0000000144031870(pLocal1, nArg2);
    void* pLocal2 = &pArg1->n58;
    sub_0000000144031870(pLocal2, nArg3);
    void* pLocal3 = &pArg1->n90;
    sub_0000000144031870(pLocal3, nArg4);
    void* pLocal4 = &pArg1->nC8;
    sub_0000000144031870(pLocal4, nArg5);
    void* pLocal5 = &pArg1->n100;
    sub_00000001440318E0(pLocal5, fArg6);
    void* pLocal6 = &pArg1->n138;
    sub_00000001440318E0(pLocal6, fArg7);
    void* pLocal7 = &pArg1->n170;
    sub_0000000144031870(pLocal7, nArg8);
    void* pLocal8 = &pArg1->n1A8;
    sub_00000001440318E0(pLocal8, fArg9);
    void* pLocal9 = &pArg1->n1E0;
    sub_0000000144031870(pLocal9, nArg10);
    void* pLocal10 = &pArg1->n218;
    sub_00000001440318E0(pLocal10, fArg11);
    void* pLocal11 = &pArg1->n250;
    sub_00000001440318E0(pLocal11, fArg12);
    void* pLocal12 = &pArg1->n288;
    sub_00000001440318E0(pLocal12, fArg13);
    void* pLocal13 = &pArg1->n2C0;
    sub_00000001440318E0(pLocal13, fArg14);
    void* pLocal14 = &pArg1->n2F8;
    sub_00000001440318E0(pLocal14, fArg15);
    return pArg1;
}
