// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143701CC0;
struct Object_143701CC0_1;
struct Object_143701CC0_1
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
    char _unk0x04[0x2];
    unsigned short n06;                     // 0x06
    unsigned short n08;                     // 0x08
    unsigned short n0A;                     // 0x0A
    unsigned short n0C;                     // 0x0C
    unsigned short n0E;                     // 0x0E
};
struct Object_143701CC0
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
    char _unk0x04[0x2];
    unsigned short n06;                     // 0x06
    unsigned short n08;                     // 0x08
    unsigned short n0A;                     // 0x0A
    unsigned short n0C;                     // 0x0C
    unsigned short n0E;                     // 0x0E
};

// 0x0000000143701CC0
int sub_0000000143701CC0(Object_143701CC0* pArg1, Object_143701CC0_1* pArg2)
{
    int nLocal1 = pArg1->n00 - pArg2->n00;
    if (nLocal1 == 0)
    {
        nLocal1 = pArg1->n02 - pArg2->n02;
        if (nLocal1 == 0)
        {
            nLocal1 = pArg1->n06 - pArg2->n06;
            if (nLocal1 == 0)
            {
                nLocal1 = pArg1->n08 - pArg2->n08;
                if (nLocal1 == 0)
                {
                    nLocal1 = pArg1->n0A - pArg2->n0A;
                    if (nLocal1 == 0)
                    {
                        nLocal1 = pArg1->n0C - pArg2->n0C;
                        if (nLocal1 == 0)
                            nLocal1 = pArg1->n0E - pArg2->n0E;
                    }
                }
            }
        }
    }
    return nLocal1;
}
