// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014054BAC0(void*, void*, void*);   // 0x000000014054BAC0
// iblis: differs the result is used here
void* sub_000000014358B040(void*, void*, void*, void*, void*, void*);   // 0x000000014358B040
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014358AF50
void* sub_000000014358AF50(long long dst, long long len, void** pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    long long length = (long long)sub_000000014054BAC0((void*)dst, (void*)len, *pArg3);
    if ((unsigned long long)length < len)
    {
        dst += length;
        len -= length;
    }
    else
        len = 0;
    return (void*)(length + (long long)sub_000000014358B040((void*)dst, (void*)len, pArg4, pArg5, pArg6, pArg7));
}
