// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_143FA3F00;
struct Object_143FA3F00
{
    char _unk0x00[0x2];
    short n02;                              // 0x02
    int n04;                                // 0x04
    short n08;                              // 0x08
    char _unk0x0A[0x6];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    short n30;                              // 0x30
    short n32;                              // 0x32
    unsigned char n34;                      // 0x34
    unsigned char n35;                      // 0x35
    char _unk0x36[0x2];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x17];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x7];
    unsigned char n80;                      // 0x80
    char _unk0x81[0xB7];
    unsigned char n138;                     // 0x138
    char _unk0x139[0xA3];
    int n1DC;                               // 0x1DC
    unsigned char n1E0;                     // 0x1E0
    unsigned char n1E1;                     // 0x1E1
    unsigned char n1E2;                     // 0x1E2
};

extern char g_00000001489D7698[];   // 0x00000001489D7698
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014040DD50(void*);   // 0x000000014040DD50
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014052EE80(void*);   // 0x000000014052EE80
void* sub_0000000140A5FCF0(void*, void*);   // 0x0000000140A5FCF0

// 0x0000000143FA3F00
void* sub_0000000143FA3F00(Object_143FA3F00* pArg1)
{
    pArg1->n02 = 0;
    pArg1->n04 = 0;
    pArg1->n08 = 0;
    pArg1->p10 = nullptr;
    pArg1->p18 = nullptr;
    pArg1->p20 = nullptr;
    pArg1->p28 = nullptr;
    pArg1->n30 = 0;
    pArg1->n32 = 0;
    pArg1->n34 = 0;
    pArg1->n35 = 0;
    __stosb((unsigned char*)(&pArg1->n38), 0, 24);
    InlineString16(&pArg1->n50);
    void* pLocal1 = &pArg1->n78;
    sub_0000000140A5FCF0(pLocal1, g_00000001489D7698);
    sub_000000014052EE80(&pArg1->n80);
    sub_000000014040DD50(&pArg1->n138);
    pArg1->n1DC = 2;
    pArg1->n1E0 = 0;
    pArg1->n1E1 = 0;
    pArg1->n1E2 = 0;
    return pArg1;
}
