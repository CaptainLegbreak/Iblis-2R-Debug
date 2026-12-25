// iblis: lang:c
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000143243610(void*, unsigned int);   // 0x0000000143243610
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001432436F0
int sub_00000001432436F0(void* pArg1, unsigned int* pArg2)
{
    unsigned int nLocal1;
    int nLocal2 = 0;
    nLocal1 = *pArg2 + 1;
    while (nLocal1 < 256)
    {
        nLocal2 = sub_0000000143243610(pArg1, nLocal1);
        if (nLocal2 != 0)
            goto Label6;
        ++nLocal1;
    }
    nLocal1 = 0;
Label6:
    *pArg2 = nLocal1;
    return nLocal2;
}
