// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_14088CEF0;
struct Object_14088CEF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x5D0];
    unsigned char n5D8;                     // 0x5D8
    char _unk0x5D9[0xF];
    unsigned char n5E8;                     // 0x5E8
    char _unk0x5E9[0xF];
    unsigned char n5F8;                     // 0x5F8
    char _unk0x5F9[0x1F];
    int n618;                               // 0x618
    float f61C;                             // 0x61C
    float f620;                             // 0x620
    unsigned char n624;                     // 0x624
    unsigned char n625;                     // 0x625
    unsigned char n626;                     // 0x626
    char _unk0x627[0x1];
    unsigned char n628;                     // 0x628
    char _unk0x629[0x7];
    unsigned char n630;                     // 0x630
    unsigned char n631;                     // 0x631
    unsigned char n632;                     // 0x632
    unsigned char n633;                     // 0x633
    unsigned char n634;                     // 0x634
    char _unk0x635[0xB];
    unsigned char n640;                     // 0x640
    char _unk0x641[0x57];
    unsigned char n698;                     // 0x698
    char _unk0x699[0x37];
    unsigned char n6D0;                     // 0x6D0
};

extern char g_0000000145CAE190[];   // 0x0000000145CAE190
void* Text_1404B0220(void*);   // 0x00000001403D3CA0
void* sub_00000001405177E0(void*);   // 0x00000001405177E0
void* sub_00000001405715E0(void*);   // 0x00000001405715E0
void* sub_000000014088CEF0(Object_14088CEF0*, void*, void*);   // 0x000000014088CEF0
void* sub_00000001408C1EA0(void*);   // 0x00000001408C1EA0
void* sub_00000001408C1FD0(void*);   // 0x00000001408C1FD0

// 0x00000001408C2020
void* sub_00000001408C2020(Object_14088CEF0* pArg1, void* pArg2, void* pArg3)
{
    sub_000000014088CEF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145CAE190;
    sub_00000001405177E0(&pArg1->n5D8);
    sub_00000001405177E0(&pArg1->n5E8);
    sub_00000001408C1FD0(&pArg1->n5F8);
    pArg1->n618 = 35;
    pArg1->f61C = 1e+01f;
    pArg1->f620 = 4.0f;
    pArg1->n624 = 0;
    pArg1->n625 = 0;
    pArg1->n626 = 1;
    __stosb((unsigned char*)(&pArg1->n628), 0, 8);
    pArg1->n630 = 0;
    pArg1->n631 = 1;
    pArg1->n632 = 0;
    pArg1->n633 = 0;
    __stosb((unsigned char*)(&pArg1->n634), 0, 8);
    sub_00000001405715E0(&pArg1->n640);
    Text_1404B0220(&pArg1->n698);
    sub_00000001408C1EA0(&pArg1->n6D0);
    return pArg1;
}
