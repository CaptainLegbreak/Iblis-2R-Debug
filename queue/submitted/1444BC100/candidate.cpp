// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444BC100;
struct Object_1444BC100_1;
struct Object_1444BC100_1
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
};
struct Object_1444BC100
{
    char _unk0x00[0x35C];
    int n35C;                               // 0x35C
    char _unk0x360[0x4];
    int n364;                               // 0x364
    int n368;                               // 0x368
    char _unk0x36C[0x9C];
    Object_1444BC100_1** p408;              // 0x408
};

// 0x00000001444BC100
void sub_00000001444BC100(Object_1444BC100* pArg1, unsigned char nArg2)
{
    int nLocal1 = pArg1->n368;
    Object_1444BC100_1** pLocal2 = pArg1->p408;
    for (int nLocal3 = 0; nLocal3 < pArg1->n35C; ++nLocal3, pLocal2 = &pLocal2[nLocal1])
    {
        for (int nLocal4 = 0; nLocal4 < pArg1->n364; ++nLocal4)
        {
            if (pLocal2[nLocal4]->n02 > nArg2)
                pLocal2[nLocal4]->n02 = nArg2;
        }
    }
}
