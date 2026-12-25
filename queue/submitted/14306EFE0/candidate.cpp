// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14306EFE0;
struct Object_14306EFE0
{
    char _unk0x00[0xE];
    unsigned short n0E;                     // 0x0E
};

double sub_00000001405334B0(void*);   // 0x00000001405334B0

// 0x000000014306EFE0
bool sub_000000014306EFE0(Object_14306EFE0* pArg1)
{
    if (!(pArg1->n0E & 0x200))
        return false;
    double dLocal1 = sub_00000001405334B0(pArg1);
    return dLocal1 >= -3.4028234e+38 && 3.4028234e+38 >= dLocal1;
}
