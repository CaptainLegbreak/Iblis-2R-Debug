// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14531D440;
struct Object_14531D440
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void sub_000000014038C0B0(void*);   // 0x000000014038C0B0

// 0x000000014531D440
int sub_000000014531D440(Object_14531D440* pArg1)
{
    sub_000000014038C0B0(&pArg1->n08);
    return 0;
}
