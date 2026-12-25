// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14339A000;
struct Object_14339A000
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void sub_000000014339AC70(void*);   // 0x000000014339AC70
bool sub_00000001433B33D0(void*);   // 0x00000001433B33D0

// 0x000000014339A000
void sub_000000014339A000(Object_14339A000* pArg1)
{
    if (!sub_00000001433B33D0(&pArg1->n18))
        sub_000000014339AC70((char*)pArg1 - 32);
}
