// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14326CDF0;
struct Object_14326CDF0
{
    char _unk0x00[0x3];
    unsigned char n03;                  // 0x03
    unsigned char n04;                  // 0x04
};


// 0x000000014326CDF0
int sub_000000014326CDF0(Object_14326CDF0* pArg1)
{
    pArg1 = (Object_14326CDF0*)(&pArg1->n04);
    unsigned int nLocal2 = ((unsigned char*)((char*)pArg1 - 4))[0] << 24 | ((unsigned char*)((char*)pArg1 - 4))[1] << 16 | ((unsigned char*)((char*)pArg1 - 4))[2] << 8 | ((unsigned char*)((char*)pArg1 - 4))[3];
    int nLocal1 = 0;
    pArg1 = (Object_14326CDF0*)(&pArg1->n03);
    for (; nLocal2 > 0; --nLocal2)
    {
        nLocal1 = nLocal1 + ((unsigned char*)pArg1)[0] + 1;
        pArg1 = (Object_14326CDF0*)(&pArg1->n04);
    }
    return nLocal1;
}
