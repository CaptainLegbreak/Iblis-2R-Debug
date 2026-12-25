// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144F69D80;
struct Object_144F69D80_1;
struct Object_144F69D80_2;
struct Object_144F69D80_3;
struct Object_144F69D80
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    void* p20;                          // 0x20
};
struct Object_144F69D80_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
};
struct Object_144F69D80_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_144F69D80_3
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

extern void* g_000000014B89BA50;   // 0x000000014B89BA50
extern void* g_000000014B89BA58;   // 0x000000014B89BA58
extern void* g_000000014B89BA60;   // 0x000000014B89BA60
void sub_0000000144F6E3F0();   // 0x0000000144F6E3F0
void sub_0000000144F6E440();   // 0x0000000144F6E440
void* sub_0000000144F6E460(void*);   // 0x0000000144F6E460
// iblis: differs the result is used here
void sub_0000000144F6E4C0(void*, void*);   // 0x0000000144F6E4C0
void sub_0000000144F6E530(void*);   // 0x0000000144F6E530

// 0x0000000144F69D80
void* sub_0000000144F69D80(unsigned long long nArg1)
{
    sub_0000000144F6E3F0();
    if (nArg1 < 48)
    {
        nArg1 = 48;
    }
    nArg1 = nArg1 + 23 & 0xFFFFFFFFFFFFFFF8ULL;
    Object_144F69D80* pLocal2 = (Object_144F69D80*)g_000000014B89BA50;
    unsigned long long nLocal3;
    Object_144F69D80_1* pLocal1;
    while (pLocal2)
    {
        if (pLocal2->p20 >= (void*)nArg1)
        {
            nLocal3 = (unsigned long long)pLocal2->p20;
            if (nLocal3 > nArg1 + 64)
            {
                nLocal3 -= nArg1;
                pLocal2->p20 = (void*)nLocal3;
                pLocal1 = (Object_144F69D80_1*)((char*)pLocal2 + nLocal3);
                pLocal1->p08 = (void*)nLocal3;
                ((Object_144F69D80_2*)((char*)pLocal1 + nArg1))->p08 = (void*)nArg1;
            }
            else
            {
                sub_0000000144F6E530(pLocal2);
                pLocal1 = (Object_144F69D80_1*)pLocal2;
                nArg1 = nLocal3;
            }
            g_000000014B89BA58 = (char*)g_000000014B89BA58 + nArg1;
            pLocal1->p00 = (void*)nArg1;
            sub_0000000144F6E440();
            return &pLocal1->n10;
        }
        pLocal2 = (Object_144F69D80*)pLocal2->p10;
    }
    nLocal3 = nArg1 + 0x1000F & 0xFFFFFFFFFFFF0000ULL;
    pLocal1 = (Object_144F69D80_1*)sub_0000000144F6E460((void*)nLocal3);
    if (!pLocal1)
    {
        sub_0000000144F6E440();
        return 0;
    }
    nLocal3 -= 16;
    g_000000014B89BA60 = (char*)g_000000014B89BA60 + nLocal3;
    pLocal1->p08 = 0;
    Object_144F69D80_3* pLocal4;
    if (nLocal3 > nArg1 + 64)
    {
        g_000000014B89BA58 = (char*)g_000000014B89BA58 + nArg1;
        pLocal1->p00 = (void*)nArg1;
        nLocal3 -= nArg1;
        pLocal2 = (Object_144F69D80*)((char*)pLocal1 + nArg1);
        pLocal2->p08 = (void*)nArg1;
        sub_0000000144F6E4C0(pLocal2, (void*)nLocal3);
        pLocal4 = (Object_144F69D80_3*)((char*)pLocal2 + nLocal3);
    }
    else
    {
        g_000000014B89BA58 = (char*)g_000000014B89BA58 + nLocal3;
        pLocal1->p00 = (void*)nLocal3;
        pLocal4 = (Object_144F69D80_3*)((char*)pLocal1 + nLocal3);
    }
    pLocal4->p00 = (void*)1;
    pLocal4->p08 = (void*)nLocal3;
    sub_0000000144F6E440();
    return &pLocal1->n10;
}
