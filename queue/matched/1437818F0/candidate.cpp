// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001435A3180(void*, void*, unsigned char);   // 0x00000001435A3180
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001437819E0(long long, long long, int*, void*, void*, void*);   // 0x00000001437819E0

// 0x00000001437818F0
void* sub_00000001437818F0(long long dst, long long len, unsigned char* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    long long length = (long long)sub_00000001435A3180((void*)dst, (void*)len, *pArg3);
    if ((unsigned long long)length < len)
    {
        dst += length;
        len -= length;
    }
    else
        len = 0;
    return (void*)(length + (long long)sub_00000001437819E0(dst, len, (int*)pArg4, pArg5, pArg6, pArg7));
}
