// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140EA2A80;
struct Object_140EA2A80_1;
struct Object_140EA2A80_2;
struct Object_140EAD450;
struct Object_140EAD450_1;
struct Object_140EA2A80_2
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    char _unk0x04[0x14];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x14];
    int n34;                                // 0x34
};
struct Object_140EA2A80_1
{
    char _unk0x00[0x78];
};
struct Object_140EA2A80
{
    char _unk0x00[0x12];
    unsigned char n12;                      // 0x12
    char _unk0x13[0x1];
    unsigned char n14;                      // 0x14
    unsigned char n15;                      // 0x15
    char _unk0x16[0xA];
    Object_140EA2A80_1 t20;                 // 0x20
    char _unk0x98[0x1D8];
    void* ap270[1];                         // 0x270
    char _unk0x278[0x70];
    void* p2E8;                             // 0x2E8
    int n2F0;                               // 0x2F0
    char _unk0x2F4[0x4];
    void* p2F8;                             // 0x2F8
    void* p300;                             // 0x300
    void* p308;                             // 0x308
};

extern char g_00000001499E7910[];   // 0x00000001499E7910
void sub_0000000140EAB250(void*, void*);   // 0x0000000140EAB250
void sub_0000000140EAB760(void*, void*);   // 0x0000000140EAB760
void* sub_0000000140EAB890(void*, void*);   // 0x0000000140EAB890
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000140EABE50(void*, void*, void*, void*, void*);   // 0x0000000140EABE50
void sub_0000000140EABFB0(void*, void*);   // 0x0000000140EABFB0
void sub_0000000140EACAB0(void*, void*);   // 0x0000000140EACAB0
void sub_0000000140EACE00(void*, void*);   // 0x0000000140EACE00
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000140EAD110(void*, short, void*, void*);   // 0x0000000140EAD110
void sub_0000000140EAD370(void*);   // 0x0000000140EAD370
void sub_0000000140EAD400(void*, void*);   // 0x0000000140EAD400
void sub_0000000140EAD450(Object_140EAD450*, Object_140EAD450_1*);   // 0x0000000140EAD450

// 0x0000000140EA2A80
void sub_0000000140EA2A80(Object_140EA2A80* pArg1)
{
    memset(pArg1->ap270, 0, 120);
    pArg1->ap270[3] = (void*)sub_0000000140EACE00;
    pArg1->ap270[0] = (void*)sub_0000000140EAB250;
    pArg1->ap270[11] = (void*)sub_0000000140EABFB0;
    pArg1->ap270[10] = (void*)sub_0000000140EAB760;
    pArg1->ap270[2] = (void*)sub_0000000140EAB890;
    pArg1->ap270[13] = (void*)sub_0000000140EAD450;
    pArg1->ap270[14] = (void*)sub_0000000140EAD400;
    pArg1->ap270[8] = (void*)sub_0000000140EACAB0;
    pArg1->p2E8 = g_00000001499E7910;
    pArg1->n12 = 1;
    pArg1->n14 = 0;
    Object_140EA2A80_1 tLocal1 = {};
    pArg1->t20 = tLocal1;
    pArg1->n2F0 = 14;
    pArg1->p2F8 = (void*)sub_0000000140EABE50;
    pArg1->n15 = 4;
    pArg1->p300 = (void*)sub_0000000140EAD110;
    pArg1->p308 = (void*)sub_0000000140EAD370;
    Object_140EA2A80_2* pLocal2 = (Object_140EA2A80_2*)(&pArg1->t20);
    pLocal2->n01 = 0;
    pLocal2->n02 = 0;
    pLocal2->n03 = 0;
    pLocal2->n18 = 0;
    pLocal2->n1C = 0;
    pLocal2->n34 = 0;
}
