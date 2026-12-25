// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14531ACD0;
struct Object_14531ACD0
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
};

void sub_000000014531AC20(void*);   // 0x000000014531AC20

// 0x000000014531ACD0
void sub_000000014531ACD0(Object_14531ACD0* pArg1)
{
    pArg1->n58 = 0;
    sub_000000014531AC20(pArg1);
}
