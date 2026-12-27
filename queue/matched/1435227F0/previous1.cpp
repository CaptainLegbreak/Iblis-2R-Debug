// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000143526BE0(void*, int);   // 0x0000000143526BE0
void* sub_0000000143527160(void*);   // 0x0000000143527160

// 0x00000001435227F0
int sub_00000001435227F0(void* pArg1)
{
    int nLocal1 = (int)sub_0000000143527160(pArg1);
    while (nLocal1-- != 0)
    {
        if (!sub_0000000143526BE0(pArg1, nLocal1))
            continue;
        unsigned int nLocal2 = 0x80000000;
        for (int nLocal3 = 32; nLocal3-- != 0; nLocal2 >>= 1)
        {
            if (sub_0000000143526BE0(pArg1, nLocal1) & nLocal2)
                return nLocal1 * 32 + nLocal3;
        }
    }
    return 0;
}
