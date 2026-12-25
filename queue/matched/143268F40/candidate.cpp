// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143268F40;
struct Object_143268F40_1;
struct Object_143268F40_2;
struct Object_143268F40_3;
struct Object_143268F40
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_143268F40_1
{
    unsigned int n00;                   // 0x00
};
struct Object_143268F40_2
{
    char _unk0x00[0x6];
    unsigned char n06;                  // 0x06
};
struct Object_143268F40_3
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};


// 0x0000000143268F40
int sub_0000000143268F40(Object_143268F40* pArg1, Object_143268F40_1* pArg2)
{
    Object_143268F40_2* pLocal2 = (Object_143268F40_2*)pArg1->p18;
    unsigned int nLocal3 = 0;
    unsigned int nLocal4 = pArg2->n00 + 1;
    int nLocal1 = 0;
    Object_143268F40_3* pLocal5 = (Object_143268F40_3*)(&pLocal2->n06);
    pLocal5 = (Object_143268F40_3*)(&pLocal5->n02);
    unsigned int nLocal6 = (unsigned short)(((unsigned char*)((char*)pLocal5 - 2))[0] << 8 | ((unsigned char*)((char*)pLocal5 - 2))[1]);
    pLocal5 = (Object_143268F40_3*)(&pLocal5->n02);
    unsigned int nLocal7 = (unsigned short)(((unsigned char*)((char*)pLocal5 - 2))[0] << 8 | ((unsigned char*)((char*)pLocal5 - 2))[1]);
    if (nLocal4 >= 0x10000)
    {
        return 0;
    }
    if (nLocal4 < nLocal6)
    {
        nLocal4 = nLocal6;
    }
    unsigned int nLocal8 = nLocal4 - nLocal6;
    pLocal5 = (Object_143268F40_3*)(&((char*)pLocal5)[nLocal8 << 1]);
    for (; nLocal8 < nLocal7; ++nLocal8)
    {
        pLocal5 = (Object_143268F40_3*)(&pLocal5->n02);
        nLocal1 = (unsigned short)(((unsigned char*)((char*)pLocal5 - 2))[0] << 8 | ((unsigned char*)((char*)pLocal5 - 2))[1]);
        if (nLocal1)
        {
            nLocal3 = nLocal4;
            break;
        }
        if (nLocal4 >= 0xFFFF)
        {
            return 0;
        }
        ++nLocal4;
    }
    pArg2->n00 = nLocal3;
    return nLocal1;
}
