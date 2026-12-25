// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14373C5A0;
struct Object_14373C5A0_1;
struct Object_14373C5A0_1
{
    char _unk0x00[0x6];
    unsigned char n06;                      // 0x06
    char _unk0x07[0x1];
    void* p08;                              // 0x08
};
struct Object_14373C5A0
{
    char _unk0x00[0x9];
    unsigned char n09;                      // 0x09
    char _unk0x0A[0x19E];
    unsigned char n1A8;                     // 0x1A8
    char _unk0x1A9[0x28F];
    long long n438;                         // 0x438
    char _unk0x440[0x8];
    int n448;                               // 0x448
};

unsigned short sub_000000014372DF50(void*);   // 0x000000014372DF50
void* sub_000000014372DF80(void*);   // 0x000000014372DF80
void sub_000000014372F980(void*);   // 0x000000014372F980
void sub_000000014372F9B0(void*);   // 0x000000014372F9B0
void* sub_000000014372FE80();   // 0x000000014372FE80

// 0x000000014373C5A0
void sub_000000014373C5A0(Object_14373C5A0* pArg1, Object_14373C5A0_1* pArg2)
{
    if (pArg1->n09)
        sub_000000014372F980(&pArg1->n1A8);
    void* pLocal1 = sub_000000014372FE80();
    pArg2->p08 = sub_000000014372DF80(&pLocal1);
    long long nLocal2 = (long long)pArg1->n448 + pArg1->n438;
    memcpy((void*)nLocal2, (const void*)pArg2, (unsigned long long)(unsigned int)sub_000000014372DF50(&pArg2->n06));
    int nLocal3 = sub_000000014372DF50(&pArg2->n06);
    int nLocal4 = pArg1->n448;
    pArg1->n448 = nLocal4 + nLocal3;
    if (pArg1->n09)
        sub_000000014372F9B0(&pArg1->n1A8);
}
