// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_0000000145CB6323[];   // 0x0000000145CB6323
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0

// 0x00000001408F1ED0
void* sub_00000001408F1ED0(void** pArg1, void* pArg2)
{
    if (*pArg1)
    {
        unsigned char nLocal1;
        void* pLocal2 = sub_0000000140335370(&nLocal1);
        void* pLocal3 = *pArg1;
        sub_00000001403353E0(pArg2, (void const*)pLocal3, (unsigned long long)pLocal2);
        return pArg2;
    }
    unsigned char nLocal4;
    sub_00000001403353E0(pArg2, (void const*)g_0000000145CB6323, (unsigned long long)sub_0000000140335370(&nLocal4));
    return pArg2;
}
