// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140DA0930;
struct Object_140F13110;
struct Object_140F13110_1;
struct Object_140F13110_2;
struct Object_140F13110_2
{
    char _unk0x00[0x8C];
    unsigned char n8C;                      // 0x8C
};
struct Object_140F13110_1
{
    char _unk0x00[0x120];
};
struct Object_140F13110
{
    char _unk0x00[0x12];
    unsigned char n12;                      // 0x12
    unsigned char n13;                      // 0x13
    unsigned char n14;                      // 0x14
    unsigned char n15;                      // 0x15
    char _unk0x16[0x2];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    Object_140F13110_1 t20;                 // 0x20
    char _unk0x140[0x130];
    void* ap270[1];                         // 0x270
    char _unk0x278[0x70];
    void* p2E8;                             // 0x2E8
    int n2F0;                               // 0x2F0
    char _unk0x2F4[0x4];
    void* p2F8;                             // 0x2F8
    void* p300;                             // 0x300
    void* p308;                             // 0x308
};

extern char g_00000001499EAE30[];   // 0x00000001499EAE30
void sub_0000000140DA0930(Object_140DA0930*);   // 0x0000000140DA0930
void sub_0000000140F1B940(void*, void*);   // 0x0000000140F1B940
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140F1BC40(void*, void*);   // 0x0000000140F1BC40
void sub_0000000140F1BCF0(void*, void*);   // 0x0000000140F1BCF0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140F1C200(void*, void*);   // 0x0000000140F1C200
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140F1C4C0(void*);   // 0x0000000140F1C4C0
bool sub_0000000140F1C560(void*, short, void*, void*);   // 0x0000000140F1C560
void sub_0000000140F1CBD0(void*, void*);   // 0x0000000140F1CBD0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140F1CDF0(void*, void*);   // 0x0000000140F1CDF0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140F13110
void sub_0000000140F13110(Object_140F13110* pArg1)
{
    memset(pArg1->ap270, 0, 120);
    pArg1->ap270[3] = (void*)sub_0000000140F1C200;
    pArg1->ap270[11] = (void*)sub_0000000140F1B940;
    pArg1->ap270[0] = (void*)sub_0000000140F1BCF0;
    pArg1->ap270[10] = (void*)sub_0000000140F1BC40;
    pArg1->ap270[8] = (void*)sub_0000000140F1CBD0;
    pArg1->ap270[13] = (void*)sub_0000000140F1CDF0;
    pArg1->n2F0 = 5;
    pArg1->p2E8 = g_00000001499EAE30;
    pArg1->n13 = 0;
    pArg1->n12 = 1;
    pArg1->n14 = 0;
    pArg1->p2F8 = nullptr;
    pArg1->n15 = 4;
    pArg1->p300 = (void*)sub_0000000140F1C560;
    pArg1->p308 = (void*)sub_0000000140F1C4C0;
    Object_140F13110_1 tLocal1 = {};
    pArg1->t20 = tLocal1;
    pArg1->n18 = 3;
    Object_140F13110_2* pLocal2 = (Object_140F13110_2*)(&pArg1->t20);
    sub_0000000140DA0930((Object_140DA0930*)(&pLocal2->n8C));
}
