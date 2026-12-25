// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EAF8A0;
struct Object_143EAF8A0_1;
struct Object_143EAF8A0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x13];
    int n14;                                // 0x14
};
struct Object_143EAF8A0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    int n0C;                                // 0x0C
    char _unk0x10[0x4];
    int n14;                                // 0x14
    char _unk0x18[0x40];
    unsigned int n58;                       // 0x58
    int n5C;                                // 0x5C
};

int sub_0000000143EABB50(unsigned int, int);   // 0x0000000143EABB50

// 0x0000000143EAF8A0
int sub_0000000143EAF8A0(Object_143EAF8A0* pArg1, int* pArg2, Object_143EAF8A0_1* pArg3)
{
    unsigned int nLocal1 = 0;
    *pArg2 = 0;
    switch (pArg1->n0C)
    {
    case 0:
        *pArg2 = 8;
        if (pArg1->n14 == 0 || pArg1->n14 == 17)
            *pArg2 = 1;
        else if (pArg1->n5C & 2)
            *pArg2 = 1;
        if (!(pArg3->n00 & 1))
            nLocal1 = sub_0000000143EABB50(pArg1->n58, pArg3->n14);
        break;
    case 1:
        if (!(pArg3->n00 & 1))
        {
            if (pArg3->n14 == 8)
                *pArg2 = 4;
            else
                *pArg2 = 1;
            nLocal1 = sub_0000000143EABB50(pArg1->n58, pArg3->n14);
        }
        break;
    default:
        *pArg2 = 1;
        if (pArg1->n0C == 2)
        {
            nLocal1 = 0;
            break;
        }
        if (pArg1->n0C == 6 && pArg1->n08 & 2 || pArg1->n0C == 4 || pArg1->n0C == 3)
        {
            if (pArg1->n0C == 4)
            {
                nLocal1 = pArg1->n58;
                break;
            }
            if (!(pArg3->n00 & 1))
                nLocal1 = sub_0000000143EABB50(pArg1->n58, pArg3->n14);
        }
    }
    if (*pArg2 == 0)
        return 0;
    return nLocal1 / *pArg2;
}
