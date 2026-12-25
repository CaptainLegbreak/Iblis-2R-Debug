// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001437BAE00(void*, void*, int, void*);   // 0x00000001437BAE00

// 0x000000014376F510
void* sub_000000014376F510(void* pArg1, long long* pArg2, int nArg3)
{
    long long nLocal1 = (long long)sub_000000014033DC20(pArg1);
    long long nLocal2;
    void* pLocal3 = sub_00000001437BAE00((void*)nLocal1, &nLocal2, nArg3, nullptr);
    if (pArg2)
        *pArg2 = nLocal2 - nLocal1;
    return pLocal3;
}
