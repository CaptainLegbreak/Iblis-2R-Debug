// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143419310;
struct Object_143419310_1;
struct Object_143419310
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x3C];
    void* p48;                          // 0x48
    char _unk0x50[0x28];
    int n78;                            // 0x78
    int n7C;                            // 0x7C
};
struct Object_143419310_1
{
    char n00;                           // 0x00
};


// 0x0000000143419310
long long sub_0000000143419310(Object_143419310* pArg1)
{
    if (pArg1->n78 < 0)
    {
        unsigned long long nLocal1 = (unsigned long long)((char*)pArg1->p48 + pArg1->n7C);
        while (((Object_143419310_1*)nLocal1)->n00)
        {
            ++nLocal1;
        }
        if ((long long)(nLocal1 - (long long)pArg1->p48) < 0x7FFFFFFF)
        {
            pArg1->n78 = (int)(nLocal1 - (long long)pArg1->p48);
        }
        else
        {
            pArg1->n78 = 0x7FFFFFFF;
        }
        pArg1->n08 &= 0xFFFFFFFD;
    }
    return (long long)pArg1->n78;
}
