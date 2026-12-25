// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000140388CB0(long long, long long);   // 0x0000000140388CB0
bool sub_0000000140755210(long long, long long);   // 0x0000000140755210

// 0x000000014359FF90
void* sub_000000014359FF90(long long* pArg1, long long* pArg2, long long* pArg3)
{
    long long* pLocal1;
    if (sub_0000000140388CB0(*pArg1, *pArg2))
        pLocal1 = pArg2;
    else
    {
        long long* pLocal2 = sub_0000000140755210(*pArg1, *pArg3) ? pArg3 : pArg1;
        pLocal1 = pLocal2;
    }
    long long* pLocal3 = pLocal1;
    return pLocal3;
}
