// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14353ACD0;
struct Object_14353ACD0
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x17];
    int n50;                                // 0x50
};

void sub_00000001435447C0(void*);   // 0x00000001435447C0

// 0x000000014353ACD0
void sub_000000014353ACD0(Object_14353ACD0* pArg1)
{
    sub_00000001435447C0(&pArg1->n38);
    pArg1->n50 = 0;
}
