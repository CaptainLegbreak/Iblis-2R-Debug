// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014054BAC0(void*, void*, void*);   // 0x000000014054BAC0
// iblis: differs the result is used here
unsigned long long sub_000000014358F4C0(unsigned char*, void*);   // 0x000000014358F4C0
// iblis: differs eight bytes of the result are used here

// 0x000000014358B1F0
void* sub_000000014358B1F0(long long dst, long long len, void** pArg3)
{
    long long length = (long long)sub_000000014054BAC0((void*)dst, (void*)len, *pArg3);
    if ((unsigned long long)length < len)
    {
        dst += length;
        len -= length;
    }
    else
        len = 0;
    return (void*)(length + sub_000000014358F4C0((unsigned char*)dst, (void*)len));
}
