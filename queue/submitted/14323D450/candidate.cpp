// iblis: lang:c
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014323BD70(void*, unsigned char, void*);   // 0x000000014323BD70
// iblis: differs this caller does not show the class behind the pointer
int sub_000000014323CB90(void*, void*);   // 0x000000014323CB90
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014323D450
int sub_000000014323D450(void* pArg1, int nArg2, int nArg3)
{
    void* pLocal1;
    void* pLocal2;
    int nLocal3;
    while (nArg2-- > 0)
    {
        pLocal2 = sub_000000014323BD70(pArg1, 1, 0);
        if (!pLocal2)
            goto Label9;
    }
    while (pLocal2 = sub_000000014323BD70(pArg1, 1, &pLocal1))
    {
        nLocal3 = sub_000000014323CB90(pLocal2, pLocal1);
        if (nLocal3 == nArg3 || nLocal3 == 20)
            return 0;
    }
Label9:
    return 160;
}
