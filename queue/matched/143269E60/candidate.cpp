// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143269E60;
struct Object_143269E60_1;
struct Object_143269E60_2;
struct Object_143269E60
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_143269E60_1
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};
struct Object_143269E60_2
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};


// 0x0000000143269E60
int sub_0000000143269E60(Object_143269E60* pArg1, unsigned int nArg2)
{
    Object_143269E60_1* pLocal2 = (Object_143269E60_1*)pArg1->p18;
    int nLocal1 = 0;
    Object_143269E60_2* pLocal3 = (Object_143269E60_2*)(&pLocal2->n0C);
    pLocal3 = (Object_143269E60_2*)(&pLocal3->n04);
    unsigned int nLocal4 = ((unsigned char*)((char*)pLocal3 - 4))[0] << 24 | ((unsigned char*)((char*)pLocal3 - 4))[1] << 16 | ((unsigned char*)((char*)pLocal3 - 4))[2] << 8 | ((unsigned char*)((char*)pLocal3 - 4))[3];
    pLocal3 = (Object_143269E60_2*)(&pLocal3->n04);
    unsigned int nLocal5 = ((unsigned char*)((char*)pLocal3 - 4))[0] << 24 | ((unsigned char*)((char*)pLocal3 - 4))[1] << 16 | ((unsigned char*)((char*)pLocal3 - 4))[2] << 8 | ((unsigned char*)((char*)pLocal3 - 4))[3];
    if (nArg2 < nLocal4)
    {
        return 0;
    }
    unsigned int nLocal6 = nArg2 - nLocal4;
    if (nLocal6 < nLocal5)
    {
        pLocal3 = (Object_143269E60_2*)(&((char*)pLocal3)[nLocal6 << 1]);
        nLocal1 = (unsigned short)(((unsigned char*)pLocal3)[0] << 8 | ((unsigned char*)pLocal3)[1]);
    }
    return nLocal1;
}
