// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14033AE90;
struct Object_14033AE90
{
    char _unk0x00[0xB5E];
    unsigned char nB5E;                     // 0xB5E
};

void sub_0000000143700270();   // 0x0000000143700270

// 0x000000014033AE90
void sub_000000014033AE90(Object_14033AE90** pArg1)
{
    if ((*pArg1)->nB5E != 0)
        sub_0000000143700270();
}
