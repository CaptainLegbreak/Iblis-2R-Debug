// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140845C00;
struct Object_140845C00
{
    char _unk0x00[0x168];
    int an168[1];                           // 0x168
    char _unk0x16C[0x1C];
    int n188;                               // 0x188
};

// 0x0000000140845C00
int sub_0000000140845C00(Object_140845C00* pArg1, int nArg2)
{
    int nLocal1 = -1;
    for (int nLocal2 = 0; nLocal2 < pArg1->n188; ++nLocal2)
    {
        if (pArg1->an168[nLocal2] == nArg2)
        {
            nLocal1 = nLocal2;
            break;
        }
    }
    return nLocal1;
}
