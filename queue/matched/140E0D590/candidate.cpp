// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140DA0930;
struct Object_140E0D590;
struct Object_140E0D590_1;
struct Object_140E0D590_2;
struct Object_140E0D590_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x9B];
    int n9C;                                // 0x9C
    char _unk0xA0[0x4];
    int nA4;                                // 0xA4
};
struct Object_140E0D590_1
{
    char _unk0x00[0xB0];
};
struct Object_140E0D590
{
    char _unk0x00[0x12];
    unsigned char n12;                      // 0x12
    char _unk0x13[0x1];
    unsigned char n14;                      // 0x14
    unsigned char n15;                      // 0x15
    char _unk0x16[0x2];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    Object_140E0D590_1 t20;                 // 0x20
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

extern char g_00000001499DEA00[];   // 0x00000001499DEA00
void sub_0000000140DA0930(Object_140DA0930*);   // 0x0000000140DA0930
void sub_0000000140E17400(void*, void*);   // 0x0000000140E17400
void sub_0000000140E175D0(void*, void*);   // 0x0000000140E175D0
void sub_0000000140E17810(void*, void*);   // 0x0000000140E17810
int sub_0000000140E17DB0(void*, void*);   // 0x0000000140E17DB0
void sub_0000000140E18190(void*, void*);   // 0x0000000140E18190
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140E18710(void*, void*);   // 0x0000000140E18710
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000140E188D0(void*, short, void*, void*);   // 0x0000000140E188D0
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000140E18AA0(void*);   // 0x0000000140E18AA0
void sub_0000000140E18B50(void*, void*);   // 0x0000000140E18B50
void sub_0000000140E18BD0(void*, void*);   // 0x0000000140E18BD0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140E0D590
void sub_0000000140E0D590(Object_140E0D590* pArg1)
{
    memset(pArg1->ap270, 0, 120);
    pArg1->ap270[10] = (void*)sub_0000000140E17DB0;
    pArg1->ap270[3] = (void*)sub_0000000140E18710;
    pArg1->ap270[8] = (void*)sub_0000000140E18190;
    pArg1->ap270[0] = (void*)sub_0000000140E17810;
    pArg1->ap270[2] = (void*)sub_0000000140E17400;
    pArg1->ap270[11] = (void*)sub_0000000140E175D0;
    pArg1->ap270[13] = (void*)sub_0000000140E18BD0;
    pArg1->ap270[14] = (void*)sub_0000000140E18B50;
    pArg1->p2E8 = g_00000001499DEA00;
    pArg1->n12 = 1;
    pArg1->n14 = 0;
    Object_140E0D590_1 tLocal1 = {};
    pArg1->t20 = tLocal1;
    pArg1->n2F0 = 40;
    pArg1->p2F8 = nullptr;
    pArg1->n15 = 4;
    pArg1->p300 = (void*)sub_0000000140E188D0;
    pArg1->p308 = (void*)sub_0000000140E18AA0;
    pArg1->n18 = 37;
    Object_140E0D590_2* pLocal2 = (Object_140E0D590_2*)(&pArg1->t20);
    sub_0000000140DA0930((Object_140DA0930*)(&pLocal2->n00));
    pLocal2->n9C = 1;
    pLocal2->nA4 = 1;
}
