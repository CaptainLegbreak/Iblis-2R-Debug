// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143403300;
struct Object_143403300
{
    char _unk0x00[0x38];
    unsigned char* p38;                     // 0x38
};

// 0x0000000143403300
unsigned char sub_0000000143403300(Object_143403300* pArg1, int nArg2)
{
    unsigned char nLocal1 = pArg1->p38[nArg2 >> 8];
    if (!nLocal1)
        return 0;
    return nLocal1 >> (nArg2 >> 5 & 7) & 1;
}
