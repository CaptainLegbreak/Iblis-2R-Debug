// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14309C0D0;
struct Object_14309C0D0
{
    char _unk0x00[0x134];
    unsigned char n134;                     // 0x134
};

int sub_00000001413ECDE0(void*);   // 0x00000001413ECDE0
void sub_000000014309CCB0(void*);   // 0x000000014309CCB0

// 0x000000014309C0D0
void sub_000000014309C0D0(Object_14309C0D0* pArg1)
{
    if (!sub_00000001413ECDE0(&pArg1->n134))
        sub_000000014309CCB0(pArg1);
}
