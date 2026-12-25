// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14342CCD0;
struct Object_14342CCD0
{
    char _unk0x00[0x10];
    unsigned short* p10;                    // 0x10
    char _unk0x18[0x18];
    unsigned short* p30;                    // 0x30
    unsigned short* p38;                    // 0x38
};

// 0x000000014342CCD0
void sub_000000014342CCD0(Object_14342CCD0* pArg1)
{
    pArg1->p38 = pArg1->p30;
    unsigned short* pLocal1 = (unsigned short*)((char*)pArg1->p30 - 2);
    pArg1->p30 = pLocal1;
    unsigned short nLocal2 = *pLocal1;
    if ((nLocal2 & 0xFFFFFC00) == 0xDC00 && pArg1->p10 < pArg1->p30 && (*(unsigned short*)((char*)pArg1->p30 - 2) & 0xFFFFFC00) == 0xD800)
        --pArg1->p30;
}
