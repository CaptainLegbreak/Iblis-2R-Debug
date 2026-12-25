// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14042BA30;
struct Object_14042BA30
{
    unsigned int an00[1];                   // 0x00
    char _unk0x04[0x9BC];
    int n9C0;                               // 0x9C0
};

// 0x000000014042BA30
void sub_000000014042BA30(Object_14042BA30* pArg1, unsigned int nArg2)
{
    if (nArg2 == 0)
        nArg2 = 1;
    pArg1->an00[0] = nArg2;
    for (long long nLocal1 = 1; (unsigned long long)nLocal1 < 624; ++nLocal1)
    {
        pArg1->an00[nLocal1] = (unsigned int)((unsigned long long)((pArg1->an00[nLocal1 - 1] ^ pArg1->an00[nLocal1 - 1] >> 30) * 0x6C078965) + nLocal1 & 0xFFFFFFFF);
    }
    pArg1->n9C0 = 624;
}
