// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443EC220;
struct Object_1443EC220_1;
struct Object_1443EC220_2;
struct Object_1443EC220
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    void* p10;                          // 0x10
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};
struct Object_1443EC220_1
{
    long long _unk0x00[2];
};
struct Object_1443EC220_2
{
    unsigned char n00;                  // 0x00
};


// 0x00000001443EC220
void sub_00000001443EC220(Object_1443EC220* pArg1)
{
    unsigned long long nLocal1 = pArg1->n08;
    void* pLocal2 = pArg1->p10;
    int nLocal3 = pArg1->n18;
    int nLocal4 = 56 - (nLocal3 + 8);
    void* pLocal5 = (char*)pArg1->p00 - nLocal1;
    void* pLocal6 = (void*)((long long)pLocal5 << 3);
    int nLocal7 = nLocal4 + 8 - *(int*)((char*)&pLocal6 + 0);
    int nLocal8 = 0;
    if (pArg1->p20)
    {
        void* pLocal9 = pLocal5 > (void*)9 ? (void*)9 : pLocal5;
        Object_1443EC220_1 tLocal10;
        ((void (*)(void*, void*, void*, int))pArg1->p20)(pArg1->p28, (void*)nLocal1, &tLocal10, *(int*)((char*)&pLocal9 + 0));
        nLocal1 = (unsigned long long)(&tLocal10);
    }
    if (nLocal7 >= 0)
    {
        nLocal3 += 0x40000000;
        nLocal8 = nLocal7;
    }
    if (nLocal7 < 0 || pLocal6)
    {
        while (nLocal4 >= nLocal8)
        {
            nLocal3 += 8;
            pLocal2 = (void*)((long long)pLocal2 | (unsigned long long)(unsigned int)((Object_1443EC220_2*)nLocal1)->n00 << nLocal4);
            ++nLocal1;
            ++pArg1->n08;
            nLocal4 -= 8;
        }
    }
    pArg1->p10 = pLocal2;
    pArg1->n18 = nLocal3;
}
