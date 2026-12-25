// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000143B9CBE0
unsigned char sub_0000000143B9CBE0(unsigned int nArg1)
{
    if (nArg1 > 255)
    {
        if ((int)nArg1 < 0)
            return 0;
        if ((int)nArg1 > 255)
            return 255;
    }
    return (unsigned char)nArg1;
}
