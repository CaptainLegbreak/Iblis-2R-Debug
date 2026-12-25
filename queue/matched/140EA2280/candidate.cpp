// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140EA2280;
struct Object_140EA2280_1;
struct Object_140EA6890;
struct Object_140EA69D0;
struct Object_140EA2280_1
{
    char _unk0x00[0x30];
};
struct Object_140EA2280
{
    char _unk0x00[0x12];
    unsigned char n12;                      // 0x12
    unsigned char n13;                      // 0x13
    char _unk0x14[0x1];
    unsigned char n15;                      // 0x15
    char _unk0x16[0xA];
    Object_140EA2280_1 t20;                 // 0x20
    char _unk0x50[0x220];
    void* ap270[1];                         // 0x270
    char _unk0x278[0x70];
    void* p2E8;                             // 0x2E8
    int n2F0;                               // 0x2F0
    char _unk0x2F4[0x4];
    void* p2F8;                             // 0x2F8
    void* p300;                             // 0x300
};

extern char g_00000001499E67C0[];   // 0x00000001499E67C0
bool sub_0000000140EA5D60(void*, short, void*, void*);   // 0x0000000140EA5D60
void sub_0000000140EA6080(void*, void*);   // 0x0000000140EA6080
void sub_0000000140EA6360(void*, void*);   // 0x0000000140EA6360
int sub_0000000140EA6550(void*, void*);   // 0x0000000140EA6550
void sub_0000000140EA65A0(void*, void*);   // 0x0000000140EA65A0
void sub_0000000140EA65E0(void*, void*);   // 0x0000000140EA65E0
int sub_0000000140EA6600(void*, void*);   // 0x0000000140EA6600
void sub_0000000140EA6890(void*, Object_140EA6890*);   // 0x0000000140EA6890
bool sub_0000000140EA69D0(Object_140EA69D0*, void*, void*, void*, unsigned char*);   // 0x0000000140EA69D0
void sub_0000000140EA6D60(void*, void*);   // 0x0000000140EA6D60
void sub_0000000140EA71C0(void*, void*);   // 0x0000000140EA71C0
void sub_0000000140EA7550(void*, void*);   // 0x0000000140EA7550

// 0x0000000140EA2280
void sub_0000000140EA2280(Object_140EA2280* pArg1)
{
    memset(pArg1->ap270, 0, 120);
    pArg1->p2E8 = g_00000001499E67C0;
    pArg1->n12 = 1;
    Object_140EA2280_1 tLocal1 = {};
    pArg1->t20 = tLocal1;
    pArg1->n2F0 = 10;
    pArg1->p2F8 = (void*)sub_0000000140EA69D0;
    pArg1->n15 = 0;
    pArg1->p300 = (void*)sub_0000000140EA5D60;
    pArg1->ap270[3] = (void*)sub_0000000140EA6550;
    pArg1->ap270[0] = (void*)sub_0000000140EA6360;
    pArg1->ap270[11] = (void*)sub_0000000140EA6080;
    pArg1->ap270[10] = (void*)sub_0000000140EA65A0;
    pArg1->ap270[4] = (void*)sub_0000000140EA6600;
    pArg1->ap270[5] = (void*)sub_0000000140EA6890;
    pArg1->ap270[8] = (void*)sub_0000000140EA65E0;
    pArg1->ap270[13] = (void*)sub_0000000140EA6D60;
    pArg1->ap270[14] = (void*)sub_0000000140EA71C0;
    pArg1->ap270[9] = (void*)sub_0000000140EA7550;
    pArg1->n13 = 13;
}
