// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001409E2DF0(void*, void*, void*);   // 0x00000001409E2DF0
void* sub_00000001409E4460(void*);   // 0x00000001409E4460
void* sub_00000001409E4A10(void*, void*);   // 0x00000001409E4A10

// 0x00000001409E3E40
void* sub_00000001409E3E40(void** pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    while (nArg3 > nArg2)
    {
        long long nLocal1 = nArg3 - 1 >> 1;
        if (!sub_00000001409E2DF0(&pArg5, &pArg1[nLocal1], pArg4))
            break;
        sub_00000001409E4A10(&pArg1[nArg3], sub_00000001409E4460(&pArg1[nLocal1]));
        nArg3 = nLocal1;
    }
    return sub_00000001409E4A10(&pArg1[nArg3], sub_00000001409E4460(pArg4));
}
