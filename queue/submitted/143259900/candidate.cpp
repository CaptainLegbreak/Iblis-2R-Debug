// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143259900;
struct Object_143259900_1;
struct Object_143259900_1
{
    char _unk0x00[0x8];
    Object_143259900* p08;                  // 0x08
};
struct Object_143259900
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    unsigned char* p08;                     // 0x08
    char _unk0x10[0x8];
};

// 0x0000000143259900
int sub_0000000143259900(Object_143259900_1* pArg1, int nArg2, int nArg3)
{
    Object_143259900* pLocal1 = &pArg1->p08[(unsigned long long)(unsigned int)nArg2];
    Object_143259900* pLocal2 = &pArg1->p08[(unsigned long long)(unsigned int)nArg3];
    unsigned char* pLocal3 = pLocal1->p08;
    unsigned char* pLocal4 = pLocal2->p08;
    unsigned int nLocal5 = pLocal1->n00;
    unsigned int nLocal6 = pLocal2->n00;
    unsigned int nLocal7 = nLocal5 < nLocal6 ? nLocal5 : nLocal6;
    for (; nLocal7 >= 8; nLocal7 -= 8)
    {
        if (pLocal3[0] & pLocal4[0])
            return 1;
        ++pLocal3;
        ++pLocal4;
    }
    if (nLocal7 == 0)
        return 0;
    return pLocal3[0] & pLocal4[0] & ~(255 >> nLocal7);
}
