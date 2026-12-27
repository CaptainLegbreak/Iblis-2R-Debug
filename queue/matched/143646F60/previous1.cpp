// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_143646F60)(void*, void*);

void* sub_0000000143647310(void*);   // 0x0000000143647310

// 0x0000000143646F60
void sub_0000000143646F60(void** pArg1, long long nArg2, long long nArg3, void** pArg4, Fn_143646F60 pArg5)
{
    while (nArg3 > nArg2)
    {
        long long nLocal1 = nArg3 - 1 >> 1;
        if (!pArg5(pArg1[nLocal1], *pArg4))
            break;
        pArg1[nArg3] = *(void**)sub_0000000143647310(&pArg1[nLocal1]);
        nArg3 = nLocal1;
    }
    pArg1[nArg3] = *(void**)sub_0000000143647310(pArg4);
}
