// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140CA3EF0(void*, void*, int, int, int, int, int, unsigned short);   // 0x0000000140CA3EF0
void* sub_0000000140CA3F90(void*, void*, void*, int, int, int, int, int, unsigned short);   // 0x0000000140CA3F90
void sub_0000000140CAC560(void*, void*);   // 0x0000000140CAC560
int sub_0000000140D8C3A0(void*, void*, void*, int, void*, void*, int);   // 0x0000000140D8C3A0

// 0x0000000140CAC910
void* sub_0000000140CAC910(void* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, int nArg7, unsigned short nArg8)
{
    if (nArg4 == 0 && nArg5 == 0 && !sub_0000000140D8C3A0(pArg1, pArg2, pArg3, nArg6, &nArg4, &nArg5, nArg7))
        return nullptr;
    nArg8 |= 320;
    void* pLocal1;
    if (pArg3)
        pLocal1 = sub_0000000140CA3F90(pArg1, pArg2, pArg3, nArg4, nArg5, nArg6, 1, -1, nArg8);
    else
    {
        pLocal1 = sub_0000000140CA3EF0(pArg1, pArg2, nArg4, nArg5, nArg6, 1, -1, nArg8);
        if (!pLocal1)
        {
            int nLocal2 = 5;
            pLocal1 = sub_0000000140CA3EF0(pArg1, pArg2, nArg4, nArg5, nArg6, 1, 5, nArg8);
        }
    }
    if (pLocal1)
        sub_0000000140CAC560(pArg1, pLocal1);
    return pLocal1;
}
