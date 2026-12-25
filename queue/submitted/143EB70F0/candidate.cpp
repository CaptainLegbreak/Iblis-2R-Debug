// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143EB70F0;
struct Object_143EB70F0_1;
struct Object_143EB70F0
{
    char _unk0x00[0x34];
    unsigned char n34;                  // 0x34
    unsigned char n35;                  // 0x35
    unsigned char n36;                  // 0x36
    char _unk0x37[0x1A];
    unsigned char n51;                  // 0x51
};
struct Object_143EB70F0_1
{
    unsigned int n00;                   // 0x00
};


// 0x0000000143EB70F0
int sub_0000000143EB70F0(void* pArg1, void* pArg2, int nArg3)
{
    Object_143EB70F0* pLocal1 = (Object_143EB70F0*)pArg1;
    unsigned long long nLocal2 = (unsigned long long)pArg2;
    int nLocal3;
    int nLocal5;
    int nLocal6;
    if (pLocal1->n51 & 2)
    {
        nLocal3 = nArg3 - 96;
        int nLocal4 = pLocal1->n34 + (pLocal1->n35 << 8) + (pLocal1->n36 << 16);
        nLocal5 = 0;
        for (; nLocal5 < 32; ++nLocal5)
        {
            nLocal6 = 0;
            for (; nLocal6 < 32; ++nLocal6)
            {
                unsigned int nLocal7 = ((Object_143EB70F0_1*)nLocal2)->n00;
                nLocal2 += 3;
                nLocal7 &= 0xFFFFFF;
                if (nLocal7 != nLocal4)
                {
                    return 0;
                }
            }
            nLocal2 += (long long)nLocal3;
        }
    }
    if (pLocal1->n51 & 1)
    {
        nLocal3 = nArg3 - 32;
        nLocal5 = 0;
        for (; nLocal5 < 32; ++nLocal5)
        {
            nLocal6 = 0;
            for (; nLocal6 < 32; ++nLocal6)
            {
                int nLocal8 = *(unsigned char*)((char*)((void*)nLocal2) + 0);
                ++nLocal2;
                if (nLocal8)
                {
                    return 0;
                }
            }
            nLocal2 += (long long)nLocal3;
        }
    }
    return 1;
}
