// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
int sub_00000001437B1F70(unsigned int);   // 0x00000001437B1F70

// 0x00000001437B19C0
int sub_00000001437B19C0(int nArg1, int* s, void** end, unsigned int base, void* negate, unsigned char* rangeError)
{
    if (0)
        sub_0000000140BBFFF0(&negate);
    unsigned short result = 0;
    unsigned short accLimit = (unsigned short)(0xFFFF / (unsigned short)base);
    unsigned int digitLimit = (unsigned int)0xFFFF % base;
    for (;;)
    {
        unsigned int digit = sub_00000001437B1F70(nArg1);
        if (digit >= base)
            break;
        if (result < accLimit || result == accLimit && digit <= digitLimit)
            result = (unsigned short)(result * base + digit);
        else
            *rangeError = 1;
        int nLocal5 = *s;
        ++s;
        nArg1 = nLocal5;
    }
    if (end)
        *end = (char*)s - 4;
    if (*rangeError)
        result = 0xFFFF;
    return result;
}
