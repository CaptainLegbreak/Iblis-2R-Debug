// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2QuestDataStrc;
struct Object_140DA0930;
struct Object_140EA24C0;
struct Object_140EA24C0_1;
struct Object_140EA24C0_2;
struct Object_140EA8060;
struct D2QuestArgStrc;
struct Object_140EA8700_1;
struct Object_140EA24C0_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0xC];
    unsigned char n18;                      // 0x18
};
struct Object_140EA24C0_1
{
    char _unk0x00[0xA8];
};
struct Object_140EA24C0
{
    char _unk0x00[0x12];
    unsigned char n12;                      // 0x12
    char _unk0x13[0x1];
    unsigned char n14;                      // 0x14
    unsigned char n15;                      // 0x15
    char _unk0x16[0x2];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    Object_140EA24C0_1 t20;                 // 0x20
    char _unk0xC8[0x1A8];
    void* ap270[1];                         // 0x270
    char _unk0x278[0x70];
    void* p2E8;                             // 0x2E8
    int n2F0;                               // 0x2F0
    char _unk0x2F4[0x4];
    void* p2F8;                             // 0x2F8
    void* p300;                             // 0x300
    void* p308;                             // 0x308
};

extern char g_00000001499E6D70[];   // 0x00000001499E6D70
void sub_0000000140DA0930(Object_140DA0930*);   // 0x0000000140DA0930
void* sub_0000000140EA7930(void*, void*);   // 0x0000000140EA7930
// iblis: differs the types here are placeholders, and the code is the same
int ACT2Q3_Callback10_PlayerLeavesGame(void*, void*);   // 0x0000000140EA7C50
// iblis: differs the types here are placeholders, and the code is the same
unsigned char sub_0000000140EA8060(Object_140EA8060*, short, void*, void*);   // 0x0000000140EA8060
void sub_0000000140EA8280(void*, void*);   // 0x0000000140EA8280
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140EA8420(D2QuestDataStrc*, D2QuestArgStrc*);   // 0x0000000140EA8420
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140EA85F0(void*);   // 0x0000000140EA85F0
void sub_0000000140EA8700(D2QuestDataStrc*, Object_140EA8700_1*);   // 0x0000000140EA8700
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140EA24C0
void sub_0000000140EA24C0(Object_140EA24C0* pArg1)
{
    memset(pArg1->ap270, 0, 120);
    pArg1->ap270[0] = (void*)sub_0000000140EA8280;
    pArg1->ap270[11] = (void*)sub_0000000140EA7930;
    pArg1->ap270[3] = (void*)sub_0000000140EA8420;
    pArg1->ap270[10] = (void*)ACT2Q3_Callback10_PlayerLeavesGame;
    pArg1->ap270[13] = (void*)sub_0000000140EA8700;
    pArg1->p2E8 = g_00000001499E6D70;
    pArg1->n12 = 1;
    pArg1->n14 = 0;
    Object_140EA24C0_1 tLocal1 = {};
    pArg1->t20 = tLocal1;
    pArg1->n2F0 = 11;
    pArg1->p2F8 = nullptr;
    pArg1->n15 = 4;
    pArg1->p300 = (void*)sub_0000000140EA8060;
    pArg1->p308 = (void*)sub_0000000140EA85F0;
    pArg1->n18 = 11;
    Object_140EA24C0_2* pLocal2 = (Object_140EA24C0_2*)(&pArg1->t20);
    pLocal2->n08 = 0;
    sub_0000000140DA0930((Object_140DA0930*)(&pLocal2->n18));
}
