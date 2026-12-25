// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2QuestDataStrc;
struct Object_140DA0930;
struct Object_140F329C0;
struct Object_140F329C0_1;
struct Object_140F329C0_2;
struct Object_140F34C50;
struct Object_140F34C50_1;
struct Object_140F356C0_1;
struct Object_140F35900;
struct Object_140F329C0_2
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    char _unk0x03[0x19];
    unsigned char n1C;                      // 0x1C
};
struct Object_140F329C0_1
{
    char _unk0x00[0xA0];
};
struct Object_140F329C0
{
    char _unk0x00[0x12];
    unsigned char n12;                      // 0x12
    char _unk0x13[0x1];
    unsigned char n14;                      // 0x14
    unsigned char n15;                      // 0x15
    char _unk0x16[0x2];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    Object_140F329C0_1 t20;                 // 0x20
    char _unk0xC0[0x1B0];
    void* ap270[1];                         // 0x270
    char _unk0x278[0x70];
    void* p2E8;                             // 0x2E8
    int n2F0;                               // 0x2F0
    char _unk0x2F4[0x4];
    void* p2F8;                             // 0x2F8
    void* p300;                             // 0x300
    void* p308;                             // 0x308
};

extern char g_00000001499ED7D0[];   // 0x00000001499ED7D0
void sub_0000000140DA0930(Object_140DA0930*);   // 0x0000000140DA0930
bool ACT3Q1_ActiveFilterCallback(void*, short, void*, void*);   // 0x0000000140F34A30
void sub_0000000140F34C50(Object_140F34C50*, Object_140F34C50_1*);   // 0x0000000140F34C50
void sub_0000000140F35050(void*, void*);   // 0x0000000140F35050
void sub_0000000140F35090(void*, void*);   // 0x0000000140F35090
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140F352E0(void*, void*);   // 0x0000000140F352E0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140F356C0(D2QuestDataStrc*, Object_140F356C0_1*);   // 0x0000000140F356C0
void ACT3Q1_Callback05_ItemDropped(void*, void*);   // 0x0000000140F357A0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140F35850(D2QuestDataStrc*, void*);   // 0x0000000140F35850
void sub_0000000140F35900(D2QuestDataStrc*, Object_140F35900*);   // 0x0000000140F35900
void sub_0000000140F35A90(void*, void*);   // 0x0000000140F35A90
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140F35CC0(void*);   // 0x0000000140F35CC0
bool ACT3Q1_StatusFilterCallback(void*, void*, void*, void*, void*);   // 0x0000000140F35DB0

// 0x0000000140F329C0
void sub_0000000140F329C0(Object_140F329C0* pArg1)
{
    memset(pArg1->ap270, 0, 120);
    pArg1->p2E8 = g_00000001499ED7D0;
    pArg1->n12 = 1;
    pArg1->n14 = 0;
    pArg1->n2F0 = 17;
    pArg1->n15 = 4;
    pArg1->p2F8 = (void*)ACT3Q1_StatusFilterCallback;
    pArg1->p300 = (void*)ACT3Q1_ActiveFilterCallback;
    pArg1->p308 = (void*)sub_0000000140F35CC0;
    pArg1->n18 = 19;
    Object_140F329C0_1 tLocal1 = {};
    pArg1->t20 = tLocal1;
    pArg1->ap270[4] = (void*)sub_0000000140F356C0;
    pArg1->ap270[5] = (void*)ACT3Q1_Callback05_ItemDropped;
    pArg1->ap270[0] = (void*)sub_0000000140F34C50;
    pArg1->ap270[11] = (void*)sub_0000000140F352E0;
    pArg1->ap270[3] = (void*)sub_0000000140F35090;
    pArg1->ap270[13] = (void*)sub_0000000140F35A90;
    pArg1->ap270[14] = (void*)sub_0000000140F35900;
    pArg1->ap270[10] = (void*)sub_0000000140F35050;
    pArg1->ap270[9] = (void*)sub_0000000140F35850;
    Object_140F329C0_2* pLocal2 = (Object_140F329C0_2*)(&pArg1->t20);
    pLocal2->n01 = 0;
    pLocal2->n02 = 0;
    pLocal2->n00 = 1;
    sub_0000000140DA0930((Object_140DA0930*)(&pLocal2->n1C));
}
