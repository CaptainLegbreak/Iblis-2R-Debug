// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14317D550;
struct Object_14317D550
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};

bool sub_000000014317A820(void*);   // 0x000000014317A820

// 0x000000014317D550
void sub_000000014317D550(Object_14317D550* pArg1, int nArg2)
{
    if (sub_000000014317A820(pArg1))
        pArg1->n10 = nArg2;
}
