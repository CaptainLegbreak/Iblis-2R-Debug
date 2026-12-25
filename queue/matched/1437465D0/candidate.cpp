// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437465D0;
struct Object_1437465D0_1;
struct Object_1437465D0_2;
struct Object_1437465D0_3;
struct Object_1437465D0
{
    Object_1437465D0() = default; Object_1437465D0(int);
    int n00;                            // 0x00
    int _unk0x04;
    unsigned long long n08;             // 0x08
};
struct Object_1437465D0_1
{
    int n00;                            // 0x00
};
struct Object_1437465D0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1437465D0_3
{
    long long _unk0x00[2];
};

void* sub_0000000140C61180(void*);   // 0x0000000140C61180
void* sub_0000000140C613F0(void*);   // 0x0000000140C613F0
void sub_00000001437460E0(void*, void*, void*);   // 0x00000001437460E0
void* sub_00000001437463F0(void*, unsigned char, void*);   // 0x00000001437463F0

// 0x00000001437465D0
void* sub_00000001437465D0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = 0;
    int nLocal2 = 0;
    Object_1437465D0 tLocal3;
    sub_00000001437460E0(&tLocal3, &nLocal2, &pLocal1);
    unsigned long long nLocal4 = (unsigned long long)sub_0000000140C61180(pArg2);
    void* pLocal5 = sub_0000000140C613F0(pArg2);
    while ((void*)nLocal4 != pLocal5)
    {
        void* pLocal6;
        tLocal3.n00 = ((Object_1437465D0_1*)sub_00000001437463F0(&pLocal6, ((Object_1437465D0_2*)nLocal4)->n00, pArg3))->n00;
        if (tLocal3.n00 == 3)
        {
            *(Object_1437465D0_3*)pArg1 = *(Object_1437465D0_3*)(&tLocal3);
            return pArg1;
        }
        if (tLocal3.n00 != 2)
        {
            ++nLocal4;
        }
        if (tLocal3.n00 != 1)
        {
            ++tLocal3.n08;
        }
    }
    *(Object_1437465D0_3*)pArg1 = *(Object_1437465D0_3*)(&tLocal3);
    return pArg1;
}
