// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2QuestDataStrc;
struct Object_140DA0930;
struct Object_140E0D150;
struct Object_140E0D150_1;
struct Object_140E0D150_2;
struct Object_140E13CC0;
struct Object_140E13EF0;
struct Object_140E14D30;
struct Object_140E14FC0_1;
struct Object_140E0D150_2
{
    unsigned char n00;                      // 0x00
};
struct Object_140E0D150_1
{
    char _unk0x00[0x98];
};
struct Object_140E0D150
{
    char _unk0x00[0x12];
    unsigned char n12;                      // 0x12
    char _unk0x13[0x1];
    unsigned char n14;                      // 0x14
    unsigned char n15;                      // 0x15
    char _unk0x16[0x2];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    Object_140E0D150_1 t20;                 // 0x20
    char _unk0xB8[0x1B8];
    void* ap270[1];                         // 0x270
    char _unk0x278[0x70];
    void* p2E8;                             // 0x2E8
    int n2F0;                               // 0x2F0
    char _unk0x2F4[0x4];
    void* p2F8;                             // 0x2F8
    void* p300;                             // 0x300
    void* p308;                             // 0x308
};

extern char g_00000001499DE100[];   // 0x00000001499DE100
void sub_0000000140DA0930(Object_140DA0930*);   // 0x0000000140DA0930
unsigned char sub_0000000140E13CC0(Object_140E13CC0*, void*, void*, void*, unsigned char*);   // 0x0000000140E13CC0
bool sub_0000000140E13EF0(D2QuestDataStrc*, Object_140E13EF0*);   // 0x0000000140E13EF0
void sub_0000000140E140E0(void*);   // 0x0000000140E140E0
void sub_0000000140E14180(void*, void*);   // 0x0000000140E14180
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140E14350(void*, void*);   // 0x0000000140E14350
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140E145E0(void*, void*);   // 0x0000000140E145E0
void sub_0000000140E14BC0(void*, void*);   // 0x0000000140E14BC0
// iblis: differs this caller does not show the class behind the pointer
unsigned char sub_0000000140E14D30(Object_140E14D30*, short, void*, void*);   // 0x0000000140E14D30
void sub_0000000140E14E30(void*, void*);   // 0x0000000140E14E30
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140E14FC0(D2QuestDataStrc*, Object_140E14FC0_1*);   // 0x0000000140E14FC0

// 0x0000000140E0D150
void sub_0000000140E0D150(Object_140E0D150* pArg1)
{
    memset(pArg1->ap270, 0, 120);
    pArg1->ap270[10] = (void*)sub_0000000140E145E0;
    pArg1->ap270[3] = (void*)sub_0000000140E14FC0;
    pArg1->ap270[8] = (void*)sub_0000000140E14BC0;
    pArg1->ap270[0] = (void*)sub_0000000140E14350;
    pArg1->ap270[2] = (void*)sub_0000000140E13EF0;
    pArg1->ap270[11] = (void*)sub_0000000140E14180;
    pArg1->ap270[13] = (void*)sub_0000000140E14E30;
    pArg1->p2E8 = g_00000001499DE100;
    pArg1->n12 = 1;
    pArg1->n14 = 0;
    Object_140E0D150_1 tLocal1 = {};
    pArg1->t20 = tLocal1;
    pArg1->n2F0 = 38;
    pArg1->p2F8 = (void*)sub_0000000140E13CC0;
    pArg1->n15 = 4;
    pArg1->p300 = (void*)sub_0000000140E14D30;
    pArg1->p308 = (void*)sub_0000000140E140E0;
    pArg1->n18 = 35;
    Object_140E0D150_2* pLocal2 = (Object_140E0D150_2*)(&pArg1->t20);
    sub_0000000140DA0930((Object_140DA0930*)(&pLocal2->n00));
}
