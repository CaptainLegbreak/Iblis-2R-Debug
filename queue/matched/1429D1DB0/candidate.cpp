// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_000000014299F1D0(void*, void*, void*);   // 0x000000014299F1D0
void sub_00000001429F0970(void*, unsigned short);   // 0x00000001429F0970

// 0x00000001429D1DB0
void sub_00000001429D1DB0(void* pArg1, char* pArg2, char* pArg3)
{
    while ((pArg3 ? pArg2 < pArg3 ? 1 : 0 : *pArg2) != 0)
    {
        int nLocal1 = 0;
        int nLocal2 = sub_000000014299F1D0(&nLocal1, pArg2, pArg3);
        pArg2 = (char*)((long long)pArg2 + (long long)nLocal2);
        if (nLocal2 == 0)
            break;
        sub_00000001429F0970(pArg1, (unsigned short)nLocal1);
    }
}
