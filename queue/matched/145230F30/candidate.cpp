// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_145230F30;
struct Object_145230F30_1;
struct Object_145230F30_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_145230F30
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x17];
    Object_145230F30_1* p28;                // 0x28
    char _unk0x30[0x30];
    void* p60;                              // 0x60
    unsigned char n68;                      // 0x68
    char _unk0x69[0x157];
    unsigned char n1C0;                     // 0x1C0
    char _unk0x1C1[0xF];
    unsigned char n1D0;                     // 0x1D0
    char _unk0x1D1[0xF];
    unsigned char n1E0;                     // 0x1E0
    char _unk0x1E1[0xF];
    unsigned char n1F0;                     // 0x1F0
    char _unk0x1F1[0xF];
    unsigned char n200;                     // 0x200
    char _unk0x201[0xF];
    unsigned char n210;                     // 0x210
    char _unk0x211[0x3F];
    unsigned char n250;                     // 0x250
    char _unk0x251[0xF];
    unsigned char n260;                     // 0x260
    char _unk0x261[0xF];
    unsigned char n270;                     // 0x270
    char _unk0x271[0xF];
    unsigned char n280;                     // 0x280
    char _unk0x281[0x37];
    unsigned char n2B8;                     // 0x2B8
    char _unk0x2B9[0x57];
    void* p310;                             // 0x310
    void* p318;                             // 0x318
    void* p320;                             // 0x320
    void* p328;                             // 0x328
    char _unk0x330[0x8];
    unsigned char n338;                     // 0x338
    char _unk0x339[0x27];
    unsigned char n360;                     // 0x360
    char _unk0x361[0x1F];
    unsigned char n380;                     // 0x380
    char _unk0x381[0x1F];
    unsigned char n3A0;                     // 0x3A0
    char _unk0x3A1[0x27];
    unsigned char n3C8;                     // 0x3C8
    char _unk0x3C9[0x1F];
    unsigned char n3E8;                     // 0x3E8
    char _unk0x3E9[0x17];
    unsigned char n400;                     // 0x400
};

extern char g_00000001493B0168[];   // 0x00000001493B0168
extern char g_00000001493B0258[];   // 0x00000001493B0258
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140477370(void*);   // 0x0000000140477370
// iblis: differs a destructor, called for a part of the object
void sub_0000000143CAD080(void*);   // 0x0000000143CAD080
void sub_00000001450C9EE0(void*);   // 0x00000001450C9EE0
void sub_00000001450C9FD0(void*);   // 0x00000001450C9FD0
void sub_00000001450CAC00(void*);   // 0x00000001450CAC00
float sub_0000000145157E50(void*);   // 0x0000000145157E50
void sub_0000000145209470(void*, void*);   // 0x0000000145209470
void sub_0000000145225C20(void*);   // 0x0000000145225C20
void sub_000000014524EF20(void*);   // 0x000000014524EF20
void sub_000000014524F020(void*);   // 0x000000014524F020
void sub_000000014524F160(void*);   // 0x000000014524F160
void sub_000000014524F1E0(void*);   // 0x000000014524F1E0
void sub_000000014524F260(void*);   // 0x000000014524F260
void sub_000000014524F280(void*);   // 0x000000014524F280
void sub_000000014524F2A0(void*);   // 0x000000014524F2A0
void sub_000000014524F2E0(void*);   // 0x000000014524F2E0
void sub_000000014524F320(void*);   // 0x000000014524F320
void sub_000000014524F640(void*);   // 0x000000014524F640
// iblis: differs a destructor, called for a part of the object
void sub_0000000145550F20(void*);   // 0x0000000145550F20

// 0x0000000145230F30
void sub_0000000145230F30(Object_145230F30* pArg1)
{
    pArg1->p00 = g_00000001493B0168;
    pArg1->p08 = g_00000001493B0258;
    pArg1->p28->Slot4(pArg1->p318);
    pArg1->p28->Slot4(pArg1->p320);
    pArg1->p28->Slot4(pArg1->p310);
    pArg1->p28->Slot4(pArg1->p328);
    void* pLocal1 = pArg1->p60;
    sub_0000000145209470(pLocal1, pArg1 ? &pArg1->p08 : nullptr);
    sub_000000014524F2A0(&pArg1->n400);
    sub_000000014524F160(&pArg1->n3E8);
    sub_000000014524F2E0(&pArg1->n3C8);
    sub_000000014524F260(&pArg1->n3A0);
    sub_000000014524F280(&pArg1->n380);
    sub_0000000140477370(&pArg1->n360);
    FreeBuffer(*(Buffer*)(&pArg1->n338));
    sub_0000000145157E50(&pArg1->n2B8);
    sub_0000000145157E50(&pArg1->n280);
    sub_000000014524EF20(&pArg1->n270);
    sub_000000014524F1E0(&pArg1->n260);
    sub_000000014524F020(&pArg1->n250);
    sub_000000014524F320(&pArg1->n210);
    sub_00000001450C9EE0(&pArg1->n200);
    sub_00000001450C9FD0(&pArg1->n1F0);
    sub_00000001450C9FD0(&pArg1->n1E0);
    sub_00000001450CAC00(&pArg1->n1D0);
    sub_00000001450C9FD0(&pArg1->n1C0);
    sub_000000014524F640(&pArg1->n68);
    sub_0000000145225C20(&pArg1->p08);
    sub_0000000145550F20(&pArg1->n10);
    sub_0000000143CAD080(pArg1);
}
