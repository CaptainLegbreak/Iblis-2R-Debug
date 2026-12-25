// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143401AC0;
struct Object_143401AC0
{
    char _unk0x00[0x40];
    unsigned char an40[1];                  // 0x40
};

char sub_0000000143403300(void*, int);   // 0x0000000143403300
unsigned short sub_000000014342D310(void*, int);   // 0x000000014342D310

// 0x0000000143401AC0
unsigned short sub_0000000143401AC0(Object_143401AC0* pArg1, int nArg2)
{
    if (nArg2 < 0)
        return 0;
    else if (nArg2 < 384)
        return (unsigned short)pArg1->an40[nArg2];
    else if (nArg2 <= 0xFFFF && !sub_0000000143403300(pArg1, nArg2))
        return 0;
    return sub_000000014342D310(pArg1, nArg2);
}
