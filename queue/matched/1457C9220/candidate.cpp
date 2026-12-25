// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457C9220;
struct Object_1457C9220
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0xAC];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x3];
    int nBC;                                // 0xBC
    int nC0;                                // 0xC0
    int nC4;                                // 0xC4
    int nC8;                                // 0xC8
    char _unk0xCC[0x30];
    int nFC;                                // 0xFC
    unsigned char n100;                     // 0x100
    char _unk0x101[0x7];
    int n108;                               // 0x108
    int n10C;                               // 0x10C
    int n110;                               // 0x110
    int n114;                               // 0x114
    unsigned char n118;                     // 0x118
    char _unk0x119[0x7];
    unsigned char n120;                     // 0x120
    char _unk0x121[0x2F];
    unsigned char n150;                     // 0x150
    char _unk0x151[0x77];
    unsigned char n1C8;                     // 0x1C8
    char _unk0x1C9[0x7];
    unsigned char n1D0;                     // 0x1D0
    char _unk0x1D1[0x7];
    void* p1D8;                             // 0x1D8
    void* p1E0;                             // 0x1E0
    unsigned char n1E8;                     // 0x1E8
    char _unk0x1E9[0xF];
    unsigned char n1F8;                     // 0x1F8
    char _unk0x1F9[0xF];
    unsigned char n208;                     // 0x208
};

extern void* g_00000001494A53A0;   // 0x00000001494A53A0
extern void* g_00000001494A53C0;   // 0x00000001494A53C0
extern void* g_00000001494A53D8;   // 0x00000001494A53D8
extern void* g_00000001494A53F0;   // 0x00000001494A53F0
extern void* g_00000001494A5408;   // 0x00000001494A5408
extern void* g_00000001494A5420;   // 0x00000001494A5420
extern void* g_00000001494A5438;   // 0x00000001494A5438
extern void* g_00000001494A5450;   // 0x00000001494A5450
extern void* g_00000001494A5478;   // 0x00000001494A5478
extern void* g_00000001494A54A0;   // 0x00000001494A54A0
extern void* g_00000001494A54C0;   // 0x00000001494A54C0
extern void* g_00000001494A54D8;   // 0x00000001494A54D8
extern void* g_00000001494A54F8;   // 0x00000001494A54F8
extern void* g_00000001494A5510;   // 0x00000001494A5510
extern void* g_00000001494A5530;   // 0x00000001494A5530
extern void* g_00000001494A5558;   // 0x00000001494A5558
extern void* g_00000001494A5578;   // 0x00000001494A5578
extern void* g_00000001494A5598;   // 0x00000001494A5598
extern void* g_00000001494A55B0;   // 0x00000001494A55B0
extern void* g_00000001494A55D0;   // 0x00000001494A55D0
extern void* g_00000001494A55F0;   // 0x00000001494A55F0
extern void* g_00000001494A5610;   // 0x00000001494A5610
extern void* g_00000001494A5630;   // 0x00000001494A5630
bool sub_000000014577EFA0(void*);   // 0x000000014577EFA0
bool sub_000000014577EFE0(void*);   // 0x000000014577EFE0
bool sub_000000014577F020(void*);   // 0x000000014577F020
void sub_00000001457C97D0(void*, void*, int);   // 0x00000001457C97D0
void sub_00000001457C9840(void*, void*, int);   // 0x00000001457C9840
void sub_00000001457C9930(void*, void*, void*);   // 0x00000001457C9930
void sub_00000001457C9990(void*, void*, void*);   // 0x00000001457C9990
void sub_00000001457C9A00(void*, void*, unsigned char);   // 0x00000001457C9A00
void* sub_00000001457C9C10(void*, void*, void*);   // 0x00000001457C9C10

// 0x00000001457C9220
void sub_00000001457C9220(void* pArg1, Object_1457C9220* pArg2)
{
    sub_00000001457C97D0(pArg1, g_00000001494A53A0, pArg2->n04);
    sub_00000001457C97D0(pArg1, g_00000001494A53C0, pArg2->n08);
    sub_00000001457C9A00(pArg1, g_00000001494A53D8, pArg2->nB8);
    sub_00000001457C97D0(pArg1, g_00000001494A53F0, pArg2->nBC);
    sub_00000001457C97D0(pArg1, g_00000001494A5408, pArg2->nC0);
    sub_00000001457C97D0(pArg1, g_00000001494A5420, pArg2->nC4);
    sub_00000001457C97D0(pArg1, g_00000001494A5438, pArg2->nC8);
    sub_00000001457C9990(pArg1, g_00000001494A5450, pArg2->p1D8);
    sub_00000001457C9990(pArg1, g_00000001494A5478, pArg2->p1E0);
    sub_00000001457C9840(pArg1, g_00000001494A54A0, pArg2->nFC);
    sub_00000001457C9A00(pArg1, g_00000001494A54C0, pArg2->n100);
    sub_00000001457C97D0(pArg1, g_00000001494A54D8, pArg2->n108);
    sub_00000001457C97D0(pArg1, g_00000001494A54F8, pArg2->n10C);
    sub_00000001457C97D0(pArg1, g_00000001494A5510, pArg2->n110);
    sub_00000001457C97D0(pArg1, g_00000001494A5530, pArg2->n114);
    sub_00000001457C9A00(pArg1, g_00000001494A5558, pArg2->n118);
    sub_00000001457C9C10(pArg1, g_00000001494A5578, &pArg2->n120);
    sub_00000001457C9930(pArg1, g_00000001494A5598, &pArg2->n1C8);
    sub_00000001457C9A00(pArg1, g_00000001494A55B0, pArg2->n1D0);
    sub_00000001457C9A00(pArg1, g_00000001494A55D0, pArg2->n150);
    sub_00000001457C9A00(pArg1, g_00000001494A55F0, sub_000000014577EFE0(&pArg2->n1E8) ? true : false);
    sub_00000001457C9A00(pArg1, g_00000001494A5610, sub_000000014577EFA0(&pArg2->n1F8) ? true : false);
    sub_00000001457C9A00(pArg1, g_00000001494A5630, sub_000000014577F020(&pArg2->n208) ? true : false);
}
