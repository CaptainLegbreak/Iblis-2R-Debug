// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429C21C0;
struct Object_1429C21C0
{
    char _unk0x00[0xB8];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x3F];
    unsigned char nF8;                  // 0xF8
    char _unk0xF9[0xF];
    unsigned char n108;                 // 0x108
    char _unk0x109[0xF];
    unsigned char n118;                 // 0x118
    char _unk0x119[0xF];
    unsigned char n128;                 // 0x128
};

void sub_00000001429C1760(void*);   // 0x00000001429C1760
void sub_00000001429C17E0(void*);   // 0x00000001429C17E0
void sub_00000001429C18A0(void*);   // 0x00000001429C18A0
void sub_00000001429C1A20(void*);   // 0x00000001429C1A20

// 0x00000001429C21C0
void sub_00000001429C21C0(Object_1429C21C0* pArg1)
{
    sub_00000001429C1A20(&pArg1->n128);
    sub_00000001429C17E0(&pArg1->n118);
    sub_00000001429C17E0(&pArg1->n108);
    sub_00000001429C1760(&pArg1->nF8);
    sub_00000001429C18A0(&pArg1->nB8);
}
