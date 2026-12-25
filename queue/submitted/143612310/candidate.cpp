// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143612310;
struct Object_143612310_1;
struct Object_143612310_2;
struct Object_143612310
{
    void* _unk0x00[1];
    unsigned long long n08;             // 0x08
    void* _unk0x10[3];
};
struct Object_143612310_1
{
    char _unk0x00[0x290];
    void* p290;                         // 0x290
    unsigned char n298;                 // 0x298
};
struct Object_143612310_2
{
    int _unk0x00[195];
};

bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* sub_0000000143613D10(void*, void*, void*);   // 0x0000000143613D10
int sub_0000000143790B00(void*, void*);   // 0x0000000143790B00

// 0x0000000143612310
void* sub_0000000143612310(Object_143612310_1* pArg1, unsigned char nArg2)
{
    Object_143612310_2 tLocal4 = {};
    Object_143612310 tLocal1;
    if (nArg2)
    {
        unsigned int nLocal3 = 1022;
        for (; nLocal3 < 1023; --nLocal3)
        {
            sub_0000000143613D10(&tLocal4, (void*)(unsigned long long)nLocal3, pArg1->p290);
            int nLocal5 = sub_0000000143790B00(&tLocal4, &tLocal1);
            if (sub_000000014033AD30(&nLocal5))
            {
                return (void*)((1ULL << pArg1->n298) * (unsigned long long)nLocal3 + tLocal1.n08);
            }
        }
        return 0;
    }
    void* pLocal2 = 0;
    unsigned int nLocal6 = 0;
    for (; nLocal6 < 1023; ++nLocal6)
    {
        sub_0000000143613D10(&tLocal4, (void*)(unsigned long long)nLocal6, pArg1->p290);
        int nLocal7 = sub_0000000143790B00(&tLocal4, &tLocal1);
        if (sub_000000014033AD30(&nLocal7))
        {
            pLocal2 = (char*)pLocal2 + tLocal1.n08;
        }
    }
    return pLocal2;
}
