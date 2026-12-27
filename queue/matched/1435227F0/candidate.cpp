// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000143526BE0(void*, int);   // 0x0000000143526BE0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143527160(void*);   // 0x0000000143527160
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001435227F0
int sub_00000001435227F0(void* pArg1)
{
    int index = (int)sub_0000000143527160(pArg1);
    while (index-- != 0)
    {
        if (!sub_0000000143526BE0(pArg1, index))
            continue;
        unsigned int nLocal2 = 0x80000000;
        for (int bitPos = 32; bitPos-- != 0; nLocal2 >>= 1)
        {
            if (sub_0000000143526BE0(pArg1, index) & nLocal2)
                return index * 32 + bitPos;
        }
    }
    return 0;
}
