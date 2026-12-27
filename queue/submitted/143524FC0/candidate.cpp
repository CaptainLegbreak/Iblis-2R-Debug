// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000143524FC0
void sub_0000000143524FC0(unsigned char* data, int maxBytes, unsigned int* offset, unsigned int* dataBytes)
{
    *dataBytes = 0;
    *offset = 0;
    while (*offset < maxBytes)
    {
        int val = data[(unsigned long long)*offset];
        ++*offset;
        if (val == 255)
            break;
        *dataBytes = *dataBytes * 255 + val;
    }
    *dataBytes = *dataBytes < maxBytes - *offset ? *dataBytes : maxBytes - *offset;
}
