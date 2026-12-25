// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14315E860;
struct Object_14315E860
{
    char _unk0x00[0x1B04];
    unsigned char n1B04;                    // 0x1B04
};

int sub_00000001413ECDE0(void*);   // 0x00000001413ECDE0
void sub_000000014315E080(void*);   // 0x000000014315E080

// 0x000000014315E860
void sub_000000014315E860(Object_14315E860* pArg1)
{
    if (!sub_00000001413ECDE0(&pArg1->n1B04))
        sub_000000014315E080(pArg1);
}
