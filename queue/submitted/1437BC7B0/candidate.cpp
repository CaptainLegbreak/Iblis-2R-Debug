// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001437B1F00(unsigned short);   // 0x00000001437B1F00

// 0x00000001437BC7B0
bool sub_00000001437BC7B0(unsigned short c, unsigned short* s, void** end, int base, unsigned char negate, unsigned char* rangeError)
{
    char cLocal1 = 0;
    for (;;)
    {
        unsigned int digit = sub_00000001437B1F00(c);
        if (digit >= base)
            break;
        char cLocal3 = cLocal1;
        cLocal1 = (char)((unsigned char)cLocal1 * base + digit);
        if (cLocal1 < cLocal3)
            *rangeError = 1;
        unsigned short nLocal4 = *s;
        ++s;
        c = nLocal4;
    }
    if (end)
        *end = (char*)s - 2;
    if (*rangeError)
    {
        char cLocal5 = cLocal1;
        if (negate)
            cLocal1 = -128;
        else
            cLocal1 = 127;
        if (cLocal5 == cLocal1)
            *rangeError = 0;
    }
    return *(bool*)&cLocal1;
}
