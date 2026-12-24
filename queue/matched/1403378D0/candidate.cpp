// D2RLoader overwrote the first 9 bytes (sub rsp, 0x38 and the load of the fifth argument); match.py does not compare them.

void* sub_000000014033B2B0(void* pContext, void* pArg1, int nArg2, void* pArg3, int nArg4, void* pArg5);   // 0x000000014033B2B0

// 0x00000001403378D0
void* sub_00000001403378D0(void* pArg1, int nArg2, void* pArg3, int nArg4, void* pArg5)
{
    return sub_000000014033B2B0(nullptr, pArg1, nArg2, pArg3, nArg4, pArg5);
}
