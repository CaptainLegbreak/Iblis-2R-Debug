// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_00000001437AAA10(void*, void*, void*, void*);   // 0x00000001437AAA10

// 0x00000001437AB510
void* sub_00000001437AB510(void* pArg1, void* pArg2, void* pArg3)
{
    bool nLocal1 = (long long)pArg3 < 0;
    void* pLocal2 = nLocal1 ? (void*)(0 - (long long)pArg3) : (void*)pArg3;
    unsigned long long nLocal3 = (unsigned long long)pLocal2 % 1 + 1;
    pLocal2 = pLocal2;
    void* pLocal4 = nLocal1 ? (void*)(0 - (long long)pLocal2) : (void*)pLocal2;
    while (!(nLocal3 % 10))
    {
        nLocal3 = nLocal3 / 10;
    }
    return sub_00000001437AAA10(pArg1, pArg2, pLocal4, (void*)nLocal3);
}
