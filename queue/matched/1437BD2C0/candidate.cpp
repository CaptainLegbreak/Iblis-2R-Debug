// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001437B1F70(unsigned int);   // 0x00000001437B1F70

// 0x00000001437BD2C0
int sub_00000001437BD2C0(int c, int* s, void** end, int base, unsigned char negate, unsigned char* rangeError)
{
    int result = 0;
    for (;;)
    {
        unsigned int digit = sub_00000001437B1F70(c);
        if (digit >= base)
            break;
        int nLocal3 = result;
        result = result * base + digit;
        if (result < nLocal3)
            *rangeError = 1;
        int nLocal4 = *s;
        ++s;
        c = nLocal4;
    }
    if (end)
        *end = (char*)s - 4;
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
