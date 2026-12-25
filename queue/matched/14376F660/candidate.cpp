// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
double sub_00000001437B38C0(void*, void*, void*);   // 0x00000001437B38C0

// 0x000000014376F660
double sub_000000014376F660(void* pArg1, long long* pArg2)
{
    long long nLocal1 = (long long)sub_000000014033DC20(pArg1);
    long long nLocal2;
    double dLocal3 = sub_00000001437B38C0((void*)nLocal1, &nLocal2, nullptr);
    if (pArg2)
        *pArg2 = nLocal2 - nLocal1;
    return dLocal3;
}
