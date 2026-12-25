// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2QuestDataStrc;
struct Object_140DA0930;
struct Object_140F125F0;
struct Object_140F125F0_1;
struct Object_140F125F0_2;
struct Object_140F14AA0;
struct Object_140F15A60;
struct Object_140F15BA0;
struct Object_140F15BA0_1;
struct Object_140F125F0_2
{
    unsigned char n00;                      // 0x00
};
struct Object_140F125F0_1
{
    char _unk0x00[0x8C];
};
struct Object_140F125F0
{
    char _unk0x00[0x12];
    unsigned char n12;                      // 0x12
    char _unk0x13[0x1];
    unsigned char n14;                      // 0x14
    unsigned char n15;                      // 0x15
    char _unk0x16[0x2];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    Object_140F125F0_1 t20;                 // 0x20
    char _unk0xAC[0x1C4];
    void* ap270[1];                         // 0x270
    char _unk0x278[0x70];
    void* p2E8;                             // 0x2E8
    int n2F0;                               // 0x2F0
    int n2F4;                               // 0x2F4
    void* p2F8;                             // 0x2F8
    void* p300;                             // 0x300
    void* p308;                             // 0x308
};

extern char g_00000001499E9DC0[];   // 0x00000001499E9DC0
void sub_0000000140DA0930(Object_140DA0930*);   // 0x0000000140DA0930
void sub_0000000140F14AA0(D2QuestDataStrc*, Object_140F14AA0*);   // 0x0000000140F14AA0
void sub_0000000140F14C60(void*, void*);   // 0x0000000140F14C60
void sub_0000000140F14F10(void*, void*);   // 0x0000000140F14F10
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140F15310(void*, void*);   // 0x0000000140F15310
void sub_0000000140F15410(void*, void*);   // 0x0000000140F15410
void sub_0000000140F15820(void*, void*);   // 0x0000000140F15820
unsigned char sub_0000000140F15A60(Object_140F15A60*, short, void*, void*);   // 0x0000000140F15A60
void sub_0000000140F15B20(void*);   // 0x0000000140F15B20
void sub_0000000140F15BA0(Object_140F15BA0*, Object_140F15BA0_1*);   // 0x0000000140F15BA0

// 0x0000000140F125F0
void sub_0000000140F125F0(Object_140F125F0* pArg1)
{
    memset(pArg1->ap270, 0, 120);
    pArg1->ap270[10] = (void*)sub_0000000140F15310;
    pArg1->ap270[3] = (void*)sub_0000000140F15820;
    pArg1->ap270[8] = (void*)sub_0000000140F15410;
    pArg1->ap270[0] = (void*)sub_0000000140F14F10;
    pArg1->ap270[2] = (void*)sub_0000000140F14AA0;
    pArg1->ap270[11] = (void*)sub_0000000140F14C60;
    pArg1->ap270[13] = (void*)sub_0000000140F15BA0;
    pArg1->p2E8 = g_00000001499E9DC0;
    pArg1->n12 = 1;
    pArg1->n14 = 1;
    Object_140F125F0_1 tLocal1 = {};
    pArg1->t20 = tLocal1;
    pArg1->n2F0 = 1;
    pArg1->n2F4 = 41;
    pArg1->p2F8 = nullptr;
    pArg1->n15 = 4;
    pArg1->p300 = (void*)sub_0000000140F15A60;
    pArg1->p308 = (void*)sub_0000000140F15B20;
    pArg1->n18 = 2;
    Object_140F125F0_2* pLocal2 = (Object_140F125F0_2*)(&pArg1->t20);
    sub_0000000140DA0930((Object_140DA0930*)(&pLocal2->n00));
}
