// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2QuestDataStrc;
struct Object_140DA0930;
struct Object_140E0CF00;
struct Object_140E0CF00_1;
struct Object_140E0CF00_2;
struct Object_140E11410;
struct Object_140E12BD0;
struct Object_140E12BD0_1;
struct D2QuestArgStrc;
struct Object_140E12F50;
struct Object_140E13790;
struct Object_140E0CF00_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x83];
    int n84;                                // 0x84
    int n88;                                // 0x88
};
struct Object_140E0CF00_1
{
    char _unk0x00[0x120];
};
struct Object_140E0CF00
{
    char _unk0x00[0x12];
    unsigned char n12;                      // 0x12
    char _unk0x13[0x1];
    unsigned char n14;                      // 0x14
    unsigned char n15;                      // 0x15
    char _unk0x16[0x2];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    Object_140E0CF00_1 t20;                 // 0x20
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

extern char g_00000001499DDBB0[];   // 0x00000001499DDBB0
void sub_0000000140DA0930(Object_140DA0930*);   // 0x0000000140DA0930
void sub_0000000140E11410(D2QuestDataStrc*, Object_140E11410*);   // 0x0000000140E11410
void sub_0000000140E11700(void*);   // 0x0000000140E11700
// iblis: differs the types here are placeholders, and the code is the same
void ACT5Q3_Callback11_ScrollMessage(void*, void*);   // 0x0000000140E11D60
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E127E0(void*, void*);   // 0x0000000140E127E0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E12BD0(Object_140E12BD0*, Object_140E12BD0_1*);   // 0x0000000140E12BD0
void sub_0000000140E12C90(D2QuestDataStrc*, D2QuestArgStrc*);   // 0x0000000140E12C90
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140E12F50(Object_140E12F50*, short, void*, void*);   // 0x0000000140E12F50
void ACT5Q3_Callback13_PlayerStartedGame(void*, void*);   // 0x0000000140E130E0
// iblis: differs the types here are placeholders, and the code is the same
void ACT5Q3_Callback14_PlayerJoinedGame(void*, void*);   // 0x0000000140E13410
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140E13840(Object_140E13790*, void*, void*, void*, unsigned char*);   // 0x0000000140E13840

// 0x0000000140E0CF00
void sub_0000000140E0CF00(Object_140E0CF00* pArg1)
{
    memset(pArg1->ap270, 0, 120);
    pArg1->ap270[10] = (void*)sub_0000000140E12BD0;
    pArg1->ap270[3] = (void*)sub_0000000140E12C90;
    pArg1->ap270[0] = (void*)sub_0000000140E127E0;
    pArg1->ap270[2] = (void*)sub_0000000140E11410;
    pArg1->ap270[11] = (void*)ACT5Q3_Callback11_ScrollMessage;
    pArg1->ap270[13] = (void*)ACT5Q3_Callback13_PlayerStartedGame;
    pArg1->ap270[14] = (void*)ACT5Q3_Callback14_PlayerJoinedGame;
    pArg1->p2E8 = g_00000001499DDBB0;
    pArg1->n12 = 1;
    pArg1->n14 = 0;
    Object_140E0CF00_1 tLocal1 = {};
    pArg1->t20 = tLocal1;
    pArg1->n2F0 = 37;
    pArg1->p2F8 = (void*)sub_0000000140E13840;
    pArg1->n15 = 5;
    pArg1->p300 = (void*)sub_0000000140E12F50;
    pArg1->p308 = (void*)sub_0000000140E11700;
    pArg1->n18 = 34;
    Object_140E0CF00_2* pLocal2 = (Object_140E0CF00_2*)(&pArg1->t20);
    sub_0000000140DA0930((Object_140DA0930*)(&pLocal2->n00));
    pLocal2->n84 = 0;
    pLocal2->n88 = 0;
}
