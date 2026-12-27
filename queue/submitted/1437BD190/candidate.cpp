// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001437B1F00(unsigned short);   // 0x00000001437B1F00

// 0x00000001437BD190
int sub_00000001437BD190(unsigned short c, unsigned short* s, void** end, int base, unsigned char negate, unsigned char* rangeError)
{
    int result = 0;
    for (;;)
    {
        unsigned int digit = sub_00000001437B1F00(c);
        if (digit >= base)
            break;
        int nLocal3 = result;
        result = result * base + digit;
        if (result < nLocal3)
            *rangeError = 1;
        unsigned short nLocal4 = *s;
        ++s;
        c = nLocal4;
    }
    if (end)
        *end = (char*)s - 2;
    if (*rangeError)
    {
        int nLocal5 = result;
        if (negate)
            result = 0x80000000;
        else
            result = 0x7FFFFFFF;
        if (nLocal5 == result)
            *rangeError = 0;
    }
    return result;
}
