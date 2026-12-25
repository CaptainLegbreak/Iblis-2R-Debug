// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2QuestDataStrc;
struct Object_140F32EA0;
struct Object_140F32EA0_1;
struct Object_140F32EA0_2;
struct Object_140F37C80;
struct Object_140F39030;
struct Object_140F39030_2;
struct Object_140F32EA0_2
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
};
struct Object_140F32EA0_1
{
    char _unk0x00[0x30];
};
struct Object_140F32EA0
{
    char _unk0x00[0x12];
    unsigned char n12;                      // 0x12
    char _unk0x13[0x1];
    unsigned char n14;                      // 0x14
    unsigned char n15;                      // 0x15
    char _unk0x16[0x2];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    Object_140F32EA0_1 t20;                 // 0x20
    char _unk0x50[0x220];
    void* ap270[1];                         // 0x270
    char _unk0x278[0x70];
    void* p2E8;                             // 0x2E8
    int n2F0;                               // 0x2F0
    char _unk0x2F4[0x4];
    void* p2F8;                             // 0x2F8
    void* p300;                             // 0x300
    void* p308;                             // 0x308
};

extern char g_00000001499EE1C0[];   // 0x00000001499EE1C0
void sub_0000000140F37C80(D2QuestDataStrc*, Object_140F37C80*);   // 0x0000000140F37C80
bool sub_0000000140F37D60(void*, void*, void*, void*, void*);   // 0x0000000140F37D60
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000140F37F70(void*, short, void*, void*);   // 0x0000000140F37F70
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140F380B0(void*, void*);   // 0x0000000140F380B0
// iblis: differs this caller does not show the class behind the pointer
void ACT3Q3_Callback03_ChangedLevel(void*, void*);   // 0x0000000140F383E0
void ACT3Q3_Callback11_ScrollMessage(void*, void*);   // 0x0000000140F38710
void* sub_0000000140F38DF0(void*, void*);   // 0x0000000140F38DF0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140F38FA0(void*);   // 0x0000000140F38FA0
void sub_0000000140F39030(Object_140F39030*, Object_140F39030_2*);   // 0x0000000140F39030
void ACT3Q3_Callback09_PlayerDroppedWithQuestItem(void*, void*);   // 0x0000000140F391C0
void sub_0000000140F39260(void*, void*);   // 0x0000000140F39260
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140F32EA0
void sub_0000000140F32EA0(Object_140F32EA0* pArg1)
{
    memset(pArg1->ap270, 0, 120);
    pArg1->p2E8 = g_00000001499EE1C0;
    pArg1->n12 = 1;
    pArg1->n14 = 0;
    pArg1->n2F0 = 19;
    pArg1->p300 = (void*)sub_0000000140F37F70;
    pArg1->n15 = 4;
    pArg1->p2F8 = (void*)sub_0000000140F37D60;
    pArg1->p308 = (void*)sub_0000000140F38FA0;
    pArg1->n18 = 15;
    pArg1->ap270[4] = (void*)sub_0000000140F38DF0;
    pArg1->ap270[0] = (void*)sub_0000000140F380B0;
    pArg1->ap270[11] = (void*)ACT3Q3_Callback11_ScrollMessage;
    pArg1->ap270[3] = (void*)ACT3Q3_Callback03_ChangedLevel;
    pArg1->ap270[2] = (void*)sub_0000000140F37C80;
    pArg1->ap270[13] = (void*)sub_0000000140F39260;
    pArg1->ap270[14] = (void*)sub_0000000140F39030;
    pArg1->ap270[9] = (void*)ACT3Q3_Callback09_PlayerDroppedWithQuestItem;
    Object_140F32EA0_1 tLocal1 = {};
    pArg1->t20 = tLocal1;
    Object_140F32EA0_2* pLocal2 = (Object_140F32EA0_2*)(&pArg1->t20);
    pLocal2->n2C = 0;
}
