// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2QuestDataStrc;
struct Object_140F27290;
struct Object_140F27290_1;
struct Object_140F280D0;
struct D2QuestArgStrc;
struct Object_140F29300;
struct Object_140F293C0;
struct Object_140F293C0_1;
struct Object_140F27290_1
{
    void* _unk0x00[5];
};
struct Object_140F27290
{
    char _unk0x00[0x12];
    unsigned char n12;                      // 0x12
    char _unk0x13[0x1];
    unsigned char n14;                      // 0x14
    unsigned char n15;                      // 0x15
    char _unk0x16[0x2];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    Object_140F27290_1 t20;                 // 0x20
    char _unk0x48[0x228];
    void* ap270[1];                         // 0x270
    char _unk0x278[0x70];
    void* p2E8;                             // 0x2E8
    int n2F0;                               // 0x2F0
    char _unk0x2F4[0x4];
    void* p2F8;                             // 0x2F8
    void* p300;                             // 0x300
    void* p308;                             // 0x308
};

extern char g_00000001499EC360[];   // 0x00000001499EC360
unsigned char sub_0000000140F280D0(Object_140F280D0*, short, void*, void*);   // 0x0000000140F280D0
void sub_0000000140F28270(void*);   // 0x0000000140F28270
void sub_0000000140F283A0(void*, void*);   // 0x0000000140F283A0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140F286E0(void*, void*);   // 0x0000000140F286E0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140F28B30(void*, void*);   // 0x0000000140F28B30
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140F28F80(void*, void*);   // 0x0000000140F28F80
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140F29190(D2QuestDataStrc*, D2QuestArgStrc*);   // 0x0000000140F29190
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140F29300(D2QuestDataStrc*, Object_140F29300*);   // 0x0000000140F29300
void sub_0000000140F293C0(Object_140F293C0*, Object_140F293C0_1*);   // 0x0000000140F293C0

// 0x0000000140F27290
void sub_0000000140F27290(Object_140F27290* pArg1)
{
    memset(pArg1->ap270, 0, 120);
    pArg1->p2E8 = g_00000001499EC360;
    pArg1->n12 = 1;
    pArg1->ap270[10] = (void*)sub_0000000140F28B30;
    pArg1->ap270[3] = (void*)sub_0000000140F29190;
    pArg1->ap270[8] = (void*)sub_0000000140F28F80;
    pArg1->ap270[0] = (void*)sub_0000000140F286E0;
    pArg1->ap270[2] = (void*)sub_0000000140F29300;
    pArg1->ap270[11] = (void*)sub_0000000140F283A0;
    pArg1->ap270[13] = (void*)sub_0000000140F293C0;
    pArg1->n14 = 1;
    pArg1->n2F0 = 25;
    pArg1->n15 = 4;
    pArg1->p2F8 = nullptr;
    pArg1->p300 = (void*)sub_0000000140F280D0;
    Object_140F27290_1 tLocal1 = {};
    pArg1->t20 = tLocal1;
    pArg1->p308 = (void*)sub_0000000140F28270;
    pArg1->n18 = 24;
}
