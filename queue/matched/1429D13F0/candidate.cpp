// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14298BBB0;
struct Object_1429BF470;
struct Object_1429D13F0;
struct Object_1429D13F0_1;
struct Object_1429D13F0_1
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
};
struct Object_1429D13F0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    int n30;                                // 0x30
    char _unk0x34[0x4];
    Object_1429D13F0_1* p38;                // 0x38
    char _unk0x40[0x8];
    int n48;                                // 0x48
    char _unk0x4C[0x4];
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    unsigned char n60;                      // 0x60
    char _unk0x61[0xF];
    unsigned char n70;                      // 0x70
    char _unk0x71[0xF];
    unsigned char n80;                      // 0x80
    char _unk0x81[0xF];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x37];
    unsigned char nC8;                      // 0xC8
};
struct Object_1429BF470
{
    void* _unk0x00[7];
};

void sub_000000014298BBB0(Object_14298BBB0*);   // 0x000000014298BBB0
void sub_000000014298E830(void*, int);   // 0x000000014298E830
void* sub_00000001429BF470(Object_1429BF470*);   // 0x00000001429BF470
void sub_00000001429F1D30(void*, void*);   // 0x00000001429F1D30
void sub_00000001429F2990(void*, int);   // 0x00000001429F2990
void sub_00000001429F2A50(void*, int);   // 0x00000001429F2A50
void sub_00000001429F2AB0(void*, int);   // 0x00000001429F2AB0
void sub_00000001429F2C30(void*, int);   // 0x00000001429F2C30
void sub_00000001429F2C90(void*, int);   // 0x00000001429F2C90

// 0x00000001429D13F0
void sub_00000001429D13F0(Object_1429D13F0* pArg1)
{
    Object_1429D13F0* pLocal1 = pArg1;
    sub_00000001429F2A50(pLocal1, 0);
    void* pLocal2 = &pArg1->n10;
    sub_000000014298E830(pLocal2, 0);
    void* pLocal3 = &pArg1->n20;
    sub_00000001429F2AB0(pLocal3, 0);
    pArg1->n30 = pArg1->p38->n2C;
    memset(&pArg1->n90, 0, 56);
    pArg1->n48 = 0;
    pArg1->p50 = nullptr;
    pArg1->p58 = nullptr;
    void* pLocal4 = &pArg1->n60;
    sub_00000001429F2C90(pLocal4, 0);
    void* pLocal5 = &pArg1->n70;
    sub_00000001429F2990(pLocal5, 0);
    void* pLocal6 = &pArg1->n80;
    sub_00000001429F2C30(pLocal6, 0);
    sub_000000014298BBB0((Object_14298BBB0*)(&pArg1->nC8));
    Object_1429D13F0* pLocal7 = pArg1;
    Object_1429BF470 tLocal8;
    sub_00000001429F1D30(pLocal7, sub_00000001429BF470(&tLocal8));
}
