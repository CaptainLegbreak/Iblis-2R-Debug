// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457862F0;
struct Object_1457862F0
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7F];
    unsigned char n98;                  // 0x98
    char _unk0x99[0x4F];
    unsigned char nE8;                  // 0xE8
    char _unk0xE9[0x4F];
    unsigned char n138;                 // 0x138
    char _unk0x139[0x4F];
    unsigned char n188;                 // 0x188
};

void sub_0000000145785450(void*);   // 0x0000000145785450
void sub_0000000145785480(void*);   // 0x0000000145785480
void sub_0000000145785A20(void*);   // 0x0000000145785A20
void sub_00000001457861C0(void*);   // 0x00000001457861C0

// 0x00000001457862F0
void sub_00000001457862F0(Object_1457862F0* pArg1)
{
    sub_0000000145785480(&pArg1->n188);
    sub_0000000145785480(&pArg1->n138);
    sub_0000000145785450(&pArg1->nE8);
    sub_0000000145785480(&pArg1->n98);
    sub_0000000145785A20(&pArg1->n18);
    sub_00000001457861C0(pArg1);
}
