// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2QuestDataStrc;
struct Object_140F27440;
struct Object_140F27440_1;
struct D2QuestObjectArgStrc;
struct Object_140F2AC50;
struct Object_140F2AC50_1;
struct Object_140F27440_1
{
    char _unk0x00[0x60];
};
struct Object_140F27440
{
    char _unk0x00[0x12];
    unsigned char n12;                      // 0x12
    char _unk0x13[0x1];
    unsigned char n14;                      // 0x14
    unsigned char n15;                      // 0x15
    char _unk0x16[0xA];
    Object_140F27440_1 t20;                 // 0x20
    char _unk0x80[0x1F0];
    void* ap270[1];                         // 0x270
    char _unk0x278[0x70];
    void* p2E8;                             // 0x2E8
    int n2F0;                               // 0x2F0
    char _unk0x2F4[0x4];
    void* p2F8;                             // 0x2F8
    void* p300;                             // 0x300
    void* p308;                             // 0x308
};

extern char g_00000001499EC690[];   // 0x00000001499EC690
bool sub_0000000140F29540(void*, short, void*, void*);   // 0x0000000140F29540
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140F296F0(D2QuestDataStrc*);   // 0x0000000140F296F0
void sub_0000000140F29A10(void*, void*);   // 0x0000000140F29A10
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140F29C00(void*, void*);   // 0x0000000140F29C00
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140F2A8D0(void*, void*);   // 0x0000000140F2A8D0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140F2AA70(D2QuestDataStrc*, D2QuestObjectArgStrc*);   // 0x0000000140F2AA70
// iblis: differs the types here are placeholders, and the code is the same
void ACT4Q2_Callback14_PlayerJoinedGame(void*, void*);   // 0x0000000140F2ABC0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140F2AC50(Object_140F2AC50*, Object_140F2AC50_1*);   // 0x0000000140F2AC50
void sub_0000000140F2B0B0(void*, void*);   // 0x0000000140F2B0B0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140F27440
void sub_0000000140F27440(Object_140F27440* pArg1)
{
    memset(pArg1->ap270, 0, 120);
    pArg1->ap270[8] = (void*)sub_0000000140F2B0B0;
    pArg1->ap270[3] = (void*)sub_0000000140F2A8D0;
    pArg1->ap270[0] = (void*)sub_0000000140F29C00;
    pArg1->ap270[2] = (void*)sub_0000000140F2AA70;
    pArg1->ap270[11] = (void*)sub_0000000140F29A10;
    pArg1->ap270[13] = (void*)sub_0000000140F2AC50;
    pArg1->ap270[14] = (void*)ACT4Q2_Callback14_PlayerJoinedGame;
    pArg1->p2E8 = g_00000001499EC690;
    pArg1->n12 = 1;
    pArg1->n14 = 0;
    pArg1->n2F0 = 26;
    pArg1->n15 = 4;
    pArg1->p2F8 = nullptr;
    pArg1->p300 = (void*)sub_0000000140F29540;
    Object_140F27440_1 tLocal1 = {};
    pArg1->t20 = tLocal1;
    pArg1->p308 = (void*)sub_0000000140F296F0;
}
