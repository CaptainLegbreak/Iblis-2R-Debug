// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SubstTxt;
struct D2SubstTxt
{
    char _unk0x00[0x14];
};

bool sub_000000014037AA50(int*, int*);   // 0x000000014037AA50
void* sub_0000000140381E60(void*);   // 0x0000000140381E60

// 0x00000001403822A0
void* sub_00000001403822A0(D2SubstTxt* pArg1, D2SubstTxt* pArg2, int nArg3)
{
    for (;;)
    {
        if (pArg1 == pArg2)
            return pArg1;
        if (sub_000000014037AA50(&nArg3, (int*)pArg1))
            break;
        ++pArg1;
    }
    D2SubstTxt* pLocal1 = pArg1;
    while ((++pArg1) != pArg2)
    {
        if (!sub_000000014037AA50(&nArg3, (int*)pArg1))
        {
            *pLocal1 = *(D2SubstTxt*)sub_0000000140381E60(pArg1);
            ++pLocal1;
        }
    }
    return pLocal1;
}
