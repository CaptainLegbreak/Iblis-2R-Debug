// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141985720;
struct Object_141985720
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x1F];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x11F];
    unsigned char n168;                 // 0x168
    char _unk0x169[0x27];
    unsigned char n190;                 // 0x190
};

void sub_0000000141986F20(void*);   // 0x0000000141986F20
void sub_0000000141992D90(void*);   // 0x0000000141992D90
void sub_0000000141992FE0(void*);   // 0x0000000141992FE0
void sub_000000014378F680(void*);   // 0x000000014378F680
void sub_00000001437954A0(void*);   // 0x00000001437954A0

// 0x0000000141985720
void sub_0000000141985720(Object_141985720* pArg1)
{
    sub_0000000141986F20(&pArg1->n48);
    sub_0000000141992D90(&pArg1->n28);
    sub_0000000141992FE0(&pArg1->n190);
    sub_000000014378F680(&pArg1->n168);
    sub_00000001437954A0(&pArg1->n00);
}
