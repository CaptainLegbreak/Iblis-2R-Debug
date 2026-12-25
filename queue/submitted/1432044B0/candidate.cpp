// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432044B0;
struct Object_1432044B0_1;
struct Object_1432044B0_2;
struct Object_1432044B0_3;
struct Object_1432044B0_4;
struct Object_1432044B0_5;
struct Object_1432044B0
{
    short n00;                          // 0x00
    char _unk0x02[0x6];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    int n20;                            // 0x20
};
struct Object_1432044B0_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1432044B0_2
{
    void* p00;                          // 0x00
};
struct Object_1432044B0_3
{
    long long _unk0x00[1];
};
struct Object_1432044B0_4
{
    unsigned char n00;                  // 0x00
};
struct Object_1432044B0_5
{
    unsigned char n00;                  // 0x00
};


// 0x00000001432044B0
void sub_00000001432044B0(Object_1432044B0* pArg1)
{
    if (!pArg1)
    {
        return;
    }
    int nLocal1 = 0;
    unsigned short nLocal2 = 0;
    for (; nLocal2 < pArg1->n00; ++nLocal2)
    {
        int nLocal3 = (short)((unsigned short*)pArg1->p18)[nLocal2];
        Object_1432044B0_1* pLocal4 = (Object_1432044B0_1*)((void**)pArg1->p08 + nLocal1);
        Object_1432044B0_2* pLocal5 = (Object_1432044B0_2*)((void**)pArg1->p08 + nLocal3);
        while ((void*)pLocal4 < pLocal5)
        {
            void* pLocal6 = pLocal4->p00;
            *(Object_1432044B0_3*)&pLocal4->p00 = *(Object_1432044B0_3*)&pLocal5->p00;
            pLocal5->p00 = pLocal6;
            pLocal4 = (Object_1432044B0_1*)(&pLocal4->n08);
            pLocal5 = (Object_1432044B0_2*)((char*)pLocal5 - 8);
        }
        unsigned long long nLocal7 = (unsigned long long)((char*)pArg1->p10 + nLocal1);
        unsigned long long nLocal8 = (unsigned long long)((char*)pArg1->p10 + nLocal3);
        while (nLocal7 < nLocal8)
        {
            unsigned char nLocal9 = ((Object_1432044B0_4*)nLocal7)->n00;
            ((Object_1432044B0_4*)nLocal7)->n00 = ((Object_1432044B0_5*)nLocal8)->n00;
            ((Object_1432044B0_5*)nLocal8)->n00 = nLocal9;
            ++nLocal7;
            --nLocal8;
        }
        nLocal1 = nLocal3 + 1;
    }
    pArg1->n20 ^= 4;
}
