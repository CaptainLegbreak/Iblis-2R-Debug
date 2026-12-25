// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_14103DA00;
struct Object_14103DA00
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x47];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x1F];
    unsigned char n70;                      // 0x70
    unsigned char n71;                      // 0x71
    unsigned char n72;                      // 0x72
    unsigned char n73;                      // 0x73
    char _unk0x74[0x4];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x7];
    void* p80;                              // 0x80
    int n88;                                // 0x88
    char _unk0x8C[0x4];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x7];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x17];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0xF];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0xF];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0xF];
    unsigned char nE0;                      // 0xE0
};

void* sub_00000001404EDCB0(void*);   // 0x00000001404EDCB0
void* sub_00000001409453E0(void*);   // 0x00000001409453E0
void* sub_000000014103D670(void*);   // 0x000000014103D670
void* sub_000000014103D7D0(void*);   // 0x000000014103D7D0
void* sub_000000014103D810(void*);   // 0x000000014103D810
void* sub_000000014103D870(void*);   // 0x000000014103D870
void* sub_000000014103D930(void*);   // 0x000000014103D930
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014103DA00
void* sub_000000014103DA00(Object_14103DA00* pArg1)
{
    sub_000000014103D930(&pArg1->n00);
    sub_000000014103D670(&pArg1->n48);
    sub_000000014103D870(&pArg1->n50);
    pArg1->n70 = 0;
    pArg1->n71 = 0;
    pArg1->n72 = 0;
    pArg1->n73 = 0;
    sub_00000001404EDCB0(&pArg1->n78);
    pArg1->p80 = nullptr;
    pArg1->n88 = 0;
    __stosb((unsigned char*)(&pArg1->nB0), 0, 16);
    __stosb((unsigned char*)(&pArg1->n90), 0, 8);
    sub_00000001409453E0(&pArg1->n98);
    sub_000000014103D810(&pArg1->nC0);
    sub_000000014103D7D0(&pArg1->nD0);
    pArg1->nE0 = 0;
    return pArg1;
}
