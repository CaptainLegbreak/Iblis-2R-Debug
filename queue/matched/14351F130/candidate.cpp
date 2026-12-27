// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014351F130
void sub_000000014351F130(int* output, unsigned char* input, int len)
{
    unsigned int i = 0;
    for (unsigned int j = 0; j < len; ++i, j += 4)
    {
        output[(unsigned long long)i] = input[(unsigned long long)j] | input[(unsigned long long)(j + 1)] << 8 | input[(unsigned long long)(j + 2)] << 16 | input[(unsigned long long)(j + 3)] << 24;
    }
}
