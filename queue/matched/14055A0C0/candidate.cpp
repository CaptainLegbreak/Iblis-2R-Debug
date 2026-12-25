// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000140559640(unsigned char, void*, void*);   // 0x0000000140559640
void* sub_000000014055B4A0(void*);   // 0x000000014055B4A0

// 0x000000014055A0C0
void sub_000000014055A0C0(int* pArg1, int* pArg2, unsigned char nArg3)
{
    int* pLocal1 = pArg1;
    ++pLocal1;
    for (; pLocal1 != pArg2; ++pLocal1)
    {
        int* pLocal2 = pLocal1;
        int nLocal3 = *(int*)sub_000000014055B4A0(pLocal1);
        while (pLocal2 != pArg1 && sub_0000000140559640(nArg3, &nLocal3, (char*)pLocal2 - 4))
        {
            *pLocal2 = *(int*)sub_000000014055B4A0((char*)pLocal2 - 4);
            --pLocal2;
        }
        *pLocal2 = *(int*)sub_000000014055B4A0(&nLocal3);
    }
}
