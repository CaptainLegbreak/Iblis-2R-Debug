// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140F49ED0(void*, void*, int);   // 0x0000000140F49ED0
void* sub_000000014377B340(void*, void*, void*, void*);   // 0x000000014377B340

// 0x000000014377C120
void* sub_000000014377C120(long long dst, long long len, int* pArg3, void* pArg4, void* pArg5)
{
    long long length = (long long)sub_0000000140F49ED0((void*)dst, (void*)len, *pArg3);
    if ((unsigned long long)length < len)
    {
        dst += length;
        len -= length;
    }
    else
        len = 0;
    return (void*)(length + (long long)sub_000000014377B340((void*)dst, (void*)len, pArg4, pArg5));
}
