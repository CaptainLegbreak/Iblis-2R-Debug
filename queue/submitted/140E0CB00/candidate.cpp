// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2QuestDataStrc;
struct Object_140E0CB00;
struct Object_140E0CB00_1;
struct Object_140E0EB30;
struct Object_140E0EC40;
struct Object_140E0F030;
struct Object_140E0F030_1;
struct Object_140E0F8D0;
struct Object_140E0CB00_1
{
    void* _unk0x00[4];
};
struct Object_140E0CB00
{
    char _unk0x00[0x12];
    unsigned char n12;                      // 0x12
    char _unk0x13[0x1];
    unsigned char n14;                      // 0x14
    unsigned char n15;                      // 0x15
    char _unk0x16[0x2];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    Object_140E0CB00_1 t20;                 // 0x20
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

extern char g_00000001499DD120[];   // 0x00000001499DD120
unsigned char sub_0000000140E0EB30(Object_140E0EB30*, void*, void*, void*, unsigned char*);   // 0x0000000140E0EB30
void sub_0000000140E0EC40(D2QuestDataStrc*, Object_140E0EC40*);   // 0x0000000140E0EC40
void sub_0000000140E0EE20(void*, void*);   // 0x0000000140E0EE20
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140E0F030(Object_140E0F030*, Object_140E0F030_1*);   // 0x0000000140E0F030
int sub_0000000140E0F1A0(void*, void*);   // 0x0000000140E0F1A0
void ACT5Q1_Callback08_MonsterKilled(void*, void*);   // 0x0000000140E0F5D0
void sub_0000000140E0F720(void*, void*);   // 0x0000000140E0F720
// iblis: differs this caller does not show the class behind the pointer
unsigned char sub_0000000140E0F8D0(Object_140E0F8D0*, short, void*, void*);   // 0x0000000140E0F8D0
void sub_0000000140E0F9B0(void*);   // 0x0000000140E0F9B0
void sub_0000000140E0FA30(void*, void*);   // 0x0000000140E0FA30
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140E0CB00
void sub_0000000140E0CB00(Object_140E0CB00* pArg1)
{
    memset(pArg1->ap270, 0, 120);
    pArg1->ap270[10] = (void*)sub_0000000140E0F1A0;
    pArg1->ap270[3] = (void*)sub_0000000140E0F720;
    pArg1->ap270[8] = (void*)ACT5Q1_Callback08_MonsterKilled;
    pArg1->ap270[0] = (void*)sub_0000000140E0F030;
    pArg1->ap270[2] = (void*)sub_0000000140E0EC40;
    pArg1->ap270[11] = (void*)sub_0000000140E0EE20;
    pArg1->ap270[13] = (void*)sub_0000000140E0FA30;
    pArg1->p2E8 = g_00000001499DD120;
    pArg1->n12 = 1;
    pArg1->n14 = 0;
    Object_140E0CB00_1 tLocal1 = {};
    pArg1->t20 = tLocal1;
    pArg1->n2F0 = 35;
    pArg1->p2F8 = (void*)sub_0000000140E0EB30;
    pArg1->n15 = 4;
    pArg1->p300 = (void*)sub_0000000140E0F8D0;
    pArg1->p308 = (void*)sub_0000000140E0F9B0;
    pArg1->n18 = 32;
}
