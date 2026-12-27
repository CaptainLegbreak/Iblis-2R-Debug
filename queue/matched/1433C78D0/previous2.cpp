// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int bcSPrintf(void*, void*, void*, ...);   // 0x00000001404D1230
void* sub_00000001433C7D80(unsigned short);   // 0x00000001433C7D80
void* bcStrCopy(void*, void*, void*);   // 0x0000000143776A30
// iblis: differs the function keeps parameters of other sizes

// 0x00000001433C78D0
void* sub_00000001433C78D0(void* dst, void* dstLen, unsigned short vendorId)
{
    void* s = sub_00000001433C7D80(vendorId);
    if (s)
        bcStrCopy(dst, dstLen, s);
    else
        bcSPrintf(dst, dstLen, (void*)"0x%04x", vendorId);
    return dst;
}
