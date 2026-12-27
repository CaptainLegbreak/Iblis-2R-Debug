// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014359FD80(long long, long long, void**, void*);   // 0x000000014359FD80
void* sub_00000001435A3180(void*, void*, unsigned char);   // 0x00000001435A3180
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014359FBD0
void* sub_000000014359FBD0(long long dst, long long len, unsigned char* pArg3, void* pArg4, void* pArg5)
{
    long long length = (long long)sub_00000001435A3180((void*)dst, (void*)len, *pArg3);
    if ((unsigned long long)length < len)
    {
        dst += length;
        len -= length;
    }
    else
        len = 0;
    return (void*)(length + (long long)sub_000000014359FD80(dst, len, (void**)pArg4, pArg5));
}
