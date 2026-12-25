// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14084D660;
struct Object_14084D660
{
    char _unk0x00[0x8];
    unsigned short an08[1];                 // 0x08
};

void* sub_000000014038E6C0(unsigned char, int);   // 0x000000014038E6C0

// 0x000000014084D660
int sub_000000014084D660(unsigned char nArg1, int nArg2)
{
    Object_14084D660* pLocal1 = (Object_14084D660*)sub_000000014038E6C0(nArg1, nArg2);
    return (unsigned short)(pLocal1 ? pLocal1->an08[0] : 0x1506);
}
