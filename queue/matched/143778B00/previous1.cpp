// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001436FF570(char);   // 0x00000001436FF570
bool sub_000000014377FE40(char);   // 0x000000014377FE40

// 0x0000000143778B00
void* sub_0000000143778B00(unsigned char* pArg1, unsigned char* pArg2)
{
    unsigned char* pLocal1 = pArg2;
    while (pLocal1 > pArg1 && sub_000000014377FE40(pLocal1[-1]))
    {
        --pLocal1;
    }
    if (pLocal1 > pArg1)
    {
        long long nLocal2 = (long long)sub_00000001436FF570(pLocal1[-1]);
        if ((unsigned long long)nLocal2 > 1)
        {
            --pLocal1;
            if ((unsigned long long)((long long)pLocal1 + nLocal2) > (unsigned long long)pArg2)
                return (void*)((long long)pArg2 - (long long)pLocal1);
        }
    }
    return nullptr;
}
