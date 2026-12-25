// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140A72100;
struct Object_140A72100_1;
struct Object_140A72100
{
    long long _unk0x00[2];
};
struct Object_140A72100_1
{
    char _unk0x00[0x8];
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
};

void sub_0000000140A42040(void*, void*, void*, void*, int);   // 0x0000000140A42040
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000140A72100
void sub_0000000140A72100(void* pArg1, Object_140A72100_1* pArg2, void* pArg3)
{
    unsigned char nLocal1 = 0;
    unsigned char nLocal2 = 0;
    sub_0000000140A42040(pArg1, &nLocal1, &nLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnItems.h", 0x7AC);
    unsigned int nLocal3 = 0;
    for (; nLocal3 < (unsigned int)nLocal1; ++nLocal3)
    {
        unsigned int nLocal4 = 0;
        for (; nLocal4 < (unsigned int)nLocal2; ++nLocal4)
        {
            ((unsigned char*)(&((Object_140A72100*)pArg3)[pArg2->n08 + nLocal3]))[pArg2->n0A + nLocal4] = 1;
        }
    }
}
