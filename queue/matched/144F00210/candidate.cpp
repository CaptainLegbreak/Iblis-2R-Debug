// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144F01380;
struct Object_144F00210;
struct Object_144F00210_1;
struct Object_144F00210
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x1F];
    unsigned char a30[1];
};
struct Object_144F00210_1
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};

void sub_0000000144F01380(void*, Object_144F01380*, unsigned long long);   // 0x0000000144F01380

// 0x0000000144F00210
void sub_0000000144F00210(Object_144F00210* pArg1, void* pArg2, unsigned long long nArg3)
{
    Object_144F00210_1* pLocal1 = (Object_144F00210_1*)pArg2;
    unsigned int nLocal2 = (unsigned int)(int)((unsigned long long)pArg1->p08 / 8) % 64;
    pArg1->p08 = (void**)pArg1->p08 + (nArg3);
    if (nLocal2)
    {
        nArg3 += (unsigned long long)nLocal2;
        pLocal1 = (Object_144F00210_1*)((char*)pLocal1 - (unsigned long long)nLocal2);
        if (nArg3 >= 64)
        {
            for (; nLocal2 < 64; ++nLocal2)
            {
                pArg1->a30[nLocal2] = ((unsigned char*)pLocal1)[nLocal2];
            }
            sub_0000000144F01380(&pArg1->n10, (Object_144F01380*)pArg1->a30, 1);
            pLocal1 = (Object_144F00210_1*)(&pLocal1->n40);
            nArg3 -= 64;
            nLocal2 = 0;
        }
    }
    sub_0000000144F01380(&pArg1->n10, (Object_144F01380*)pLocal1, nArg3 / 64);
    unsigned int nLocal3 = (unsigned int)(nArg3 % 64);
    pLocal1 = (Object_144F00210_1*)((char*)pLocal1 + (nArg3 - (unsigned long long)nLocal3));
    nArg3 = (unsigned long long)nLocal3;
    for (; (unsigned long long)nLocal2 < nArg3; ++nLocal2)
    {
        pArg1->a30[nLocal2] = ((unsigned char*)pLocal1)[nLocal2];
    }
}
