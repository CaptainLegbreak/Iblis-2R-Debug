// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429E7EC0;
struct Object_1429E7EC0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};


// 0x00000001429E7EC0
int sub_00000001429E7EC0(unsigned int nArg1, unsigned long long nArg2, unsigned int nArg3)
{
    int nLocal1 = 0xFFF1;
    unsigned int nLocal2 = nArg1 & 0xFFFF;
    unsigned int nLocal3 = nArg1 >> 16;
    unsigned int nLocal4 = nArg3 % 0x15B0;
    while (nArg3)
    {
        unsigned int nLocal5 = 0;
        for (; nLocal5 + 7 < nLocal4; nLocal5 += 8)
        {
            nLocal2 += ((unsigned char*)((void*)nArg2))[0];
            nLocal3 += nLocal2;
            nLocal2 += ((unsigned char*)((void*)nArg2))[1];
            nLocal3 += nLocal2;
            nLocal2 += ((unsigned char*)((void*)nArg2))[2];
            nLocal3 += nLocal2;
            nLocal2 += ((unsigned char*)((void*)nArg2))[3];
            nLocal3 += nLocal2;
            nLocal2 += ((unsigned char*)((void*)nArg2))[4];
            nLocal3 += nLocal2;
            nLocal2 += ((unsigned char*)((void*)nArg2))[5];
            nLocal3 += nLocal2;
            nLocal2 += ((unsigned char*)((void*)nArg2))[6];
            nLocal3 += nLocal2;
            nLocal2 += ((unsigned char*)((void*)nArg2))[7];
            nLocal3 += nLocal2;
            nArg2 += 8;
        }
        for (; nLocal5 < nLocal4; ++nLocal5)
        {
            int nLocal6 = ((Object_1429E7EC0*)nArg2)->n00;
            ++nArg2;
            nLocal2 += nLocal6;
            nLocal3 += nLocal2;
        }
        nLocal2 = nLocal2 % 0xFFF1;
        nLocal3 = nLocal3 % 0xFFF1;
        nArg3 -= nLocal4;
        nLocal4 = 0x15B0;
    }
    return (nLocal3 << 16) + nLocal2;
}
