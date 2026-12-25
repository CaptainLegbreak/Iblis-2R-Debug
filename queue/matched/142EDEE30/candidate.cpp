// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000142EE17A0(void*);   // 0x0000000142EE17A0
bool sub_0000000142EE6E60(void*, void*, void*);   // 0x0000000142EE6E60

// 0x0000000142EDEE30
void sub_0000000142EDEE30(void** pArg1, long long nArg2, long long nArg3, void** pArg4, void* pArg5)
{
    while (nArg3 > nArg2)
    {
        long long nLocal1 = nArg3 - 1 >> 1;
        if (!sub_0000000142EE6E60(pArg5, pArg1[nLocal1], *pArg4))
            break;
        pArg1[nArg3] = *(void**)sub_0000000142EE17A0(&pArg1[nLocal1]);
        nArg3 = nLocal1;
    }
    pArg1[nArg3] = *(void**)sub_0000000142EE17A0(pArg4);
}
