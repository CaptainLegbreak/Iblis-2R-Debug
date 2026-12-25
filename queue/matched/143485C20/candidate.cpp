// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

char sub_0000000143485B90(int);   // 0x0000000143485B90
// iblis: differs its result is read at the size this caller uses

// 0x0000000143485C20
void* sub_0000000143485C20(unsigned short* pArg1, int nArg2)
{
    while (nArg2 > 0 && sub_0000000143485B90(*pArg1))
    {
        ++pArg1;
        --nArg2;
    }
    return pArg1;
}
