// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001437B1F70(unsigned int);   // 0x00000001437B1F70

// 0x00000001437BC8E0
bool sub_00000001437BC8E0(int c, int* s, void** end, int base, unsigned char negate, unsigned char* rangeError)
{
    char cLocal1 = 0;
    for (;;)
    {
        unsigned int digit = sub_00000001437B1F70(c);
        if (digit >= base)
            break;
        char cLocal3 = cLocal1;
        cLocal1 = (char)((unsigned char)cLocal1 * base + digit);
        if (cLocal1 < cLocal3)
            *rangeError = 1;
        int nLocal4 = *s;
        ++s;
        c = nLocal4;
    }
    if (end)
        *end = (char*)s - 4;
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
