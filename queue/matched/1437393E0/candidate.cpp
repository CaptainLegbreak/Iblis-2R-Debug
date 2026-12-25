// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437393E0;
struct Object_1437393E0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    unsigned char n0A;                      // 0x0A
    char _unk0x0B[0x1];
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    char _unk0x12[0x196];
    unsigned char n1A8;                     // 0x1A8
    char _unk0x1A9[0x7];
    unsigned char n1B0;                     // 0x1B0
    char _unk0x1B1[0x7];
    void* p1B8;                             // 0x1B8
    char _unk0x1C0[0x28];
    int n1E8;                               // 0x1E8
    char _unk0x1EC[0x4];
    unsigned char n1F0;                     // 0x1F0
    char _unk0x1F1[0x7];
    void* p1F8;                             // 0x1F8
    void* p200;                             // 0x200
    unsigned char n208;                     // 0x208
    char _unk0x209[0x7];
    unsigned char n210;                     // 0x210
    char _unk0x211[0x7];
    unsigned char n218;                     // 0x218
    char _unk0x219[0x7];
    unsigned char n220;                     // 0x220
    char _unk0x221[0x20F];
    unsigned char n430;                     // 0x430
    char _unk0x431[0x27];
    unsigned char n458;                     // 0x458
};

void sub_000000014372F910(void*);   // 0x000000014372F910
void sub_000000014372FBB0(bool);   // 0x000000014372FBB0
void sub_000000014372FF30(void*);   // 0x000000014372FF30
void sub_000000014372FF60(void*);   // 0x000000014372FF60
void sub_0000000143730070(void*);   // 0x0000000143730070
void sub_00000001437300A0(void*);   // 0x00000001437300A0

// 0x00000001437393E0
void sub_00000001437393E0(Object_1437393E0* pArg1)
{
    sub_000000014372FBB0(pArg1->n09 == 1 ? true : false);
    pArg1->n11 = 1;
    pArg1->Slot8();
    sub_000000014372FF30(&pArg1->n430);
    sub_000000014372FF30(&pArg1->n1F0);
    sub_000000014372FF30(&pArg1->n220);
    sub_0000000143730070(&pArg1->n210);
    sub_0000000143730070(&pArg1->n458);
    sub_00000001437300A0(&pArg1->n210);
    sub_00000001437300A0(&pArg1->n458);
    sub_000000014372F910(&pArg1->n1A8);
    sub_000000014372F910(&pArg1->n1B0);
    sub_000000014372FF60(&pArg1->n430);
    sub_000000014372FF60(&pArg1->n1F0);
    sub_000000014372FF60(&pArg1->n220);
    pArg1->n08 = 0;
    pArg1->n09 = 0;
    pArg1->n0C = 0;
    pArg1->n0A = 0;
    pArg1->n10 = 0;
    pArg1->n1E8 = 0;
    pArg1->n218 = 0;
    pArg1->p200 = pArg1->p1B8;
    pArg1->p1F8 = pArg1->p1B8;
    pArg1->n208 = 0;
}
