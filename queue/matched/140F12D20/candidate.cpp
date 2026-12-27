// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140DA0930;
struct Object_140F12D20;
struct Object_140F12D20_1;
struct Object_140F12D20_2;
struct D2QuestDataStrc;
struct D2QuestArgStrc;
struct Object_140F12D20_2
{
    char _unk0x00[0xC];
    short n0C;                              // 0x0C
    char _unk0x0E[0x1A];
    int n28;                                // 0x28
    short n2C;                              // 0x2C
    char _unk0x2E[0x2];
    int n30;                                // 0x30
    char _unk0x34[0x4];
    int n38;                                // 0x38
    char _unk0x3C[0xA];
    unsigned char n46;                      // 0x46
    unsigned char n47;                      // 0x47
    char _unk0x48[0x1];
    unsigned char n49;                      // 0x49
    unsigned char n4A;                      // 0x4A
    unsigned char n4B;                      // 0x4B
    char _unk0x4C[0x2];
    unsigned char n4E;                      // 0x4E
    char _unk0x4F[0x1];
    unsigned char n50;                      // 0x50
    unsigned char n51;                      // 0x51
    unsigned char n52;                      // 0x52
    unsigned char n53;                      // 0x53
    int n54;                                // 0x54
    int n58;                                // 0x58
    unsigned char n5C;                      // 0x5C
    unsigned char an5D[1];                  // 0x5D
    char _unk0x5E[0x4];
    unsigned char n62;                      // 0x62
    unsigned char n63;                      // 0x63
    char _unk0x64[0x1];
    unsigned char n65;                      // 0x65
    char _unk0x66[0x5A];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x83];
    unsigned char n144;                     // 0x144
};
struct Object_140F12D20_1
{
    char _unk0x00[0x1C8];
};
struct Object_140F12D20
{
    char _unk0x00[0x12];
    unsigned char n12;                      // 0x12
    unsigned char n13;                      // 0x13
    char _unk0x14[0x1];
    unsigned char n15;                      // 0x15
    char _unk0x16[0x2];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    Object_140F12D20_1 t20;                 // 0x20
    char _unk0x1E8[0x88];
    void* ap270[1];                         // 0x270
    char _unk0x278[0x70];
    void* p2E8;                             // 0x2E8
    int n2F0;                               // 0x2F0
    char _unk0x2F4[0x4];
    void* p2F8;                             // 0x2F8
    void* p300;                             // 0x300
    void* p308;                             // 0x308
};

extern char g_00000001499EA880[];   // 0x00000001499EA880
void sub_0000000140DA0930(Object_140DA0930*);   // 0x0000000140DA0930
void sub_0000000140F18960(void*, void*);   // 0x0000000140F18960
// iblis: differs the types here are placeholders, and the code is the same
void ACT1Q4_Callback11_ScrollMessage(void*, void*);   // 0x0000000140F18AA0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140F19280(void*, void*);   // 0x0000000140F19280
// iblis: differs this caller does not show the class behind the pointer
void ACT1Q4_Callback14_PlayerJoinedGame(void*, void*);   // 0x0000000140F19B50
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140F19E80(void*, void*);   // 0x0000000140F19E80
// iblis: differs the types here are placeholders, and the code is the same
int ACT1Q4_Callback10_PlayerLeavesGame(void*, void*);   // 0x0000000140F19F90
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140F1A030(void*, void*);   // 0x0000000140F1A030
// iblis: differs the types here are placeholders, and the code is the same
void ACT1Q4_Callback04_ItemPickedUp(void*, void*);   // 0x0000000140F1A500
void ACT1Q4_Callback06_ResetInifussTree(void*, void*);   // 0x0000000140F1A570
bool sub_0000000140F1A7A0(void*, short, void*, void*);   // 0x0000000140F1A7A0
// iblis: differs the types here are placeholders, and the code is the same
unsigned char sub_0000000140F1AD40(D2QuestDataStrc*);   // 0x0000000140F1AD40
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140F1AE50(void*, void*);   // 0x0000000140F1AE50
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140F1B2C0(void*, D2QuestArgStrc*);   // 0x0000000140F1B2C0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140F12D20
void sub_0000000140F12D20(Object_140F12D20* pArg1)
{
    memset(pArg1->ap270, 0, 120);
    pArg1->ap270[3] = (void*)sub_0000000140F1A030;
    pArg1->ap270[4] = (void*)ACT1Q4_Callback04_ItemPickedUp;
    pArg1->ap270[6] = (void*)ACT1Q4_Callback06_ResetInifussTree;
    pArg1->ap270[14] = (void*)ACT1Q4_Callback14_PlayerJoinedGame;
    pArg1->ap270[9] = (void*)sub_0000000140F19E80;
    pArg1->ap270[8] = (void*)sub_0000000140F1B2C0;
    pArg1->p2E8 = g_00000001499EA880;
    pArg1->n2F0 = 4;
    pArg1->n13 = 0;
    pArg1->n12 = 1;
    pArg1->p2F8 = nullptr;
    pArg1->n15 = 6;
    pArg1->p300 = (void*)sub_0000000140F1A7A0;
    pArg1->ap270[0] = (void*)sub_0000000140F19280;
    pArg1->ap270[11] = (void*)ACT1Q4_Callback11_ScrollMessage;
    pArg1->ap270[10] = (void*)ACT1Q4_Callback10_PlayerLeavesGame;
    pArg1->ap270[2] = (void*)sub_0000000140F18960;
    pArg1->ap270[13] = (void*)sub_0000000140F1AE50;
    pArg1->p308 = (void*)sub_0000000140F1AD40;
    pArg1->n18 = 3;
    Object_140F12D20_1 tLocal1 = {};
    pArg1->t20 = tLocal1;
    Object_140F12D20_2* pLocal2 = (Object_140F12D20_2*)(&pArg1->t20);
    pLocal2->n0C = 0;
    pLocal2->n4A = 0;
    pLocal2->n4E = 0;
    pLocal2->n4B = 0;
    pLocal2->n2C = 0;
    pLocal2->n28 = 0;
    pLocal2->n49 = 0;
    pLocal2->n30 = 0;
    pLocal2->n38 = 0;
    pLocal2->n47 = 0;
    pLocal2->n46 = 0;
    pLocal2->n58 = 0;
    pLocal2->n54 = 0;
    pLocal2->n5C = 0;
    pLocal2->n50 = 0;
    pLocal2->an5D[0] = 0;
    pLocal2->an5D[1] = 0;
    pLocal2->an5D[2] = 0;
    pLocal2->an5D[3] = 0;
    pLocal2->an5D[4] = 0;
    pLocal2->n51 = 0;
    pLocal2->n52 = 0;
    pLocal2->n62 = 0;
    pLocal2->n63 = 0;
    pLocal2->n53 = 0;
    pLocal2->n65 = 0;
    sub_0000000140DA0930((Object_140DA0930*)(&pLocal2->nC0));
    sub_0000000140DA0930((Object_140DA0930*)(&pLocal2->n144));
}
