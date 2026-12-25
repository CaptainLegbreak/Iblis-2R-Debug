// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2QuestDataStrc;
struct Object_140F12830;
struct Object_140F12830_1;
struct Object_140F12830_2;
struct Object_140F15E60;
struct Object_140F161A0;
struct Object_140F161A0_1;
struct Object_140F16D30;
struct Object_140F16D30_1;
struct Object_140F12830_2
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    char _unk0x04[0x4];
    int n08;                                // 0x08
};
struct Object_140F12830_1
{
    char _unk0x00[0xC];
};
struct Object_140F12830
{
    char _unk0x00[0x12];
    unsigned char n12;                      // 0x12
    char _unk0x13[0x1];
    unsigned char n14;                      // 0x14
    unsigned char n15;                      // 0x15
    char _unk0x16[0x2];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    Object_140F12830_1 t20;                 // 0x20
    char _unk0x2C[0x244];
    void* ap270[1];                         // 0x270
    char _unk0x278[0x70];
    void* p2E8;                             // 0x2E8
    int n2F0;                               // 0x2F0
    char _unk0x2F4[0x4];
    void* p2F8;                             // 0x2F8
    void* p300;                             // 0x300
    void* p308;                             // 0x308
};

extern char g_00000001499EA200[];   // 0x00000001499EA200
void* sub_0000000140F15E60(D2QuestDataStrc*, Object_140F15E60*);   // 0x0000000140F15E60
void sub_0000000140F15F40(void*, void*);   // 0x0000000140F15F40
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140F161A0(Object_140F161A0*, Object_140F161A0_1*);   // 0x0000000140F161A0
int sub_0000000140F16370(void*, void*);   // 0x0000000140F16370
void sub_0000000140F16860(void*, void*);   // 0x0000000140F16860
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140F16A00(void*, void*);   // 0x0000000140F16A00
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000140F16BC0(void*, short, void*, void*);   // 0x0000000140F16BC0
bool sub_0000000140F16C70(D2QuestDataStrc*);   // 0x0000000140F16C70
void sub_0000000140F16D30(Object_140F16D30*, Object_140F16D30_1*);   // 0x0000000140F16D30

// 0x0000000140F12830
void sub_0000000140F12830(Object_140F12830* pArg1)
{
    memset(pArg1->ap270, 0, 120);
    pArg1->ap270[3] = (void*)sub_0000000140F16A00;
    pArg1->ap270[8] = (void*)sub_0000000140F16860;
    pArg1->ap270[0] = (void*)sub_0000000140F161A0;
    pArg1->ap270[11] = (void*)sub_0000000140F15F40;
    pArg1->ap270[10] = (void*)sub_0000000140F16370;
    pArg1->ap270[2] = (void*)sub_0000000140F15E60;
    pArg1->ap270[13] = (void*)sub_0000000140F16D30;
    pArg1->p308 = (void*)sub_0000000140F16C70;
    pArg1->p2E8 = g_00000001499EA200;
    pArg1->n2F0 = 2;
    pArg1->n12 = 1;
    Object_140F12830_1 tLocal1 = {};
    pArg1->t20 = tLocal1;
    pArg1->p2F8 = nullptr;
    pArg1->n15 = 4;
    pArg1->n18 = 4;
    pArg1->p300 = (void*)sub_0000000140F16BC0;
    Object_140F12830_2* pLocal2 = (Object_140F12830_2*)(&pArg1->t20);
    pLocal2->n01 = 0;
    pLocal2->n00 = 0;
    pLocal2->n03 = 0;
    pLocal2->n02 = 0;
    pLocal2->n08 = 0;
    pArg1->n14 = 0;
}
