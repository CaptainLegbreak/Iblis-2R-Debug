// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2QuestDataStrc;
struct Object_140EA2090;
struct Object_140EA2090_1;
struct Object_140EA2090_2;
struct Object_140EA46B0;
struct Object_140EA47B0;
struct D2QuestArgStrc;
struct Object_140EA2090_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    void* p08;                              // 0x08
};
struct Object_140EA2090_1
{
    void* _unk0x00[4];
};
struct Object_140EA2090
{
    char _unk0x00[0x12];
    unsigned char n12;                      // 0x12
    char _unk0x13[0x1];
    unsigned char n14;                      // 0x14
    unsigned char n15;                      // 0x15
    char _unk0x16[0x2];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    Object_140EA2090_1 t20;                 // 0x20
    char _unk0x40[0x230];
    void* ap270[1];                         // 0x270
    char _unk0x278[0x70];
    void* p2E8;                             // 0x2E8
    int n2F0;                               // 0x2F0
    char _unk0x2F4[0x4];
    void* p2F8;                             // 0x2F8
    void* p300;                             // 0x300
    void* p308;                             // 0x308
};

extern char g_00000001499E6300[];   // 0x00000001499E6300
unsigned char sub_0000000140EA46B0(Object_140EA46B0*, short, void*, void*);   // 0x0000000140EA46B0
void sub_0000000140EA4770(void*, void*);   // 0x0000000140EA4770
void sub_0000000140EA47B0(D2QuestDataStrc*, Object_140EA47B0*);   // 0x0000000140EA47B0
void sub_0000000140EA4970(void*, void*);   // 0x0000000140EA4970
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140EA4C50(void*, void*);   // 0x0000000140EA4C50
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140EA5340(void*, void*);   // 0x0000000140EA5340
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140EA5530(D2QuestDataStrc*, D2QuestArgStrc*);   // 0x0000000140EA5530
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140EA5620(void*);   // 0x0000000140EA5620
void sub_0000000140EA56A0(void*, void*);   // 0x0000000140EA56A0
// iblis: differs the types here are placeholders, and the code is the same
void ACT2Q1_Callback13_PlayerStartedGame(void*, void*);   // 0x0000000140EA5770
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140EA2090
void sub_0000000140EA2090(Object_140EA2090* pArg1)
{
    memset(pArg1->ap270, 0, 120);
    pArg1->ap270[3] = (void*)sub_0000000140EA5530;
    pArg1->ap270[8] = (void*)sub_0000000140EA5340;
    pArg1->ap270[0] = (void*)sub_0000000140EA4C50;
    pArg1->ap270[11] = (void*)sub_0000000140EA4970;
    pArg1->ap270[10] = (void*)sub_0000000140EA4770;
    pArg1->ap270[2] = (void*)sub_0000000140EA47B0;
    pArg1->ap270[13] = (void*)ACT2Q1_Callback13_PlayerStartedGame;
    pArg1->ap270[14] = (void*)sub_0000000140EA56A0;
    pArg1->n18 = 13;
    pArg1->p308 = (void*)sub_0000000140EA5620;
    pArg1->p2E8 = g_00000001499E6300;
    pArg1->n12 = 1;
    pArg1->n14 = 1;
    Object_140EA2090_1 tLocal1 = {};
    pArg1->t20 = tLocal1;
    pArg1->n2F0 = 9;
    pArg1->p2F8 = nullptr;
    pArg1->n15 = 4;
    pArg1->p300 = (void*)sub_0000000140EA46B0;
    Object_140EA2090_2* pLocal2 = (Object_140EA2090_2*)(&pArg1->t20);
    pLocal2->p08 = nullptr;
    pLocal2->n00 = 0;
}
