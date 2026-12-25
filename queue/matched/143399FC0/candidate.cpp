// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143399FC0;
struct Object_143399FC0
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};

void sub_000000014339A0A0(void*);   // 0x000000014339A0A0
bool sub_00000001433B33D0(void*);   // 0x00000001433B33D0

// 0x0000000143399FC0
void sub_0000000143399FC0(Object_143399FC0* pArg1)
{
    if (!sub_00000001433B33D0(&pArg1->n38))
        sub_000000014339A0A0(pArg1);
}
