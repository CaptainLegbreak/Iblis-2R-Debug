// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* tactResultString(unsigned char);   // 0x0000000143533950
void* bcStrCopy(void*, void*, void*);   // 0x0000000143776A30
// iblis: differs the function keeps parameters of other sizes

// 0x00000001435339B0
void* sub_00000001435339B0(void* pArg1, void* pArg2, unsigned char nArg3)
{
    void* pLocal1 = tactResultString(nArg3);
    return bcStrCopy(pArg1, pArg2, pLocal1);
}
