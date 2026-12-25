// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2QuestDataStrc;
struct Object_140DA0930;
struct Object_140F12A30;
struct Object_140F12A30_1;
struct Object_140F12A30_2;
struct Object_140F16FD0;
struct Object_140F174F0;
struct Object_140F174F0_1;
struct Object_140F17910;
struct Object_140F179C0;
struct Object_140F179E0;
struct Object_140F17CF0;
struct Object_140F17E20_1;
struct Object_140F18120;
struct Object_140F18120_1;
struct UNIT;
struct Object_140F12A30_2
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x1];
    short n12;                              // 0x12
    unsigned char n14;                      // 0x14
    char _unk0x15[0x83];
    int n98;                                // 0x98
};
struct Object_140F12A30_1
{
    char _unk0x00[0xA4];
};
struct Object_140F12A30
{
    char _unk0x00[0x12];
    unsigned char n12;                      // 0x12
    char _unk0x13[0x1];
    unsigned char n14;                      // 0x14
    unsigned char n15;                      // 0x15
    char _unk0x16[0x2];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    Object_140F12A30_1 t20;                 // 0x20
    char _unk0xC4[0x1AC];
    void* ap270[1];                         // 0x270
    char _unk0x278[0x70];
    void* p2E8;                             // 0x2E8
    int n2F0;                               // 0x2F0
    char _unk0x2F4[0x4];
    void* p2F8;                             // 0x2F8
    void* p300;                             // 0x300
    void* p308;                             // 0x308
};

extern char g_00000001499EA530[];   // 0x00000001499EA530
void sub_0000000140DA0930(Object_140DA0930*);   // 0x0000000140DA0930
void sub_0000000140F16FD0(D2QuestDataStrc*, Object_140F16FD0*);   // 0x0000000140F16FD0
void sub_0000000140F17180(void*, void*);   // 0x0000000140F17180
void sub_0000000140F174F0(Object_140F174F0*, Object_140F174F0_1*);   // 0x0000000140F174F0
void sub_0000000140F17690(void*, void*);   // 0x0000000140F17690
void sub_0000000140F17910(D2QuestDataStrc*, Object_140F17910*);   // 0x0000000140F17910
void sub_0000000140F179E0(Object_140F179C0*, Object_140F179E0*);   // 0x0000000140F179E0
void sub_0000000140F17B50(D2QuestDataStrc*, void*);   // 0x0000000140F17B50
int sub_0000000140F17C10(void*, void*);   // 0x0000000140F17C10
void sub_0000000140F17C70(void*, void*);   // 0x0000000140F17C70
unsigned char sub_0000000140F17CF0(Object_140F17CF0*, short, UNIT*, void*);   // 0x0000000140F17CF0
bool sub_0000000140F17EE0(Object_140F17E20_1*, UNIT*, void*, void*, unsigned char*);   // 0x0000000140F17EE0
bool sub_0000000140F18060(D2QuestDataStrc*);   // 0x0000000140F18060
void sub_0000000140F18120(Object_140F18120*, Object_140F18120_1*);   // 0x0000000140F18120

// 0x0000000140F12A30
void sub_0000000140F12A30(Object_140F12A30* pArg1)
{
    memset(pArg1->ap270, 0, 120);
    pArg1->ap270[3] = (void*)sub_0000000140F17690;
    pArg1->ap270[10] = (void*)sub_0000000140F17C10;
    pArg1->ap270[9] = (void*)sub_0000000140F17B50;
    pArg1->ap270[14] = (void*)sub_0000000140F179E0;
    pArg1->ap270[4] = (void*)sub_0000000140F17910;
    pArg1->ap270[6] = (void*)sub_0000000140F17C70;
    pArg1->ap270[0] = (void*)sub_0000000140F174F0;
    pArg1->ap270[11] = (void*)sub_0000000140F17180;
    pArg1->ap270[2] = (void*)sub_0000000140F16FD0;
    pArg1->ap270[13] = (void*)sub_0000000140F18120;
    pArg1->p308 = (void*)sub_0000000140F18060;
    pArg1->p2E8 = g_00000001499EA530;
    pArg1->n12 = 1;
    pArg1->n2F0 = 3;
    Object_140F12A30_1 tLocal1 = {};
    pArg1->t20 = tLocal1;
    pArg1->n14 = 0;
    pArg1->p2F8 = (void*)sub_0000000140F17EE0;
    pArg1->n15 = 5;
    pArg1->p300 = (void*)sub_0000000140F17CF0;
    pArg1->n18 = 6;
    Object_140F12A30_2* pLocal2 = (Object_140F12A30_2*)(&pArg1->t20);
    pLocal2->n00 = 0;
    pLocal2->n04 = 0;
    pLocal2->n10 = 0;
    pLocal2->n12 = 0;
    pLocal2->n01 = 0;
    pLocal2->n08 = 0;
    pLocal2->n02 = 0;
    pLocal2->n03 = 0;
    pLocal2->n98 = 0;
    sub_0000000140DA0930((Object_140DA0930*)(&pLocal2->n14));
}
