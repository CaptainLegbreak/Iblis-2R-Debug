// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14337FBB0;
struct Object_14337FBB0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1A7];
    unsigned char n1A8;                     // 0x1A8
};

void sub_000000014337FBF0(void*);   // 0x000000014337FBF0
void sub_000000014337FEA0(void*);   // 0x000000014337FEA0

// 0x000000014337FBB0
void sub_000000014337FBB0(Object_14337FBB0* pArg1)
{
    sub_000000014337FEA0(&pArg1->n1A8);
    sub_000000014337FBF0(&pArg1->n00);
}
