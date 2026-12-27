// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int tact_LZ4_compressBound(unsigned int);   // 0x00000001439EA2C0
void* sub_00000001439EB6F0(void*, void*);   // 0x00000001439EB6F0
int sub_00000001439ECF00(void*, void*, void*, unsigned int, void*, int, int, int, int, int, int);   // 0x00000001439ECF00

// 0x00000001439EA3B0
void sub_00000001439EA3B0(void* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6)
{
    void* pLocal1 = sub_00000001439EB6F0(pArg1, (void*)0x4020);
    if (nArg6 < 1)
        nArg6 = 1;
    if (nArg5 >= tact_LZ4_compressBound(nArg4))
    {
        if (nArg4 < 0x1000B)
        {
            sub_00000001439ECF00(pLocal1, pArg2, pArg3, nArg4, nullptr, 0, 0, 3, 0, 0, nArg6);
            return;
        }
        else
        {
            int nLocal2 = 2;
            sub_00000001439ECF00(pLocal1, pArg2, pArg3, nArg4, nullptr, 0, 0, 2, 0, 0, nArg6);
            return;
        }
        return;
    }
    if (nArg4 < 0x1000B)
    {
        sub_00000001439ECF00(pLocal1, pArg2, pArg3, nArg4, nullptr, nArg5, 1, 3, 0, 0, nArg6);
        return;
    }
    else
    {
        int nLocal3 = 2;
        sub_00000001439ECF00(pLocal1, pArg2, pArg3, nArg4, nullptr, nArg5, 1, 2, 0, 0, nArg6);
    }
}
