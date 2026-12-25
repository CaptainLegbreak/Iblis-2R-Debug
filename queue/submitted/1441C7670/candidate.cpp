// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441C7670;
struct Object_1441C7670_1;
struct Object_1441CF2B0_1;
struct Object_1441C7670_1
{
    char _unk0x00[0x78];
    Object_1441CF2B0_1* p78;                // 0x78
};
struct Object_1441C7670
{
    char _unk0x00[0x8];
    Object_1441C7670_1* p08;                // 0x08
};

int sub_00000001441CECB0(void*, void*, unsigned int);   // 0x00000001441CECB0
int sub_00000001441CF2B0(Object_1441CF2B0_1*, unsigned int);   // 0x00000001441CF2B0

// 0x00000001441C7670
int sub_00000001441C7670(Object_1441C7670* pArg1)
{
    int nLocal1;
    if (!sub_00000001441CECB0(pArg1->p08->p78, &nLocal1, 24))
        return 0;
    int nLocal2 = 0;
    for (unsigned int nLocal3 = 0; nLocal3 < 4; ++nLocal3)
    {
        if (!sub_00000001441CECB0(pArg1->p08->p78, &nLocal1, 8))
            return 0;
        nLocal2 <<= 7;
        nLocal2 |= nLocal1 & 0x7F;
    }
    if (!sub_00000001441CF2B0(pArg1->p08->p78, nLocal2))
        return 0;
    return 1;
}
