// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2QuestDataStrc;
struct Object_140DA0930;
struct Object_140F32C50;
struct Object_140F32C50_1;
struct Object_140F32C50_2;
struct Object_140F36770;
struct Object_140F36AB0;
struct Object_140F36D40;
struct Object_140F36D40_1;
struct Object_140F32C50_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x20];
    unsigned char n2C;                      // 0x2C
};
struct Object_140F32C50_1
{
    char _unk0x00[0xB0];
};
struct Object_140F32C50
{
    char _unk0x00[0x12];
    unsigned char n12;                      // 0x12
    unsigned char n13;                      // 0x13
    unsigned char n14;                      // 0x14
    unsigned char n15;                      // 0x15
    char _unk0x16[0x2];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    Object_140F32C50_1 t20;                 // 0x20
    char _unk0xD0[0x1A0];
    void* ap270[1];                         // 0x270
    char _unk0x278[0x70];
    void* p2E8;                             // 0x2E8
    int n2F0;                               // 0x2F0
    char _unk0x2F4[0x4];
    void* p2F8;                             // 0x2F8
    void* p300;                             // 0x300
    void* p308;                             // 0x308
};

extern char g_00000001499EDB00[];   // 0x00000001499EDB00
void sub_0000000140DA0930(Object_140DA0930*);   // 0x0000000140DA0930
bool sub_0000000140F35FF0(void*, short, void*, void*);   // 0x0000000140F35FF0
void sub_0000000140F36270(void*, void*);   // 0x0000000140F36270
void sub_0000000140F366E0(void*, void*);   // 0x0000000140F366E0
void sub_0000000140F36700(void*, void*);   // 0x0000000140F36700
bool sub_0000000140F36770(Object_140F36770*, void*, void*, void*, unsigned char*);   // 0x0000000140F36770
void sub_0000000140F36AB0(D2QuestDataStrc*, Object_140F36AB0*);   // 0x0000000140F36AB0
void sub_0000000140F36C40(void*);   // 0x0000000140F36C40
void sub_0000000140F36D40(Object_140F36D40_1*, Object_140F36D40*);   // 0x0000000140F36D40
void sub_0000000140F37210(void*, void*);   // 0x0000000140F37210
void sub_0000000140F374B0(void*, void*);   // 0x0000000140F374B0

// 0x0000000140F32C50
void sub_0000000140F32C50(Object_140F32C50* pArg1)
{
    memset(pArg1->ap270, 0, 120);
    pArg1->p2E8 = g_00000001499EDB00;
    pArg1->n12 = 1;
    pArg1->n14 = 0;
    pArg1->n13 = 1;
    pArg1->n2F0 = 18;
    pArg1->n15 = 0;
    pArg1->p2F8 = (void*)sub_0000000140F36770;
    pArg1->p300 = (void*)sub_0000000140F35FF0;
    pArg1->p308 = (void*)sub_0000000140F36C40;
    pArg1->n18 = 15;
    pArg1->ap270[0] = (void*)sub_0000000140F36270;
    pArg1->ap270[11] = (void*)sub_0000000140F36AB0;
    pArg1->ap270[3] = (void*)sub_0000000140F36700;
    pArg1->ap270[13] = (void*)sub_0000000140F374B0;
    pArg1->ap270[10] = (void*)sub_0000000140F366E0;
    pArg1->ap270[4] = (void*)sub_0000000140F36D40;
    pArg1->ap270[14] = (void*)sub_0000000140F37210;
    Object_140F32C50_1 tLocal1 = {};
    pArg1->t20 = tLocal1;
    Object_140F32C50_2* pLocal2 = (Object_140F32C50_2*)(&pArg1->t20);
    pLocal2->n08 = 0;
    sub_0000000140DA0930((Object_140DA0930*)(&pLocal2->n2C));
}
