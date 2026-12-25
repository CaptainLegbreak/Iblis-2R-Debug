// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457950E0;
struct Object_1457950E0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3F];
    unsigned char n48;                      // 0x48
    char _unk0x49[0xF];
    unsigned char n58;                      // 0x58
    char _unk0x59[0xF];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x7];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x1F];
    unsigned char n90;                      // 0x90
};

void sub_000000014033AB80(void*);   // 0x000000014033AB80
void sub_00000001404B6510(void*);   // 0x00000001404B6510
void sub_0000000145157AC0(void*);   // 0x0000000145157AC0
void sub_0000000145157FA0(void*);   // 0x0000000145157FA0
void sub_0000000145795020(void*);   // 0x0000000145795020
void sub_0000000145795040(void*);   // 0x0000000145795040
void sub_0000000145795070(void*);   // 0x0000000145795070

// 0x00000001457950E0
void sub_00000001457950E0(Object_1457950E0* pArg1)
{
    sub_0000000145795020(&pArg1->n90);
    sub_0000000145795040(&pArg1->n70);
    sub_000000014033AB80(&pArg1->n68);
    sub_00000001404B6510(&pArg1->n58);
    sub_0000000145157AC0(&pArg1->n48);
    sub_0000000145157FA0(&pArg1->n08);
    sub_0000000145795070(pArg1);
}
