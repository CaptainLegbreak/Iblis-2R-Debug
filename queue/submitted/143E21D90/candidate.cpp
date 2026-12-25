// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_143DAAAB0;
struct Object_143E21D90;
struct Object_143E21D90
{
    void* p00;                              // 0x00
    char _unk0x08[0x58];
    Object_143DAAAB0* p60;                  // 0x60
    unsigned char n68;                      // 0x68
    char _unk0x69[0x7];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x87];
    int nF8;                                // 0xF8
    char _unk0xFC[0x4];
    unsigned char n100;                     // 0x100
    char _unk0x101[0x4A7];
    unsigned char n5A8;                     // 0x5A8
    char _unk0x5A9[0x87];
    unsigned char n630;                     // 0x630
    char _unk0x631[0x27];
    unsigned char n658;                     // 0x658
    char _unk0x659[0x7];
    unsigned char n660;                     // 0x660
    char _unk0x661[0x7];
    unsigned char n668;                     // 0x668
};

extern char g_0000000148972310[];   // 0x0000000148972310
void* sub_0000000140A18E40(void*, int, int);   // 0x0000000140A18E40
void sub_0000000143DAAAB0(Object_143DAAAB0*, void*);   // 0x0000000143DAAAB0
void* sub_0000000143E2B910(void*);   // 0x0000000143E2B910
void* sub_0000000143E2C010(void*);   // 0x0000000143E2C010
void* sub_0000000143E2C040(void*);   // 0x0000000143E2C040
void* sub_0000000143E2C1B0(void*);   // 0x0000000143E2C1B0
void* sub_0000000143E2C3E0(void*);   // 0x0000000143E2C3E0

// 0x0000000143E21D90
void* sub_0000000143E21D90(Object_143E21D90* pArg1, Object_143DAAAB0* pArg2)
{
    sub_0000000143E2C3E0(pArg1);
    pArg1->p00 = g_0000000148972310;
    pArg1->p60 = pArg2;
    pArg1->n68 = 0;
    void* pLocal1 = &pArg1->n70;
    sub_0000000140A18E40(pLocal1, 16, 1);
    pArg1->nF8 = 0;
    sub_0000000143E2C040(&pArg1->n100);
    sub_0000000143E2C1B0(&pArg1->n5A8);
    sub_0000000143E2B910(&pArg1->n630);
    pArg1->n658 = 0;
    __stosb((unsigned char*)(&pArg1->n660), 0, 8);
    sub_0000000143E2C010(&pArg1->n668);
    Object_143DAAAB0* pLocal2 = pArg1->p60;
    sub_0000000143DAAAB0(pLocal2, pArg1);
    return pArg1;
}
