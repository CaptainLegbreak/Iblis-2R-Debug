// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001404E41B0(int, int);   // 0x00000001404E41B0
int sub_00000001406004C0(void*, void*, void*, void*, void*, int);   // 0x00000001406004C0
void* sub_0000000143776A30(void*, void*, void*);   // 0x0000000143776A30
// iblis: differs the function keeps parameters of other sizes

// 0x00000001405FC3E0
unsigned char sub_00000001405FC3E0(void* pArg1, void* pArg2, int nArg3)
{
    if (nArg3 == 7 || nArg3 == 12 || nArg3 == 6 || nArg3 == 9)
    {
        int nLocal1;
        int nLocal2;
        if ((nLocal1 = (nLocal2 = sub_00000001404E41B0(sub_00000001404E41B0(1, 4), 8), sub_00000001406004C0(pArg2, nullptr, pArg1, (void*)256, nullptr, nLocal2))) != 0)
            return 0;
        return 1;
    }
    else
    {
        sub_0000000143776A30(pArg1, (void*)256, pArg2);
        return 1;
    }
}
