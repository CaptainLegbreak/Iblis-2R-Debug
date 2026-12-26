// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14351B640;
struct Object_14351B640_1;
struct Object_14351B640_2;
struct Object_14351B640
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x2F];
    void* p48;                          // 0x48
    unsigned long long n50;             // 0x50
};
struct Object_14351B640_1
{
    void* _unk0x00[2];
};
struct Object_14351B640_2
{
    void* p00;                          // 0x00
};
struct Interface_14351B640
{
    virtual void vf0();
    virtual bool vf1(void*, void*, void*, void*);
};

void* sub_000000014351C4D0(void*, void*);   // 0x000000014351C4D0
void sub_000000014351C720(void*);   // 0x000000014351C720
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x000000014351B640
unsigned char sub_000000014351B640(Object_14351B640* pArg1, void* pArg2, void* pArg3, void* pArg4, Object_14351B640_2* pArg5)
{
    if (!((long long)pArg2 & pArg1->n50) && !((long long)pArg4 & pArg1->n50))
    {
        return (unsigned char)((Interface_14351B640*)(&pArg1->n18))->vf1(pArg2, pArg3, pArg4, pArg5);
    }
    if (!pArg1->p48)
    {
        return 0;
    }
    void* pLocal1 = 0;
    unsigned char nLocal2 = 1;
    while (pArg4 > (void*)0)
    {
        void* pLocal3 = pArg4 < (void*)0x100000 ? pArg4 : (void*)1048576;
        void* pLocal4 = pLocal3;
        if ((long long)pLocal4 & pArg1->n50)
        {
            pLocal4 = (void*)((long long)((char*)pLocal4 + pArg1->n50) & ~pArg1->n50);
            if (pLocal4 <= (void*)0x100000)
            {
            }
            else
            {
                Object_14351B640_1 tLocal5;
                sub_000000014351C720(sub_000000014351C4D0(&tLocal5, &pLocal4));
            }
        }
        unsigned long long nLocal6;
        nLocal2 = (unsigned char)((Interface_14351B640*)(&pArg1->n18))->vf1(pArg1->p48, pArg3, pLocal4, &nLocal6);
        if (!nLocal2)
        {
            break;
        }
        nLocal6 = pLocal4 < pLocal3 ? (unsigned long long)pLocal4 : (unsigned long long)pLocal3;
        memcpy(pArg2, pArg1->p48, nLocal6);
        pArg2 = (char*)pArg2 + nLocal6;
        pArg3 = (char*)pArg3 + nLocal6;
        pArg4 = (char*)pArg4 - nLocal6;
        pLocal1 = (char*)pLocal1 + nLocal6;
        if ((void*)nLocal6 < pLocal3)
        {
            break;
        }
    }
    if (!pArg5)
    {
        return !pArg4 ? 1 : 0;
    }
    pArg5->p00 = pLocal1;
    return (unsigned char)nLocal2;
}
