// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434347B0;
struct Object_1434347B0
{
    char _unk0x00[0x40];
    unsigned char an40[1];                  // 0x40
};

char sub_0000000143403300(void*, int);   // 0x0000000143403300
unsigned short sub_000000014342D310(void*, int);   // 0x000000014342D310

// 0x00000001434347B0
unsigned short sub_00000001434347B0(Object_1434347B0* pArg1, unsigned short* pArg2, unsigned short** pArg3)
{
    --*pArg3;
    int nLocal1 = **pArg3;
    if (nLocal1 < 384)
        return (unsigned short)pArg1->an40[nLocal1];
    if ((nLocal1 & 0xFFFFFC00) != 0xDC00)
    {
        if (!sub_0000000143403300(pArg1, nLocal1))
            return 0;
    }
    else if (pArg2 < *pArg3)
    {
        unsigned short nLocal2 = *(unsigned short*)((char*)*pArg3 - 2);
        if ((nLocal2 & 0xFFFFFC00) == 0xD800)
        {
            nLocal1 = (nLocal2 << 10) + nLocal1 - 0x35FDC00;
            --*pArg3;
        }
    }
    return sub_000000014342D310(pArg1, nLocal1);
}
