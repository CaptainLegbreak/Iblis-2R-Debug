// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143266180;
struct Object_143266180_1;
struct Object_143266180_2;
struct Object_143266180
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_143266180_1
{
    unsigned int n00;                   // 0x00
};
struct Object_143266180_2
{
    char _unk0x00[0x6];
    unsigned char n06;                  // 0x06
};


// 0x0000000143266180
int sub_0000000143266180(Object_143266180* pArg1, Object_143266180_1* pArg2)
{
    Object_143266180_2* pLocal2 = (Object_143266180_2*)pArg1->p18;
    unsigned int nLocal3 = pArg2->n00;
    unsigned int nLocal4 = 0;
    int nLocal1 = 0;
    pLocal2 = (Object_143266180_2*)(&pLocal2->n06);
    while ((++nLocal3, nLocal3 < 256))
    {
        nLocal1 = ((unsigned char*)pLocal2)[nLocal3];
        if (nLocal1)
        {
            nLocal4 = nLocal3;
            break;
        }
    }
    pArg2->n00 = nLocal4;
    return nLocal1;
}
