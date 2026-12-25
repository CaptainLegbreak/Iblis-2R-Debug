// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001439EBAE0(void*, void*, int);   // 0x00000001439EBAE0
int sub_00000001439F00F0(void*, void*, int, void*, void*);   // 0x00000001439F00F0
// iblis: differs its result is read at the size this caller uses

// 0x00000001439EBD40
int sub_00000001439EBD40(void* pArg1, long long nArg2, int nArg3, long long nArg4, int nArg5)
{
    if (nArg5 == 0 || nArg4 + (long long)nArg5 == nArg2)
        return sub_00000001439EBAE0(pArg1, (void*)nArg2, nArg3);
    return sub_00000001439F00F0(pArg1, (void*)nArg2, nArg3, (void*)nArg4, (void*)(long long)nArg5);
}
