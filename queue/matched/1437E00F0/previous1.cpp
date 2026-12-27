// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437E00F0;
struct Object_1437E00F0_1;
struct Object_1437E00F0_2;
struct Object_1437E00F0
{
    Object_1437E00F0() = default; Object_1437E00F0(int);
    int n00;                            // 0x00
    int _unk0x04;
    unsigned long long n08;             // 0x08
};
struct Object_1437E00F0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1437E00F0_2
{
    unsigned char n00;                  // 0x00
};

extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001437E00F0
void* sub_00000001437E00F0(long long nArg1, void* pArg2, unsigned int nArg3)
{
    if (nArg3 > 32)
    {
        nArg3 = 32;
    }
    char aLocal2[32];
    unsigned long long nLocal1 = (unsigned long long)(&aLocal2[0]);
    Object_1437E00F0 tLocal3;
    tLocal3.n00 = 0;
    if (!nArg1)
    {
        ((Object_1437E00F0_1*)nLocal1)->n00 = 48;
        ++nLocal1;
    }
    while (nArg1)
    {
        if ((void*)nLocal1 >= &((char*)((char*)&tLocal3 + 15))[nArg3])
        {
            memset(pArg2, 42, (unsigned long long)(nArg3 - 1));
            ((unsigned char*)pArg2)[nArg3 - 1] = 0;
            return pArg2;
        }
        ((Object_1437E00F0_1*)nLocal1)->n00 = (unsigned char)(nArg1 % 10 + 48);
        ++nLocal1;
        nArg1 = nArg1 / 10;
        ++tLocal3.n00;
        if (tLocal3.n00 == 3 && nArg1)
        {
            ((Object_1437E00F0_1*)nLocal1)->n00 = 44;
            ++nLocal1;
            tLocal3.n00 = 0;
        }
    }
    tLocal3.n08 = (unsigned long long)pArg2;
    while ((void*)nLocal1 >= aLocal2)
    {
        --nLocal1;
        ((Object_1437E00F0_2*)tLocal3.n08)->n00 = ((Object_1437E00F0_1*)nLocal1)->n00;
        ++tLocal3.n08;
    }
    ((Object_1437E00F0_2*)tLocal3.n08)->n00 = 0;
    ++tLocal3.n08;
    return pArg2;
}
