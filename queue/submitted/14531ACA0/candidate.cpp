// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14531ACA0;
struct Object_14531ACA0
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
};

void sub_000000014531ABE0(void*);   // 0x000000014531ABE0

// 0x000000014531ACA0
void sub_000000014531ACA0(Object_14531ACA0* pArg1)
{
    pArg1->n44 = 0;
    sub_000000014531ABE0(pArg1);
}
