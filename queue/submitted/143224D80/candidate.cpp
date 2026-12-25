// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143224D80;
struct Object_143224D80_1;
struct Object_143224D80_1
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x28];
    unsigned short n44;                     // 0x44
    char _unk0x46[0x1A];
    unsigned char* p60;                     // 0x60
    char _unk0x68[0x166];
    short n1CE;                             // 0x1CE
    short n1D0;                             // 0x1D0
    char _unk0x1D2[0x143];
    unsigned char n315;                     // 0x315
};
struct Object_143224D80
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0x2];
};

// 0x0000000143224D80
void sub_0000000143224D80(Object_143224D80_1* pArg1, Object_143224D80* pArg2)
{
    unsigned short nLocal1 = pArg2[0].n00;
    if ((unsigned int)nLocal1 >= pArg1->n44)
    {
        if (pArg1->n315)
            pArg1->n18 = 134;
        return;
    }
    unsigned char nLocal2 = 255;
    if (pArg1->n1CE)
        nLocal2 &= -9;
    if (pArg1->n1D0)
        nLocal2 &= -17;
    pArg1->p60[(unsigned long long)(unsigned int)nLocal1] &= nLocal2;
}
