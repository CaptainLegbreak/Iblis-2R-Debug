// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001435E5780(void*, void*);   // 0x00000001435E5780
void* sub_00000001437C2E10(void*, void*, void*, void*);   // 0x00000001437C2E10

// 0x00000001435E69B0
unsigned char sub_00000001435E69B0(unsigned long long* pArg1, unsigned long long nArg2, void* pArg3)
{
    sub_00000001435E5780(pArg1, (void*)nArg2);
    if (*pArg1 >= nArg2)
        return 0;
    unsigned char nLocal1 = 0;
    long long nLocal2 = (long long)sub_00000001437C2E10((void*)*pArg1, (void*)(nArg2 - *pArg1), pArg3, &nLocal1);
    if (nLocal1)
        return 0;
    *pArg1 += nLocal2;
    return 1;
}
