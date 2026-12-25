// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14325A260;
struct Object_14325A260
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
};

void sub_0000000143259DE0(void*);   // 0x0000000143259DE0
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014325A260
void sub_000000014325A260(Object_14325A260* pArg1, int nArg2)
{
    pArg1->n08 = 0;
    pArg1->n10 = nArg2;
    sub_0000000143259DE0(&pArg1[0].n18);
    sub_0000000143259DE0(&pArg1[1].n18);
}
