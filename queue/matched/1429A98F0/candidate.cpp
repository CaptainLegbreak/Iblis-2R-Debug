// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429A98F0;
struct Object_1429A98F0_1;
struct Object_1429D1560;
struct Object_1429A98F0_1
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
    char _unk0x18[0xC];
    int n24;                                // 0x24
};
struct Object_1429A98F0
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0xC7];
    unsigned char n188;                     // 0x188
    char _unk0x189[0x3F];
    unsigned char n1C8;                     // 0x1C8
    char _unk0x1C9[0xF];
    unsigned char n1D8;                     // 0x1D8
    char _unk0x1D9[0xF];
    unsigned char n1E8;                     // 0x1E8
    char _unk0x1E9[0xF];
    unsigned char n1F8;                     // 0x1F8
    char _unk0x1F9[0xB7];
    Object_1429A98F0_1* p2B0;               // 0x2B0
    char _unk0x2B8[0x130];
    unsigned char n3E8;                     // 0x3E8
    char _unk0x3E9[0x3];
    int n3EC;                               // 0x3EC
    int n3F0;                               // 0x3F0
};

void sub_00000001429C67A0(void*);   // 0x00000001429C67A0
void sub_00000001429C6800(void*);   // 0x00000001429C6800
void sub_00000001429C6860(void*);   // 0x00000001429C6860
void sub_00000001429C6980(void*);   // 0x00000001429C6980
void sub_00000001429C6A40(void*);   // 0x00000001429C6A40
void sub_00000001429D1560(Object_1429D1560*);   // 0x00000001429D1560

// 0x00000001429A98F0
void sub_00000001429A98F0(Object_1429A98F0* pArg1)
{
    pArg1->n3E8 = 1;
    pArg1->n3EC = pArg1->p2B0->n14;
    pArg1->n3F0 = pArg1->p2B0->n24;
    sub_00000001429C6800(&pArg1->nC0);
    sub_00000001429D1560((Object_1429D1560*)pArg1->p2B0);
    sub_00000001429C6980(&pArg1->n188);
    sub_00000001429C67A0(&pArg1->n1C8);
    sub_00000001429C6860(&pArg1->n1D8);
    sub_00000001429C6860(&pArg1->n1E8);
    sub_00000001429C6A40(&pArg1->n1F8);
}
