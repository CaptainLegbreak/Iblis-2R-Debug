// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2QuestDataStrc;
struct Object_140DA0930;
struct Object_140E0CCB0;
struct Object_140E0CCB0_1;
struct Object_140E0CCB0_2;
struct Object_140E0FC80;
struct Object_140E10D40;
struct Object_140E10F10;
struct Object_140E10F10_1;
struct Object_140E0CCB0_2
{
    unsigned char n00;                      // 0x00
};
struct Object_140E0CCB0_1
{
    char _unk0x00[0x160];
};
struct Object_140E0CCB0
{
    char _unk0x00[0x12];
    unsigned char n12;                      // 0x12
    char _unk0x13[0x1];
    unsigned char n14;                      // 0x14
    unsigned char n15;                      // 0x15
    char _unk0x16[0x2];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    Object_140E0CCB0_1 t20;                 // 0x20
    char _unk0x180[0xF0];
    void* ap270[1];                         // 0x270
    char _unk0x278[0x70];
    void* p2E8;                             // 0x2E8
    int n2F0;                               // 0x2F0
    char _unk0x2F4[0x4];
    void* p2F8;                             // 0x2F8
    void* p300;                             // 0x300
    void* p308;                             // 0x308
};

extern char g_00000001499DD570[];   // 0x00000001499DD570
void sub_0000000140DA0930(Object_140DA0930*);   // 0x0000000140DA0930
void sub_0000000140E0FC80(D2QuestDataStrc*, Object_140E0FC80*);   // 0x0000000140E0FC80
void sub_0000000140E0FE20(void*, void*);   // 0x0000000140E0FE20
void sub_0000000140E101D0(void*, void*);   // 0x0000000140E101D0
int sub_0000000140E10540(void*, void*);   // 0x0000000140E10540
void sub_0000000140E107C0(void*, void*);   // 0x0000000140E107C0
void sub_0000000140E10AE0(void*, void*);   // 0x0000000140E10AE0
unsigned char sub_0000000140E10D40(Object_140E10D40*, short, void*, void*);   // 0x0000000140E10D40
void sub_0000000140E10E30(void*);   // 0x0000000140E10E30
void sub_0000000140E10EC0(void*, void*);   // 0x0000000140E10EC0
void sub_0000000140E10F10(Object_140E10F10*, Object_140E10F10_1*);   // 0x0000000140E10F10

// 0x0000000140E0CCB0
void sub_0000000140E0CCB0(Object_140E0CCB0* pArg1)
{
    memset(pArg1->ap270, 0, 120);
    pArg1->ap270[10] = (void*)sub_0000000140E10540;
    pArg1->ap270[3] = (void*)sub_0000000140E10AE0;
    pArg1->ap270[8] = (void*)sub_0000000140E107C0;
    pArg1->ap270[0] = (void*)sub_0000000140E101D0;
    pArg1->ap270[2] = (void*)sub_0000000140E0FC80;
    pArg1->ap270[11] = (void*)sub_0000000140E0FE20;
    pArg1->ap270[13] = (void*)sub_0000000140E10F10;
    pArg1->ap270[14] = (void*)sub_0000000140E10EC0;
    pArg1->p2E8 = g_00000001499DD570;
    pArg1->n12 = 1;
    pArg1->n14 = 0;
    Object_140E0CCB0_1 tLocal1 = {};
    pArg1->t20 = tLocal1;
    pArg1->n2F0 = 36;
    pArg1->p2F8 = nullptr;
    pArg1->n15 = 4;
    pArg1->p300 = (void*)sub_0000000140E10D40;
    pArg1->p308 = (void*)sub_0000000140E10E30;
    pArg1->n18 = 33;
    Object_140E0CCB0_2* pLocal2 = (Object_140E0CCB0_2*)(&pArg1->t20);
    sub_0000000140DA0930((Object_140DA0930*)(&pLocal2->n00));
}
