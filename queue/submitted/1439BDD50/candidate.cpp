// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140344220(void*, void*);   // 0x0000000140344220
bool sub_00000001439BED40(void*, void*, void*);   // 0x00000001439BED40

// 0x00000001439BDD50
bool sub_00000001439BDD50(long long nArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    if ((unsigned long long)sub_0000000140344220((void*)nArg1, (void*)nArg2) != (unsigned long long)sub_0000000140344220((void*)nArg3, pArg4))
        return false;
    for (; nArg1 != nArg2; ++nArg1, ++nArg3)
    {
        if (!sub_00000001439BED40(&pArg5, (void*)nArg1, (void*)nArg3))
            return false;
    }
    return true;
}
