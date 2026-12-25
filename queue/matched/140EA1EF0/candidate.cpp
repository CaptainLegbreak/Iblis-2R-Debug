// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140DA0930;
struct Object_140EA1EF0;
struct Object_140EA1EF0_1;
struct Object_140EA1EF0_2;
struct Object_140EA4290;
struct Object_140EA4290_1;
struct Object_140EA4380;
struct Object_140EA4380_1;
struct Object_140EA1EF0_2
{
    unsigned char n00;                      // 0x00
};
struct Object_140EA1EF0_1
{
    char _unk0x00[0x84];
};
struct Object_140EA1EF0
{
    char _unk0x00[0x12];
    unsigned char n12;                      // 0x12
    unsigned char n13;                      // 0x13
    unsigned char n14;                      // 0x14
    char _unk0x15[0xB];
    Object_140EA1EF0_1 t20;                 // 0x20
    char _unk0xA4[0x1CC];
    void* ap270[1];                         // 0x270
    char _unk0x278[0x70];
    void* p2E8;                             // 0x2E8
    int n2F0;                               // 0x2F0
    char _unk0x2F4[0x4];
    void* p2F8;                             // 0x2F8
    void* p300;                             // 0x300
};

extern char g_00000001499E6170[];   // 0x00000001499E6170
void sub_0000000140DA0930(Object_140DA0930*);   // 0x0000000140DA0930
void sub_0000000140EA4290(Object_140EA4290_1*, Object_140EA4290*);   // 0x0000000140EA4290
void sub_0000000140EA4380(Object_140EA4380*, Object_140EA4380_1*);   // 0x0000000140EA4380
bool sub_0000000140EA44C0(void*, void*, void*, void*);   // 0x0000000140EA44C0
bool sub_0000000140EA44E0(void*, short, void*, void*);   // 0x0000000140EA44E0
int sub_0000000140EA4530(void*, void*);   // 0x0000000140EA4530
void sub_0000000140EA4590(void*, void*);   // 0x0000000140EA4590

// 0x0000000140EA1EF0
void sub_0000000140EA1EF0(Object_140EA1EF0* pArg1)
{
    memset(pArg1->ap270, 0, 120);
    pArg1->ap270[11] = (void*)sub_0000000140EA4290;
    pArg1->ap270[0] = (void*)sub_0000000140EA4380;
    pArg1->ap270[10] = (void*)sub_0000000140EA4530;
    pArg1->ap270[13] = (void*)sub_0000000140EA4590;
    pArg1->p2E8 = g_00000001499E6170;
    pArg1->n12 = 1;
    pArg1->n14 = 0;
    pArg1->n13 = 0;
    pArg1->n2F0 = 8;
    pArg1->p2F8 = (void*)sub_0000000140EA44C0;
    pArg1->p300 = (void*)sub_0000000140EA44E0;
    Object_140EA1EF0_1 tLocal1 = {};
    pArg1->t20 = tLocal1;
    Object_140EA1EF0_2* pLocal2 = (Object_140EA1EF0_2*)(&pArg1->t20);
    sub_0000000140DA0930((Object_140DA0930*)(&pLocal2->n00));
}
