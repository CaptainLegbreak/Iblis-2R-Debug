// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14381FF20;
struct Object_14381FF20
{
    void* p00;                              // 0x00
    char _unk0x08[0x38];
};

bool sub_000000014381FFA0(void*, void*, int);   // 0x000000014381FFA0

// 0x000000014381FF20
int sub_000000014381FF20(Object_14381FF20* pArg1, int nArg2, void* pArg3, int nArg4)
{
    if (pArg3)
    {
        for (int nLocal1 = 0; nLocal1 < nArg2; ++nLocal1)
        {
            if (sub_000000014381FFA0(pArg1[nLocal1].p00, pArg3, nArg4))
            {
                nArg2 = nLocal1;
                break;
            }
        }
    }
    return nArg2;
}
