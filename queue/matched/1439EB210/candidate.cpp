// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001439EA250(void*, void*, int, int);   // 0x00000001439EA250
int sub_00000001439EBA20(void*, void*, int, int);   // 0x00000001439EBA20
int sub_00000001439EC920(void*, void*, int, int, void*, void*);   // 0x00000001439EC920
int sub_00000001439F0070(void*, void*, int, int, void*);   // 0x00000001439F0070

// 0x00000001439EB210
int sub_00000001439EB210(void* pArg1, long long nArg2, int nArg3, int nArg4, long long nArg5, int nArg6)
{
    if (nArg6 == 0)
        return sub_00000001439EA250(pArg1, (void*)nArg2, nArg3, nArg4);
    if (nArg5 + (long long)nArg6 == nArg2)
    {
        if (nArg6 >= 0xFFFF)
            return sub_00000001439EBA20(pArg1, (void*)nArg2, nArg3, nArg4);
        return sub_00000001439F0070(pArg1, (void*)nArg2, nArg3, nArg4, (void*)(long long)nArg6);
    }
    return sub_00000001439EC920(pArg1, (void*)nArg2, nArg3, nArg4, (void*)nArg5, (void*)(long long)nArg6);
}
