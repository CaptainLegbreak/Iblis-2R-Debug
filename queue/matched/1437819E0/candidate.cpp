// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* bcToString(void*, void*, int);   // 0x0000000142F139F0
void* sub_0000000143781760(void*, void*, void*, void*, void*);   // 0x0000000143781760

// 0x00000001437819E0
void* sub_00000001437819E0(long long dst, long long len, int* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    long long length = (long long)bcToString((void*)dst, (void*)len, *pArg3);
    if ((unsigned long long)length < len)
    {
        dst += length;
        len -= length;
    }
    else
        len = 0;
    return (void*)(length + (long long)sub_0000000143781760((void*)dst, (void*)len, pArg4, pArg5, pArg6));
}
