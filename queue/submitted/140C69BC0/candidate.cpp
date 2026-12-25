// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C69BC0;
struct Object_140C69BC0_1;
struct Object_140C69BC0_2;
struct Object_140C69BC0
{
    char _unk0x00[0x8];
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
};
struct Object_140C69BC0_1
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
};
struct Object_140C69BC0_2
{
    long long _unk0x00[2];
};

void sub_0000000140A42040(void*, void*, void*, void*, int);   // 0x0000000140A42040
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000140C69BC0
bool sub_0000000140C69BC0(void* pArg1, void* pArg2, Object_140C69BC0* pArg3, Object_140C69BC0_1* pArg4, void* pArg5)
{
    unsigned char nLocal1 = 0;
    unsigned char nLocal2 = 0;
    sub_0000000140A42040(pArg2, &nLocal1, &nLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnItems.h", 0x7AC);
    if (!nLocal1 || !nLocal2)
    {
        return false;
    }
    if (pArg3->n08 >= pArg4->n00 || pArg3->n0A >= pArg4->n01)
    {
        return false;
    }
    if (pArg4->n00 - pArg3->n08 < nLocal1 || pArg4->n01 - pArg3->n0A < nLocal2)
    {
        return false;
    }
    unsigned int nLocal3 = 0;
    for (; nLocal3 < (unsigned int)nLocal1; ++nLocal3)
    {
        unsigned int nLocal4 = 0;
        for (; nLocal4 < (unsigned int)nLocal2; ++nLocal4)
        {
            if (((unsigned char*)(&((Object_140C69BC0_2*)pArg5)[pArg3->n08 + nLocal3]))[pArg3->n0A + nLocal4])
            {
                return false;
            }
        }
    }
    return true;
}
