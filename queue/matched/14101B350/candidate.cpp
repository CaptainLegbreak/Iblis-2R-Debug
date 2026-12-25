// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_14101B350;
struct Object_14101B350
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x83];
    unsigned char n8C;                      // 0x8C
    char _unk0x8D[0x3];
    int n90;                                // 0x90
    int n94;                                // 0x94
    int n98;                                // 0x98
    int n9C;                                // 0x9C
    int nA0;                                // 0xA0
    float fA4;                              // 0xA4
    float fA8;                              // 0xA8
    char _unk0xAC[0x4];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x3F];
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0x697];
    int n788;                               // 0x788
    char _unk0x78C[0x4];
    unsigned char n790;                     // 0x790
    char _unk0x791[0x3];
    int n794;                               // 0x794
    int n798;                               // 0x798
    char _unk0x79C[0x4];
    unsigned char n7A0;                     // 0x7A0
    unsigned char n7A1;                     // 0x7A1
};

float sub_0000000140A18BF0(void*);   // 0x0000000140A18BF0
void* sub_0000000140A19250(void*);   // 0x0000000140A19250
void* Array_140A194A0(void*);   // 0x0000000140A194A0

// 0x000000014101B350
void* sub_000000014101B350(Object_14101B350* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n04 = 0;
    __stosb((unsigned char*)(&pArg1->n08), 0, 132);
    sub_0000000140A18BF0(&pArg1->n08);
    pArg1->n8C = 0;
    pArg1->n90 = 1;
    pArg1->n94 = 1;
    pArg1->n98 = 0;
    pArg1->n9C = 1;
    pArg1->nA0 = 0;
    pArg1->fA4 = 0.0f;
    pArg1->fA8 = 0.0f;
    Array_140A194A0(&pArg1->nB0);
    sub_0000000140A19250(&pArg1->nF0);
    pArg1->n788 = 0;
    pArg1->n790 = 0;
    pArg1->n794 = -1;
    pArg1->n798 = -1;
    pArg1->n7A0 = 0;
    pArg1->n7A1 = 0;
    return pArg1;
}
