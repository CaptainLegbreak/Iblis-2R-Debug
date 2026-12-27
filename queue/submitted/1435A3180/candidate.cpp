// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001435A3180
int sub_00000001435A3180(unsigned char* dst, void* pArg2, unsigned char nArg3)
{
    if (pArg2 > (void*)1)
    {
        dst[0] = nArg3;
        dst[1] = 0;
    }
    else if (pArg2 > nullptr)
        dst[0] = 0;
    return 1;
}
