// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014351F050
void sub_000000014351F050(unsigned char* output, unsigned int* input, int len)
{
    unsigned int i = 0;
    for (unsigned int j = 0; j < len; ++i, j += 4)
    {
        output[(unsigned long long)j] = (unsigned char)(input[(unsigned long long)i] & 0xFF);
        output[(unsigned long long)(j + 1)] = (unsigned char)(input[(unsigned long long)i] >> 8 & 0xFF);
        output[(unsigned long long)(j + 2)] = (unsigned char)(input[(unsigned long long)i] >> 16 & 0xFF);
        output[(unsigned long long)(j + 3)] = (unsigned char)(input[(unsigned long long)i] >> 24 & 0xFF);
    }
}
