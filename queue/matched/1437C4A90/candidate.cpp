// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437C55B0;
struct Object_1437C4A90;
struct Object_1437C4A90_1;
struct Object_1437C4A90_2;
struct Object_1437C4A90
{
    void* p00;                          // 0x00
};
struct Object_1437C4A90_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1437C4A90_2
{
    char n00;                           // 0x00
};

void* sub_00000001437C55B0(unsigned char*, long long, Object_1437C55B0**, unsigned char*);   // 0x00000001437C55B0

// 0x00000001437C4A90
void* sub_00000001437C4A90(void* pArg1, void* pArg2, Object_1437C4A90* pArg3, Object_1437C4A90_1* pArg4)
{
    void* pLocal1 = 0;
    void* pLocal2 = (void*)0xFFFFFFFFFFFFFFFFULL;
    void* pLocal3 = (void*)0x7FFFFFFFFFFFFFFFULL;
    void* pLocal4 = (void*)0x8000000000000000ULL;
    void* pLocal5 = (void*)0x8000000000000000ULL;
    void* pLocal6 = (void*)0x7FFFFFFFFFFFFFFFULL;
    pArg3->p00 = 0;
    pArg4->n00 = 0;
    unsigned long long nLocal7 = 0;
    while ((void*)nLocal7 < pArg2 && ((Object_1437C4A90_2*)((char*)pArg1 + nLocal7))->n00 <= 32)
    {
        ++nLocal7;
    }
    if ((void*)nLocal7 >= pArg2)
    {
        return 0;
    }
    bool nLocal8 = ((Object_1437C4A90_2*)((char*)pArg1 + nLocal7))->n00 == 45;
    nLocal7 += (long long)(int)(nLocal8 || ((Object_1437C4A90_2*)((char*)pArg1 + nLocal7))->n00 == 43);
    unsigned char nLocal10;
    void* pLocal9;
    pArg2 = sub_00000001437C55B0((unsigned char*)((char*)pArg1 + nLocal7), (long long)((char*)pArg2 - nLocal7), (Object_1437C55B0**)(&pLocal9), &nLocal10);
    if (!pArg2)
    {
        return 0;
    }
    if (nLocal8)
    {
        void* pLocal11;
        if (!nLocal10 && pLocal9 <= (void*)-0x8000000000000000LL)
        {
            pLocal11 = (void*)(0 - (long long)pLocal9);
        }
        else
        {
            pArg4->n00 = 1;
            pLocal11 = (void*)0x8000000000000000ULL;
        }
        pArg3->p00 = pLocal11;
    }
    else
    {
        void* pLocal12;
        if (!nLocal10 && pLocal9 <= (void*)0x7FFFFFFFFFFFFFFFLL)
        {
            pLocal12 = pLocal9;
        }
        else
        {
            pArg4->n00 = 1;
            pLocal12 = (void*)0x7FFFFFFFFFFFFFFFULL;
        }
        pArg3->p00 = pLocal12;
    }
    return (char*)pArg2 + nLocal7;
}
