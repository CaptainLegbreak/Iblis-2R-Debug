// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001436BE880(void*, void*);   // 0x00000001436BE880

// 0x00000001436BE600
int sub_00000001436BE600(void* pArg1, unsigned char* pArg2, long long nArg3)
{
    int nLocal1 = 43;
    do
    {
    } while (0);
    while (nArg3 != 0)
    {
        long long nLocal2 = (unsigned long long)nArg3 < 4 ? nArg3 : 4;
        unsigned int nLocal3;
        nLocal1 = sub_00000001436BE880(pArg1, &nLocal3);
        if (nLocal1 != 0)
            return nLocal1;
        while (nLocal2 != 0)
        {
            *pArg2 = (unsigned char)(nLocal3 & 0xFF);
            ++pArg2;
            nLocal3 >>= 8;
            --nArg3;
            --nLocal2;
        }
    }
    return nLocal1;
}
