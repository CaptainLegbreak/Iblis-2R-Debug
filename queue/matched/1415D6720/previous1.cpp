// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140699950(void*);   // 0x0000000140699950
void* sub_000000014069DE00(void*);   // 0x000000014069DE00
void* sub_00000001415B3C60(void*, void*);   // 0x00000001415B3C60
int sub_00000001437DCB90(void*, void*, void*);   // 0x00000001437DCB90

// 0x00000001415D6720
bool sub_00000001415D6720(void** pArg1, unsigned short nArg2, unsigned short nArg3)
{
    void* pLocal1 = *pArg1;
    void* pLocal2 = sub_0000000140699950(sub_000000014069DE00(sub_00000001415B3C60(pLocal1, (void*)(unsigned long long)(unsigned int)nArg3)));
    void* pLocal3 = *pArg1;
    void* pLocal4 = sub_0000000140699950(sub_000000014069DE00(sub_00000001415B3C60(pLocal3, (void*)(unsigned long long)(unsigned int)nArg2)));
    return sub_00000001437DCB90(pLocal4, pLocal2, (void*)0x7FFFFFFF) < 0;
}
