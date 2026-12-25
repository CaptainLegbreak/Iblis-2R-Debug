// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include <intrin.h>

struct Object_142A13D10;
struct Object_142A13D10
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7F];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x7];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x7];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x80F];
    void* p8C8;                             // 0x8C8
    void* p8D0;                             // 0x8D0
    unsigned char n8D8;                     // 0x8D8
    char _unk0x8D9[0x3];
    float f8DC;                             // 0x8DC
    float f8E0;                             // 0x8E0
    unsigned char n8E4;                     // 0x8E4
    unsigned char n8E5;                     // 0x8E5
    unsigned char n8E6;                     // 0x8E6
    unsigned char n8E7;                     // 0x8E7
    unsigned char n8E8;                     // 0x8E8
};

void* sub_0000000142A14C70(void*);   // 0x0000000142A14C70
void* sub_0000000142A14CB0(void*);   // 0x0000000142A14CB0
void* sub_0000000142A14CF0(void*);   // 0x0000000142A14CF0
void* sub_0000000142A14D30(void*);   // 0x0000000142A14D30
void* sub_0000000142A14ED0(void*, int);   // 0x0000000142A14ED0

// 0x0000000142A13D10
void* sub_0000000142A13D10(Object_142A13D10* pArg1)
{
    pArg1->p00 = nullptr;
    __stosb((unsigned char*)(&pArg1->n08), 0, 16);
    sub_0000000142A14CF0(&pArg1->n18);
    sub_0000000142A14C70(&pArg1->nA8);
    sub_0000000142A14CB0(&pArg1->nB0);
    sub_0000000142A14D30(&pArg1->nB8);
    pArg1->p8C8 = nullptr;
    pArg1->p8D0 = nullptr;
    void* pLocal1 = &pArg1->n8D8;
    sub_0000000142A14ED0(pLocal1, 0);
    pArg1->f8DC = 0.0f;
    pArg1->f8E0 = 0.0f;
    pArg1->n8E4 = 0;
    pArg1->n8E5 = 0;
    pArg1->n8E6 = 0;
    pArg1->n8E7 = 0;
    pArg1->n8E8 = 1;
    memset(&pArg1->n28, 0, 128);
    return pArg1;
}
