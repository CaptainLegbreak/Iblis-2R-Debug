// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* bcStrCopy(void*, void*, void*);   // 0x0000000143776A30
// iblis: differs the function keeps parameters of other sizes

// 0x00000001437774D0
void* sub_00000001437774D0(void* dst, void* dstLen, unsigned char value)
{
    return bcStrCopy(dst, dstLen, value ? (void*)"true" : (void*)"false");
}
