// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2QuestDataStrc;
struct Object_140DA0930;
struct Object_140F330E0;
struct Object_140F330E0_1;
struct Object_140F330E0_2;
struct Object_140F3AD10;
struct Object_140F330E0_2
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    char _unk0x02[0xA];
    unsigned char n0C;                      // 0x0C
};
struct Object_140F330E0_1
{
    char _unk0x00[0x1C];
};
struct Object_140F330E0
{
    char _unk0x00[0x12];
    unsigned char n12;                      // 0x12
    char _unk0x13[0x1];
    unsigned char n14;                      // 0x14
    unsigned char n15;                      // 0x15
    char _unk0x16[0x2];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    Object_140F330E0_1 t20;                 // 0x20
    char _unk0x3C[0x1AC];
    unsigned char n1E8;                     // 0x1E8
    char _unk0x1E9[0x87];
    void* ap270[1];                         // 0x270
    char _unk0x278[0x70];
    void* p2E8;                             // 0x2E8
    int n2F0;                               // 0x2F0
    char _unk0x2F4[0x4];
    void* p2F8;                             // 0x2F8
    void* p300;                             // 0x300
    void* p308;                             // 0x308
};

extern char g_00000001499EE600[];   // 0x00000001499EE600
void sub_0000000140DA0930(Object_140DA0930*);   // 0x0000000140DA0930
bool sub_0000000140F39960(void*, short, void*, void*);   // 0x0000000140F39960
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140F39BA0(void*, void*);   // 0x0000000140F39BA0
int sub_0000000140F39EA0(void*, void*);   // 0x0000000140F39EA0
bool sub_0000000140F3A070(void*, void*, void*, void*, void*);   // 0x0000000140F3A070
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140F3A350(void*, void*);   // 0x0000000140F3A350
void sub_0000000140F3AB40(void*, void*);   // 0x0000000140F3AB40
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000140F3AD10(Object_140F3AD10*);   // 0x0000000140F3AD10
void sub_0000000140F3AE00(void*, void*);   // 0x0000000140F3AE00
void sub_0000000140F3B1C0(void*, void*);   // 0x0000000140F3B1C0
void sub_0000000140F3B200(D2QuestDataStrc*, void*);   // 0x0000000140F3B200
int sub_0000000140F3B2B0(void*, void*);   // 0x0000000140F3B2B0

// 0x0000000140F330E0
void sub_0000000140F330E0(Object_140F330E0* pArg1)
{
    memset(pArg1->ap270, 0, 120);
    pArg1->p2E8 = g_00000001499EE600;
    pArg1->n12 = 1;
    pArg1->n14 = 0;
    pArg1->n2F0 = 20;
    pArg1->p300 = (void*)sub_0000000140F39960;
    pArg1->n15 = 0;
    pArg1->p2F8 = (void*)sub_0000000140F3A070;
    pArg1->p308 = (void*)sub_0000000140F3AD10;
    pArg1->n18 = 16;
    pArg1->ap270[4] = (void*)sub_0000000140F3AB40;
    pArg1->ap270[0] = (void*)sub_0000000140F39BA0;
    pArg1->ap270[11] = (void*)sub_0000000140F3A350;
    pArg1->ap270[3] = (void*)sub_0000000140F39EA0;
    pArg1->ap270[13] = (void*)sub_0000000140F3AE00;
    pArg1->ap270[10] = (void*)sub_0000000140F3B1C0;
    pArg1->ap270[14] = (void*)sub_0000000140F3B2B0;
    pArg1->ap270[9] = (void*)sub_0000000140F3B200;
    sub_0000000140DA0930((Object_140DA0930*)(&pArg1->n1E8));
    Object_140F330E0_1 tLocal1 = {};
    pArg1->t20 = tLocal1;
    Object_140F330E0_2* pLocal2 = (Object_140F330E0_2*)(&pArg1->t20);
    pLocal2->n0C = 1;
    pLocal2->n01 = 1;
}
