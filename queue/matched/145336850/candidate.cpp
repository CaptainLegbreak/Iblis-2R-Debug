// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145336850;
struct Object_145336850_1;
struct Object_145336850
{
    int _unk0x00[1];
};
struct Object_145336850_1
{
    int n00;                            // 0x00
    int a04[1];
};


// 0x0000000145336850
int sub_0000000145336850(void* pArg1, void* pArg2, Object_145336850_1* pArg3)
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
    void* pLocal3 = &((Object_145336850*)pArg3)[pArg3->n00 << 1] + 1;
    int nLocal4;
    if (!(pArg3->n00 & 1))
    {
        pLocal3 = (char*)pLocal3 - 8;
        nLocal4 = pArg3->n00 - 1;
        for (; nLocal4 >= 0; nLocal4 -= 2)
        {
            nLocal2 = (nLocal2 - ((int*)pLocal3)[3] >> (nLocal1 & 31) | nLocal2 - ((int*)pLocal3)[3] << 32 - (nLocal1 & 31)) ^ nLocal1;
            nLocal1 = (nLocal1 - ((int*)pLocal3)[2] >> (nLocal2 & 31) | nLocal1 - ((int*)pLocal3)[2] << 32 - (nLocal2 & 31)) ^ nLocal2;
            nLocal2 = (nLocal2 - ((int*)pLocal3)[1] >> (nLocal1 & 31) | nLocal2 - ((int*)pLocal3)[1] << 32 - (nLocal1 & 31)) ^ nLocal1;
            nLocal1 = (nLocal1 - ((int*)pLocal3)[0] >> (nLocal2 & 31) | nLocal1 - ((int*)pLocal3)[0] << 32 - (nLocal2 & 31)) ^ nLocal2;
            pLocal3 = (char*)pLocal3 - 16;
        }
    }
    else
    {
        nLocal4 = pArg3->n00 - 1;
        for (; nLocal4 >= 0; --nLocal4)
        {
            nLocal2 = (nLocal2 - ((int*)pLocal3)[1] >> (nLocal1 & 31) | nLocal2 - ((int*)pLocal3)[1] << 32 - (nLocal1 & 31)) ^ nLocal1;
            nLocal1 = (nLocal1 - ((int*)pLocal3)[0] >> (nLocal2 & 31) | nLocal1 - ((int*)pLocal3)[0] << 32 - (nLocal2 & 31)) ^ nLocal2;
            pLocal3 = (char*)pLocal3 - 8;
        }
    }
    nLocal1 -= pArg3->a04[0];
    nLocal2 -= pArg3->a04[1];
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
