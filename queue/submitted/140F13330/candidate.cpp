// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2QuestDataStrc;
struct Object_140DA0930;
struct Object_140F13330;
struct Object_140F13330_1;
struct Object_140F13330_2;
struct Object_140F1D010;
struct Object_140F1E540_1;
struct Object_140F1E710;
struct Object_140F1E710_1;
struct Quest;
struct UNIT;
struct Object_140F13330_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x83];
    unsigned char n84;                      // 0x84
    char _unk0x85[0x83];
    unsigned char n108;                     // 0x108
    char _unk0x109[0x83];
    int n18C;                               // 0x18C
    short n190;                             // 0x190
    short n192;                             // 0x192
    unsigned char n194;                     // 0x194
    unsigned char n195;                     // 0x195
};
struct Object_140F13330_1
{
    char _unk0x00[0x198];
};
struct Object_140F13330
{
    char _unk0x00[0x12];
    unsigned char n12;                      // 0x12
    unsigned char n13;                      // 0x13
    unsigned char n14;                      // 0x14
    unsigned char n15;                      // 0x15
    char _unk0x16[0x2];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    Object_140F13330_1 t20;                 // 0x20
    char _unk0x1B8[0xB8];
    void* ap270[1];                         // 0x270
    char _unk0x278[0x70];
    void* p2E8;                             // 0x2E8
    int n2F0;                               // 0x2F0
    char _unk0x2F4[0x4];
    void* p2F8;                             // 0x2F8
    void* p300;                             // 0x300
    void* p308;                             // 0x308
};

extern char g_00000001499EB100[];   // 0x00000001499EB100
void sub_0000000140DA0930(Object_140DA0930*);   // 0x0000000140DA0930
void sub_0000000140F1D010(D2QuestDataStrc*, Object_140F1D010*);   // 0x0000000140F1D010
int sub_0000000140F1D1D0(void*, void*);   // 0x0000000140F1D1D0
void sub_0000000140F1D4A0(void*, void*);   // 0x0000000140F1D4A0
void sub_0000000140F1D800(void*, void*);   // 0x0000000140F1D800
void sub_0000000140F1E190(void*, void*);   // 0x0000000140F1E190
bool sub_0000000140F1E540(Object_140F1E540_1*, short, UNIT*, void*);   // 0x0000000140F1E540
bool ACT1Q6_SeqCallback(Quest*);   // 0x0000000140F1E6C0
void sub_0000000140F1E710(Object_140F1E710*, Object_140F1E710_1*);   // 0x0000000140F1E710

// 0x0000000140F13330
void sub_0000000140F13330(Object_140F13330* pArg1)
{
    memset(pArg1->ap270, 0, 120);
    pArg1->ap270[3] = (void*)sub_0000000140F1D800;
    pArg1->ap270[8] = (void*)sub_0000000140F1E190;
    pArg1->ap270[0] = (void*)sub_0000000140F1D4A0;
    pArg1->ap270[11] = (void*)sub_0000000140F1D1D0;
    pArg1->ap270[2] = (void*)sub_0000000140F1D010;
    pArg1->ap270[13] = (void*)sub_0000000140F1E710;
    pArg1->p308 = (void*)ACT1Q6_SeqCallback;
    pArg1->n2F0 = 6;
    pArg1->p2E8 = g_00000001499EB100;
    pArg1->n12 = 1;
    pArg1->n13 = 0;
    pArg1->n14 = 0;
    Object_140F13330_1 tLocal1 = {};
    pArg1->t20 = tLocal1;
    pArg1->n15 = 4;
    pArg1->p2F8 = nullptr;
    pArg1->n18 = 37;
    pArg1->p300 = (void*)sub_0000000140F1E540;
    Object_140F13330_2* pLocal2 = (Object_140F13330_2*)(&pArg1->t20);
    pLocal2->n18C = 0;
    pLocal2->n190 = 0;
    pLocal2->n192 = 0;
    pLocal2->n194 = 0;
    pLocal2->n195 = 0;
    sub_0000000140DA0930((Object_140DA0930*)(&pLocal2->n00));
    sub_0000000140DA0930((Object_140DA0930*)(&pLocal2->n84));
    sub_0000000140DA0930((Object_140DA0930*)(&pLocal2->n108));
}
