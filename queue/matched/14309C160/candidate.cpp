// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14309C160;
struct Object_14309C160
{
    char _unk0x00[0x2C];
    unsigned char n2C;                      // 0x2C
};

int sub_00000001413ECDE0(void*);   // 0x00000001413ECDE0
void sub_000000014309CD80(void*);   // 0x000000014309CD80

// 0x000000014309C160
void sub_000000014309C160(Object_14309C160* pArg1)
{
    if (!sub_00000001413ECDE0(&pArg1->n2C))
        sub_000000014309CD80(pArg1);
}
