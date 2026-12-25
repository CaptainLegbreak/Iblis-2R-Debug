// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14376B050;
struct Object_14376B050_1;
struct Object_14376B050
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned long long n10;             // 0x10
    unsigned long long n18;             // 0x18
    void* p20;                          // 0x20
};
struct Object_14376B050_1
{
    unsigned char n00;                  // 0x00
};


// 0x000000014376B050
void sub_000000014376B050(Object_14376B050* pArg1, unsigned char nArg2, unsigned long long nArg3)
{
    pArg1->p20 = (char*)pArg1->p20 + nArg3;
    if (pArg1->p08)
    {
        void* pLocal1;
        while ((pLocal1 = (void*)nArg3, --nArg3, pLocal1) && pArg1->n10 - (long long)pArg1->p08 < pArg1->n18)
        {
            ((Object_14376B050_1*)pArg1->n10)->n00 = nArg2;
            ++pArg1->n10;
        }
    }
}
