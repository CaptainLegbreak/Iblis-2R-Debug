// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000143519E40
void* sub_0000000143519E40(unsigned char* pArg1, long long nArg2)
{
    unsigned char* pLocal1 = pArg1;
    while (nArg2-- != 0)
    {
        *pLocal1 = 0;
        ++pLocal1;
    }
    return pArg1;
}
