// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001434B04D0(void*, unsigned int, void*);   // 0x00000001434B04D0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001434BBF00
int sub_00000001434BBF00(void* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = nArg2 + 0x400;
    while (nArg2 < nLocal1)
    {
        char cLocal2;
        int nLocal3 = sub_00000001434B04D0(pArg1, nArg2, &cLocal2);
        if (cLocal2)
            nArg2 += 32;
        else if (nLocal3 != 0)
            return nArg3 | 0x8000;
        else
            ++nArg2;
    }
    return 0;
}
