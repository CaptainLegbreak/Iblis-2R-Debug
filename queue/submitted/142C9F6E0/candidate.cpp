// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C9F6E0;
struct Object_142C9F6E0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
    char _unk0x89[0xF];
    unsigned char n98;                      // 0x98
    char _unk0x99[0xF];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x7];
    unsigned char nB0;                      // 0xB0
};

void sub_0000000142B6E840(void*);   // 0x0000000142B6E840
void sub_0000000142B6E9B0(void*);   // 0x0000000142B6E9B0
void sub_0000000142C9FEA0(void*);   // 0x0000000142C9FEA0

// 0x0000000142C9F6E0
void sub_0000000142C9F6E0(Object_142C9F6E0* pArg1)
{
    sub_0000000142B6E840(&pArg1->nB0);
    sub_0000000142B6E840(&pArg1->nA8);
    sub_0000000142B6E9B0(&pArg1->n98);
    sub_0000000142B6E9B0(&pArg1->n88);
    sub_0000000142C9FEA0(pArg1);
}
