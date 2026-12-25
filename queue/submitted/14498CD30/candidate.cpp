// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14498CD30;
struct Object_14498CD30
{
    void* p00;                              // 0x00
    char _unk0x08[0x20];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x4F];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x4F];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x4F];
    unsigned char n118;                     // 0x118
    char _unk0x119[0x4F];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x4F];
    unsigned char n1B8;                     // 0x1B8
    char _unk0x1B9[0x4F];
    unsigned char n208;                     // 0x208
    char _unk0x209[0x4F];
    unsigned char n258;                     // 0x258
    char _unk0x259[0x4F];
    unsigned char n2A8;                     // 0x2A8
    char _unk0x2A9[0x1F];
    unsigned char n2C8;                     // 0x2C8
    char _unk0x2C9[0xC7];
    unsigned char n390;                     // 0x390
    char _unk0x391[0xF];
    unsigned char n3A0;                     // 0x3A0
    char _unk0x3A1[0x17];
    unsigned char n3B8;                     // 0x3B8
    char _unk0x3B9[0x7];
    unsigned char n3C0;                     // 0x3C0
    char _unk0x3C1[0x17];
    unsigned char n3D8;                     // 0x3D8
};

extern char g_0000000149014458[];   // 0x0000000149014458
void sub_000000014033AB80(void*);   // 0x000000014033AB80
// iblis: differs a destructor, called for a part of the object
void sub_000000014480BE50(void*);   // 0x000000014480BE50
void sub_0000000144975020(void*);   // 0x0000000144975020
void sub_00000001449CFE60(void*);   // 0x00000001449CFE60
void sub_00000001449CFE90(void*);   // 0x00000001449CFE90
void sub_00000001449CFEC0(void*);   // 0x00000001449CFEC0
void sub_00000001449CFEF0(void*);   // 0x00000001449CFEF0
void sub_00000001449CFF20(void*);   // 0x00000001449CFF20
void sub_00000001449CFF50(void*);   // 0x00000001449CFF50
void sub_00000001449D4650(void*);   // 0x00000001449D4650
void sub_00000001449D4670(void*);   // 0x00000001449D4670
void sub_00000001449D4720(void*);   // 0x00000001449D4720
void sub_0000000144A12FF0(void*);   // 0x0000000144A12FF0
void sub_0000000144B4B170(void*);   // 0x0000000144B4B170

// 0x000000014498CD30
void sub_000000014498CD30(Object_14498CD30* pArg1)
{
    pArg1->p00 = g_0000000149014458;
    sub_00000001449D4650(&pArg1->n3D8);
    sub_00000001449D4650(&pArg1->n3C0);
    sub_000000014033AB80(&pArg1->n3B8);
    sub_000000014480BE50(&pArg1->n3A0);
    sub_00000001449D4670(&pArg1->n390);
    sub_00000001449D4720(&pArg1->n2C8);
    sub_0000000144B4B170(&pArg1->n2A8);
    sub_0000000144975020(&pArg1->n258);
    sub_00000001449CFF50(&pArg1->n208);
    sub_00000001449CFF20(&pArg1->n1B8);
    sub_00000001449CFEF0(&pArg1->n168);
    sub_00000001449CFEC0(&pArg1->n118);
    sub_00000001449CFE60(&pArg1->nC8);
    sub_00000001449CFE90(&pArg1->n78);
    sub_00000001449CFE90(&pArg1->n28);
    sub_0000000144A12FF0(pArg1);
}
