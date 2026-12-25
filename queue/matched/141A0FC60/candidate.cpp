// iblis: lang:c
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000141A0FA20(void*, void*);   // 0x0000000141A0FA20

// 0x0000000141A0FC60
int sub_0000000141A0FC60(int* pArg1, void* pArg2)
{
    int nLocal1;
    int nLocal2 = 4;
    if (pArg1 && pArg2)
    {
        if ((nLocal1 = *pArg1) != 1)
        {
        }
        else
        {
            nLocal2 = sub_0000000141A0FA20(pArg1, pArg2);
            goto Label6;
        }
        nLocal2 = 3;
    }
Label6:
    return nLocal2;
}
