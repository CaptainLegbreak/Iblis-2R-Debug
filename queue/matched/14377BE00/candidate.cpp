// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014377B1C0(void*, void*, void*, void*);   // 0x000000014377B1C0
void* sub_000000014377FF00(void*, void*, short);   // 0x000000014377FF00

// 0x000000014377BE00
void* sub_000000014377BE00(long long dst, long long len, short* pArg3, void* pArg4, void* pArg5)
{
    long long length = (long long)sub_000000014377FF00((void*)dst, (void*)len, *pArg3);
    if ((unsigned long long)length < len)
    {
        dst += length;
        len -= length;
    }
    else
        len = 0;
    return (void*)(length + (long long)sub_000000014377B1C0((void*)dst, (void*)len, pArg4, pArg5));
}
