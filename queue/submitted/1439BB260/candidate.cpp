// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_000000014294F280(void*, bool*);   // 0x000000014294F280

// 0x00000001439BB260
bool sub_00000001439BB260(void* pArg1, int* pArg2)
{
    unsigned char nLocal1 = *pArg2 != 0 ? true : false;
    bool bLocal2 = sub_000000014294F280(pArg1, (bool*)(&nLocal1));
    *pArg2 = nLocal1;
    return bLocal2;
}
