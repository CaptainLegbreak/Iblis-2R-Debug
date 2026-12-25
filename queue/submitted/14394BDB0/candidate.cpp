// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14394BDB0;
struct Object_14394BDB0_1;
struct Object_14394BDB0_2;
struct Object_14394BDB0_3;
struct Object_14394BDB0_4;
struct Object_14394BDB0_5;
struct Object_14394BDB0
{
    void* p00;                          // 0x00
};
struct Object_14394BDB0_1
{
    char _unk0x00[0x18];
    Object_14394BDB0_5* p18;            // 0x18
    void* p20;                          // 0x20
};
struct Object_14394BDB0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_14394BDB0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_14394BDB0_4
{
    unsigned char n00;                  // 0x00
};
struct Object_14394BDB0_5
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

int sub_000000014395F040(int, void*, void*);   // 0x000000014395F040

// 0x000000014394BDB0
int sub_000000014394BDB0(Object_14394BDB0_1* pArg1, unsigned long long nArg2, int nArg3, int nArg4, Object_14394BDB0* pArg5)
{
    if (!nArg3)
    {
        pArg5->p00 = pArg1->p20;
        return 0;
    }
    unsigned long long nLocal1 = (unsigned long long)pArg1->p18;
    unsigned long long nLocal2 = (unsigned long long)((char*)pArg1->p18 + (nArg3 + 1) / 2);
    void* pLocal3 = (void*)(nArg2 + (long long)nArg3);
    while (true)
    {
        if ((void*)nArg2 < pLocal3)
        {
            ((Object_14394BDB0_2*)nLocal1)->n00 = ((Object_14394BDB0_3*)nArg2)->n00;
            ++nLocal1;
            ++nArg2;
        }
        else
        {
            break;
        }
        if ((void*)nArg2 < pLocal3)
        {
            ((Object_14394BDB0_4*)nLocal2)->n00 = ((Object_14394BDB0_3*)nArg2)->n00;
            ++nLocal2;
            ++nArg2;
        }
        else
        {
            break;
        }
    }
    unsigned long long nLocal4 = (unsigned long long)(&pArg1->p18->n01);
    void* pLocal5 = (char*)pArg1->p18 + nArg3;
    int nLocal6 = ((unsigned char*)((void*)nLocal4))[-1];
    while ((void*)nLocal4 < pLocal5)
    {
        int nLocal7 = ((unsigned char*)((void*)nLocal4))[0] - nLocal6 + 384;
        nLocal6 = ((unsigned char*)((void*)nLocal4))[0];
        ((unsigned char*)((void*)nLocal4))[0] = *(unsigned char*)((char*)&nLocal7 + 0);
        ++nLocal4;
    }
    pArg5->p00 = pArg1->p20;
    return sub_000000014395F040(nArg3, pArg1->p18, pArg1->p20);
}
