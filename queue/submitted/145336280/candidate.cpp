// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145336280;
struct Object_145336280_1;
struct Object_145336280
{
    int n00;                            // 0x00
    int a04[2];
    unsigned char n0C;                  // 0x0C
};
struct Object_145336280_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
};


// 0x0000000145336280
int sub_0000000145336280(void* pArg1, void* pArg2, Object_145336280* pArg3)
{
    unsigned int nLocal1;
    do
    {
        nLocal1 = (((unsigned char*)(&((char*)pArg1)[0]))[3] & 255) << 24 | (((unsigned char*)(&((char*)pArg1)[0]))[2] & 255) << 16 | (((unsigned char*)(&((char*)pArg1)[0]))[1] & 255) << 8 | ((unsigned char*)(&((char*)pArg1)[0]))[0] & 255;
    } while (false);
    unsigned int nLocal2;
    do
    {
        nLocal2 = (((unsigned char*)(&((char*)pArg1)[4]))[3] & 255) << 24 | (((unsigned char*)(&((char*)pArg1)[4]))[2] & 255) << 16 | (((unsigned char*)(&((char*)pArg1)[4]))[1] & 255) << 8 | ((unsigned char*)(&((char*)pArg1)[4]))[0] & 255;
    } while (false);
    nLocal1 += pArg3->a04[0];
    nLocal2 += pArg3->a04[1];
    Object_145336280_1* pLocal3 = (Object_145336280_1*)(&pArg3->n0C);
    int nLocal4;
    if (!(pArg3->n00 & 1))
    {
        nLocal4 = 0;
        for (; nLocal4 < pArg3->n00; nLocal4 += 2)
        {
            nLocal1 = ((nLocal1 ^ nLocal2) << (nLocal2 & 31) | (nLocal1 ^ nLocal2) >> 32 - (nLocal2 & 31)) + ((int*)pLocal3)[0];
            nLocal2 = ((nLocal2 ^ nLocal1) << (nLocal1 & 31) | (nLocal2 ^ nLocal1) >> 32 - (nLocal1 & 31)) + ((int*)pLocal3)[1];
            nLocal1 = ((nLocal1 ^ nLocal2) << (nLocal2 & 31) | (nLocal1 ^ nLocal2) >> 32 - (nLocal2 & 31)) + ((int*)pLocal3)[2];
            nLocal2 = ((nLocal2 ^ nLocal1) << (nLocal1 & 31) | (nLocal2 ^ nLocal1) >> 32 - (nLocal1 & 31)) + ((int*)pLocal3)[3];
            pLocal3 = (Object_145336280_1*)(&pLocal3->n10);
        }
    }
    else
    {
        nLocal4 = 0;
        for (; nLocal4 < pArg3->n00; ++nLocal4)
        {
            nLocal1 = ((nLocal1 ^ nLocal2) << (nLocal2 & 31) | (nLocal1 ^ nLocal2) >> 32 - (nLocal2 & 31)) + ((int*)pLocal3)[0];
            nLocal2 = ((nLocal2 ^ nLocal1) << (nLocal1 & 31) | (nLocal2 ^ nLocal1) >> 32 - (nLocal1 & 31)) + ((int*)pLocal3)[1];
            pLocal3 = (Object_145336280_1*)(&pLocal3->n08);
        }
    }
    do
    {
        ((unsigned char*)(&((char*)pArg2)[0]))[3] = (unsigned char)(nLocal1 >> 24 & 255);
        ((unsigned char*)(&((char*)pArg2)[0]))[2] = (unsigned char)(nLocal1 >> 16 & 255);
        ((unsigned char*)(&((char*)pArg2)[0]))[1] = (unsigned char)(nLocal1 >> 8 & 255);
        ((unsigned char*)(&((char*)pArg2)[0]))[0] = (unsigned char)(nLocal1 & 255);
    } while (false);
    do
    {
        ((unsigned char*)(&((char*)pArg2)[4]))[3] = (unsigned char)(nLocal2 >> 24 & 255);
        ((unsigned char*)(&((char*)pArg2)[4]))[2] = (unsigned char)(nLocal2 >> 16 & 255);
        ((unsigned char*)(&((char*)pArg2)[4]))[1] = (unsigned char)(nLocal2 >> 8 & 255);
        ((unsigned char*)(&((char*)pArg2)[4]))[0] = (unsigned char)(nLocal2 & 255);
    } while (false);
    return 0;
}
