// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140F49ED0(void*, void*, int);   // 0x0000000140F49ED0
unsigned long long sub_000000014358F4C0(unsigned char*, void*);   // 0x000000014358F4C0
// iblis: differs eight bytes of the result are used here

// 0x000000014361DB20
void* sub_000000014361DB20(long long dst, long long len, int* pArg3)
{
    long long length = (long long)sub_0000000140F49ED0((void*)dst, (void*)len, *pArg3);
    if ((unsigned long long)length < len)
    {
        dst += length;
        len -= length;
    }
    else
        len = 0;
    return (void*)(length + sub_000000014358F4C0((unsigned char*)dst, (void*)len));
}
