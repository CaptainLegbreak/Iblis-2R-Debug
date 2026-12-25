// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140EA28E0;
struct Object_140EA28E0_1;
struct Object_140EA28E0_2;
struct Object_140EAB1A0;
struct Object_140EAB1A0_1;
struct Object_140EA28E0_2
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x6];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
};
struct Object_140EA28E0_1
{
    void* _unk0x00[3];
};
struct Object_140EA28E0
{
    char _unk0x00[0x12];
    unsigned char n12;                      // 0x12
    char _unk0x13[0x1];
    unsigned char n14;                      // 0x14
    unsigned char n15;                      // 0x15
    char _unk0x16[0xA];
    Object_140EA28E0_1 t20;                 // 0x20
    char _unk0x38[0x238];
    void* ap270[1];                         // 0x270
    char _unk0x278[0x70];
    void* p2E8;                             // 0x2E8
    int n2F0;                               // 0x2F0
    char _unk0x2F4[0x4];
    void* p2F8;                             // 0x2F8
    void* p300;                             // 0x300
};

extern char g_00000001499E76F0[];   // 0x00000001499E76F0
unsigned char sub_0000000140EAA4E0(void*, short, void*, void*);   // 0x0000000140EAA4E0
void sub_0000000140EAA5A0(void*, void*);   // 0x0000000140EAA5A0
void sub_0000000140EAA8B0(void*, void*);   // 0x0000000140EAA8B0
void sub_0000000140EAAC70(void*, void*);   // 0x0000000140EAAC70
void* sub_0000000140EAAFE0(void*, void*);   // 0x0000000140EAAFE0
void sub_0000000140EAB130(void*, void*);   // 0x0000000140EAB130
void sub_0000000140EAB1A0(Object_140EAB1A0*, Object_140EAB1A0_1*);   // 0x0000000140EAB1A0

// 0x0000000140EA28E0
void sub_0000000140EA28E0(Object_140EA28E0* pArg1)
{
    memset(pArg1->ap270, 0, 120);
    pArg1->p2E8 = g_00000001499E76F0;
    pArg1->n12 = 1;
    pArg1->n14 = 0;
    Object_140EA28E0_1 tLocal1 = {};
    pArg1->t20 = tLocal1;
    pArg1->n2F0 = 13;
    pArg1->p2F8 = nullptr;
    pArg1->n15 = 2;
    pArg1->p300 = (void*)sub_0000000140EAA4E0;
    pArg1->ap270[3] = (void*)sub_0000000140EAB130;
    pArg1->ap270[0] = (void*)sub_0000000140EAA5A0;
    pArg1->ap270[11] = (void*)sub_0000000140EAA8B0;
    pArg1->ap270[10] = (void*)sub_0000000140EAAC70;
    pArg1->ap270[13] = (void*)sub_0000000140EAB1A0;
    pArg1->ap270[8] = (void*)sub_0000000140EAAFE0;
    Object_140EA28E0_2* pLocal2 = (Object_140EA28E0_2*)(&pArg1->t20);
    pLocal2->n00 = 0;
    pLocal2->n01 = 0;
    pLocal2->n10 = 0;
    pLocal2->p08 = nullptr;
}
