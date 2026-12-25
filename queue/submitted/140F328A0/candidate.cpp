// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140F328A0;
struct Object_140F328A0_1;
struct Object_140F34870;
struct Object_140F328A0_1
{
    void* _unk0x00[5];
};
struct Object_140F328A0
{
    char _unk0x00[0x12];
    unsigned char n12;                      // 0x12
    unsigned char n13;                      // 0x13
    unsigned char n14;                      // 0x14
    char _unk0x15[0xB];
    Object_140F328A0_1 t20;                 // 0x20
    char _unk0x48[0x228];
    void* ap270[1];                         // 0x270
    char _unk0x278[0x70];
    void* p2E8;                             // 0x2E8
    int n2F0;                               // 0x2F0
    char _unk0x2F4[0x4];
    void* p2F8;                             // 0x2F8
    void* p300;                             // 0x300
};

extern char g_00000001499ED640[];   // 0x00000001499ED640
void sub_0000000140F347C0(void*, void*);   // 0x0000000140F347C0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140F34870(void*, Object_140F34870*);   // 0x0000000140F34870
bool sub_0000000140F34950(void*, void*, void*, void*);   // 0x0000000140F34950
bool ACT3Q0_ActiveFilterCallback(void*, short, void*, void*);   // 0x0000000140F34970
void ACT3Q0_Callback13_PlayerStartedGame(void*, void*);   // 0x0000000140F349C0

// 0x0000000140F328A0
void sub_0000000140F328A0(Object_140F328A0* pArg1)
{
    memset(pArg1->ap270, 0, 120);
    pArg1->ap270[11] = (void*)sub_0000000140F347C0;
    pArg1->ap270[0] = (void*)sub_0000000140F34870;
    pArg1->ap270[13] = (void*)ACT3Q0_Callback13_PlayerStartedGame;
    pArg1->p2E8 = g_00000001499ED640;
    pArg1->n12 = 1;
    pArg1->n14 = 0;
    pArg1->n13 = 0;
    Object_140F328A0_1 tLocal1 = {};
    pArg1->t20 = tLocal1;
    pArg1->n2F0 = 16;
    pArg1->p2F8 = (void*)sub_0000000140F34950;
    pArg1->p300 = (void*)ACT3Q0_ActiveFilterCallback;
}
