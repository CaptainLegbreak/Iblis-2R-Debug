// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_000000014068A150(void*, int);   // 0x000000014068A150
bool sub_0000000141383A80(void*);   // 0x0000000141383A80

// 0x00000001413DF470
bool sub_00000001413DF470(void** pArg1, int nArg2)
{
    void* pLocal1;
    return sub_0000000141383A80(pArg1) && (pLocal1 = *pArg1, sub_000000014068A150(pLocal1, nArg2));
}
