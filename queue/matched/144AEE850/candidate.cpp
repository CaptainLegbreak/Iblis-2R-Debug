// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_144AEE850;
struct SChannelSsl;
struct Object_144AEE850
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x17];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x17];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x17];
    SChannelSsl* p58;                       // 0x58
    unsigned char n60;                      // 0x60
    char _unk0x61[0x27];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x7];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x27];
    unsigned char nB8;                      // 0xB8
};

extern char g_00000001490972B8[];   // 0x00000001490972B8
void* Array_14107D940(void*);   // 0x0000000140335450
void* sub_0000000140385710(void*);   // 0x0000000140385710
void sub_00000001403990B0(void*, void*);   // 0x00000001403990B0
void* sub_00000001409453E0(void*);   // 0x00000001409453E0
void* sub_0000000144AF4C10(void*);   // 0x0000000144AF4C10
SChannelSsl* sub_0000000144B22F50();   // 0x0000000144B22F50

// 0x0000000144AEE850
void* sub_0000000144AEE850(Object_144AEE850* pArg1)
{
    sub_0000000144AF4C10(pArg1);
    pArg1->p00 = g_00000001490972B8;
    pArg1->n08 = 0;
    sub_0000000140385710(&pArg1->n10);
    sub_0000000140385710(&pArg1->n28);
    sub_0000000140385710(&pArg1->n40);
    pArg1->p58 = sub_0000000144B22F50();
    Array_14107D940(&pArg1->n60);
    pArg1->n88 = 0;
    sub_00000001409453E0(&pArg1->nB8);
    memset(&pArg1->n90, 0, 16);
    void* pLocal1 = &pArg1->n10;
    sub_00000001403990B0(pLocal1, (void*)0x10000);
    void* pLocal2 = &pArg1->n28;
    sub_00000001403990B0(pLocal2, (void*)0x10000);
    void* pLocal3 = &pArg1->n40;
    sub_00000001403990B0(pLocal3, (void*)0x10000);
    return pArg1;
}
