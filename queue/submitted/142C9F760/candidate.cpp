// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C9F760;
struct Object_142C9F760
{
    char _unk0x00[0xA0];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0xF];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x17];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x3A7];
    unsigned char n470;                     // 0x470
    char _unk0x471[0x3A7];
    unsigned char n818;                     // 0x818
    char _unk0x819[0x3A7];
    unsigned char nBC0;                     // 0xBC0
};

void sub_0000000142B6E840(void*);   // 0x0000000142B6E840
void sub_0000000142B6E9B0(void*);   // 0x0000000142B6E9B0
void sub_0000000142C9FEA0(void*);   // 0x0000000142C9FEA0
void sub_0000000142CA0E20(void*);   // 0x0000000142CA0E20

// 0x0000000142C9F760
void sub_0000000142C9F760(void* pArg1)
{
    sub_0000000142CA0E20(&((Object_142C9F760*)pArg1)->nBC0);
    sub_0000000142CA0E20(&((Object_142C9F760*)pArg1)->n818);
    sub_0000000142CA0E20(&((Object_142C9F760*)pArg1)->n470);
    sub_0000000142CA0E20(&((Object_142C9F760*)pArg1)->nC8);
    sub_0000000142B6E840(&((Object_142C9F760*)pArg1)->nB0);
    sub_0000000142B6E9B0(&((Object_142C9F760*)pArg1)->nA0);
    sub_0000000142C9FEA0(pArg1);
}
