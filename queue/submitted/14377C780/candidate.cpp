// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014377B7D0(void*, void*, void*, void*, void*);   // 0x000000014377B7D0
void* sub_000000014377FFC0(void*, void*, double);   // 0x000000014377FFC0

// 0x000000014377C780
void* sub_000000014377C780(long long dst, long long len, double* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    long long length = (long long)sub_000000014377FFC0((void*)dst, (void*)len, *pArg3);
    if ((unsigned long long)length < len)
    {
        dst += length;
        len -= length;
    }
    else
        len = 0;
    return (void*)(length + (long long)sub_000000014377B7D0((void*)dst, (void*)len, pArg4, pArg5, pArg6));
}
