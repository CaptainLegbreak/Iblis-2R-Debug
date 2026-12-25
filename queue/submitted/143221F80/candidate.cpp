// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143221F80;
struct Object_143221F80_1;
struct Object_143221F80_2;
struct Object_143221F80_3;
struct Object_143221F80_3
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0x2];
};
struct Object_143221F80_2
{
    char _unk0x00[0x78];
    int n78;                                // 0x78
};
struct Object_143221F80_1
{
    char _unk0x00[0x90];
    Object_143221F80_2* p90;                // 0x90
};
struct Object_143221F80
{
    Object_143221F80_1* p00;                // 0x00
    char _unk0x08[0x10];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x8];
    Object_143221F80_3* p28;                // 0x28
    int n30;                                // 0x30
    int n34;                                // 0x34
    char _unk0x38[0xCC];
    unsigned short n104;                    // 0x104
    char _unk0x106[0x1A];
    unsigned char* p120;                    // 0x120
    char _unk0x128[0xAC];
    int n1D4;                               // 0x1D4
    char _unk0x1D8[0x13D];
    unsigned char n315;                     // 0x315
    char _unk0x316[0x5D];
    unsigned char n373;                     // 0x373
    unsigned char n374;                     // 0x374
    unsigned char n375;                     // 0x375
};

// 0x0000000143221F80
void sub_0000000143221F80(Object_143221F80* pArg1)
{
    if (pArg1->p00->p90->n78 == 40 && pArg1->n373 && pArg1->n374 && pArg1->n375)
    {
    }
    else if (pArg1->n1C < pArg1->n1D4)
    {
        if (pArg1->n315)
            pArg1->n18 = 129;
    }
    else
    {
        while (pArg1->n1D4 > 0)
        {
            --pArg1->n30;
            unsigned short nLocal1 = pArg1->p28[pArg1->n30].n00;
            if ((unsigned int)nLocal1 >= pArg1->n104)
            {
                if (pArg1->n315)
                {
                    pArg1->n18 = 134;
                    return;
                }
            }
            else
                pArg1->p120[(unsigned long long)(unsigned int)nLocal1] ^= 1;
            --pArg1->n1D4;
        }
    }
    pArg1->n1D4 = 1;
    pArg1->n34 = pArg1->n30;
}
