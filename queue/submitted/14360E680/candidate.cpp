// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14360E680;
struct Object_14360E680
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};

void sub_00000001419662E0(void*, void*, int);   // 0x00000001419662E0

// 0x000000014360E680
void sub_000000014360E680(Object_14360E680* pArg1)
{
    unsigned char nLocal1 = 0;
    sub_00000001419662E0(&pArg1->n30, &nLocal1, 0);
}
