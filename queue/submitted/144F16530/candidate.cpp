// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144F168D0;
struct Object_144F16530;
struct Object_144F16530_1;
struct Object_144F16530
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x13];
    unsigned char a1C[1];
};
struct Object_144F16530_1
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};

void sub_0000000144F168D0(void*, Object_144F168D0*);   // 0x0000000144F168D0

// 0x0000000144F16530
void sub_0000000144F16530(Object_144F16530* pArg1, void* pArg2, unsigned long long nArg3)
{
    Object_144F16530_1* pLocal1 = (Object_144F16530_1*)pArg2;
    unsigned int nLocal2 = (unsigned int)(*(int*)((char*)pArg1 + 0)) / 8 % 64;
    pArg1->p00 = (void**)pArg1->p00 + (nArg3);
    if (nLocal2)
    {
        nArg3 += (unsigned long long)nLocal2;
        pLocal1 = (Object_144F16530_1*)((char*)pLocal1 - (unsigned long long)nLocal2);
        if (nArg3 >= 64)
        {
            for (; nLocal2 < 64; ++nLocal2)
            {
                pArg1->a1C[nLocal2] = ((unsigned char*)pLocal1)[nLocal2];
            }
            sub_0000000144F168D0(&pArg1->n08, (Object_144F168D0*)pArg1->a1C);
            pLocal1 = (Object_144F16530_1*)(&pLocal1->n40);
            nArg3 -= 64;
            nLocal2 = 0;
        }
    }
    for (; nArg3 >= 64; pLocal1 = (Object_144F16530_1*)(&pLocal1->n40), nArg3 -= 64)
    {
        sub_0000000144F168D0(&pArg1->n08, (Object_144F168D0*)pLocal1);
    }
    for (; (unsigned long long)nLocal2 < nArg3; ++nLocal2)
    {
        pArg1->a1C[nLocal2] = ((unsigned char*)pLocal1)[nLocal2];
    }
}
