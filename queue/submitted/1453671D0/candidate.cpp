// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

unsigned short sub_0000000145366510();   // 0x0000000145366510
unsigned short sub_0000000145366830(void*);   // 0x0000000145366830
// iblis: differs the types here are placeholders, and the code is the same
unsigned short sub_0000000145366F70(unsigned short);   // 0x0000000145366F70

// 0x00000001453671D0
void* sub_00000001453671D0(void* pArg1, unsigned short* s, long long n)
{
    unsigned short* begin = s;
    unsigned short* end = &s[n];
    while (s < end)
    {
        unsigned short c = sub_0000000145366830(pArg1);
        if (c == sub_0000000145366510())
            break;
        *s = sub_0000000145366F70(c);
        ++s;
    }
    return (void*)(s - begin);
}
