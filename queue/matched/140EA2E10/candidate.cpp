// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140EA2E10;
struct Object_140EA2E10_1;
struct Object_140EA2E10_2;
struct Object_140EAE1D0;
struct Object_140EAE1D0_1;
struct Object_140EA2E10_2
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
};
struct Object_140EA2E10_1
{
    short n00;                              // 0x00
};
struct Object_140EA2E10
{
    char _unk0x00[0x12];
    unsigned char n12;                      // 0x12
    unsigned char n13;                      // 0x13
    unsigned char n14;                      // 0x14
    char _unk0x15[0xB];
    short n20;                              // 0x20
    char _unk0x22[0x24E];
    void* ap270[1];                         // 0x270
    char _unk0x278[0x70];
    void* p2E8;                             // 0x2E8
    int n2F0;                               // 0x2F0
    char _unk0x2F4[0x4];
    void* p2F8;                             // 0x2F8
    void* p300;                             // 0x300
};

extern char g_00000001499E8090[];   // 0x00000001499E8090
void sub_0000000140EAE160(void*, void*);   // 0x0000000140EAE160
void sub_0000000140EAE1D0(Object_140EAE1D0*, Object_140EAE1D0_1*);   // 0x0000000140EAE1D0
bool sub_0000000140EAE2C0(void*, void*, void*, void*);   // 0x0000000140EAE2C0
bool sub_0000000140EAE2E0(void*, short, void*, void*);   // 0x0000000140EAE2E0

// 0x0000000140EA2E10
void sub_0000000140EA2E10(Object_140EA2E10* pArg1)
{
    memset(pArg1->ap270, 0, 120);
    pArg1->ap270[11] = (void*)sub_0000000140EAE160;
    pArg1->ap270[0] = (void*)sub_0000000140EAE1D0;
    pArg1->p2E8 = g_00000001499E8090;
    pArg1->n12 = 1;
    pArg1->n14 = 0;
    pArg1->n13 = 0;
    Object_140EA2E10_1 tLocal1 = {};
    pArg1->n20 = tLocal1.n00;
    Object_140EA2E10_2* pLocal2 = (Object_140EA2E10_2*)(&pArg1->n20);
    pLocal2->n00 = 0;
    pLocal2->n01 = 0;
    pArg1->n2F0 = 31;
    pArg1->p2F8 = (void*)sub_0000000140EAE2C0;
    pArg1->p300 = (void*)sub_0000000140EAE2E0;
}
