// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403C0D10;
struct Object_1403C0D10
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void sub_00000001403BF9E0(void*);   // 0x00000001403BF9E0
void sub_00000001403BFA70(void*);   // 0x00000001403BFA70

// 0x00000001403C0D10
void sub_00000001403C0D10(Object_1403C0D10* pArg1)
{
    sub_00000001403BFA70(&pArg1->n10);
    sub_00000001403BF9E0(&pArg1->n10);
}
