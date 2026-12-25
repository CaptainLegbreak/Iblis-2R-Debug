// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403C0D50;
struct Object_1403C0D50
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void sub_00000001403BF9E0(void*);   // 0x00000001403BF9E0
void sub_00000001403BFAA0(void*);   // 0x00000001403BFAA0

// 0x00000001403C0D50
void sub_00000001403C0D50(Object_1403C0D50* pArg1)
{
    sub_00000001403BFAA0(&pArg1->n08);
    sub_00000001403BF9E0(&pArg1->n08);
}
