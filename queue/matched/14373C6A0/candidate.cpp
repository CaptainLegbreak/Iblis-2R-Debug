// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14373C6A0;
struct Object_14373C6A0
{
    char _unk0x00[0x1A8];
    unsigned char n1A8;                     // 0x1A8
    char _unk0x1A9[0x17];
    void* p1C0;                             // 0x1C0
    void* p1C8;                             // 0x1C8
    char _unk0x1D0[0x4];
    int n1D4;                               // 0x1D4
    char _unk0x1D8[0x258];
    unsigned char n430;                     // 0x430
    char _unk0x431[0x7];
    void* p438;                             // 0x438
    void* p440;                             // 0x440
    int n448;                               // 0x448
    int n44C;                               // 0x44C
    bool b450;                              // 0x450
};

void sub_000000014372F980(void*);   // 0x000000014372F980
void sub_000000014372F9B0(void*);   // 0x000000014372F9B0
void sub_000000014372FBB0(bool);   // 0x000000014372FBB0
void sub_000000014372FF30(void*);   // 0x000000014372FF30

// 0x000000014373C6A0
void sub_000000014373C6A0(Object_14373C6A0* pArg1)
{
    if (pArg1->n448 == 0)
        return;
    sub_000000014372F980(&pArg1->n1A8);
    sub_000000014372FBB0(pArg1->b450);
    pArg1->n44C = pArg1->n448;
    pArg1->n448 = 0;
    if (pArg1->p438 == pArg1->p1C0)
    {
        pArg1->p440 = pArg1->p1C0;
        pArg1->p438 = pArg1->p1C8;
    }
    else if (pArg1->p438 == pArg1->p1C8)
    {
        pArg1->p440 = pArg1->p1C8;
        pArg1->p438 = pArg1->p1C0;
    }
    else
        sub_000000014372FBB0(false);
    memset(pArg1->p438, 0, pArg1->n1D4);
    pArg1->b450 = false;
    sub_000000014372FF30(&pArg1->n430);
    sub_000000014372F9B0(&pArg1->n1A8);
}
