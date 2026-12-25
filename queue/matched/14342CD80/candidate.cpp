// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14342CD80;
struct Object_14342CD80
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned short* p10;                    // 0x10
    unsigned short* p18;                    // 0x18
    char _unk0x20[0x10];
    unsigned short* p30;                    // 0x30
    unsigned short* p38;                    // 0x38
};

unsigned short sub_0000000143401B80(void*, unsigned int);   // 0x0000000143401B80
bool sub_0000000143433E40(unsigned short);   // 0x0000000143433E40

// 0x000000014342CD80
bool sub_000000014342CD80(Object_14342CD80* pArg1)
{
    pArg1->p38 = pArg1->p30;
    if (pArg1->p18 >= pArg1->p30)
        return false;
    unsigned short* pLocal1 = (unsigned short*)((char*)pArg1->p30 - 2);
    pArg1->p30 = pLocal1;
    int nLocal2 = *pLocal1;
    if (nLocal2 < 768)
        return false;
    if ((nLocal2 & 0xFFFFFC00) == 0xDC00 && pArg1->p10 < pArg1->p30)
    {
        unsigned short nLocal3 = *(unsigned short*)((char*)pArg1->p30 - 2);
        if ((nLocal3 & 0xFFFFFC00) == 0xD800)
        {
            --pArg1->p30;
            nLocal2 = (nLocal3 << 10) + nLocal2 - 0x35FDC00;
        }
    }
    void* pLocal4 = pArg1->p00;
    return sub_0000000143433E40(sub_0000000143401B80(pLocal4, nLocal2));
}
