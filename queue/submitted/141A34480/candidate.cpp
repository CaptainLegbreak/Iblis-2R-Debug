// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_00000001483CA1F1[];   // 0x00000001483CA1F1
void* sub_00000001437D5890(void*, void*);   // 0x00000001437D5890

// 0x0000000141A34480
void* sub_0000000141A34480(long long nArg1, long long nArg2)
{
    if (nArg1 == 0 || nArg2 == 0)
        return nullptr;
    void* pLocal1 = (void*)0x80000000;
    long long nLocal2 = nArg1 * nArg2;
    if (nArg2 > (unsigned long long)0x80000000 / nArg1)
        return nullptr;
    if (nLocal2 != nLocal2)
        return nullptr;
    void* pLocal3 = sub_00000001437D5890((void*)nLocal2, g_00000001483CA1F1);
    return pLocal3;
}
