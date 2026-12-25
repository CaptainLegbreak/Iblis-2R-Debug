// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_000000014068A150(void*, int);   // 0x000000014068A150

// 0x0000000141547D50
bool sub_0000000141547D50(int* pArg1, void* pArg2, void* pArg3)
{
    return pArg2 && sub_000000014068A150(pArg2, *pArg1) && pArg3 && sub_000000014068A150(pArg3, *pArg1);
}
