// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140509A00;
struct Object_140509A00_1;
struct Object_140509A00_2;
struct Object_140509A00_3;
struct Object_140509A00
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_140509A00_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140509A00_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_140509A00_3
{
    long long _unk0x00[3];
};

void sub_000000014037F920(void*, void*, unsigned char);   // 0x000000014037F920
void sub_00000001403933C0(void*);   // 0x00000001403933C0
void* sub_00000001405029E0(void*, void*, void*, unsigned char);   // 0x00000001405029E0
void sub_0000000140503D50(void*, void*, void*);   // 0x0000000140503D50
void* sub_0000000140507C70(void*, void*);   // 0x0000000140507C70
void sub_0000000140508990(void*, void*);   // 0x0000000140508990

// 0x0000000140509A00
void* sub_0000000140509A00(Object_140509A00* pArg1, void* pArg2, void* pArg3, unsigned long long nArg4)
{
    void* pLocal1 = pArg3;
    unsigned long long nLocal2 = (long long)((char*)pLocal1 - (char*)pArg1->p00) >> 3;
    unsigned long long nLocal3 = (unsigned long long)pArg1->p08;
    pArg1->p08 = (char*)pArg1->p08 + nArg4;
    Object_140509A00_2 tLocal5;
    if (nLocal3 + nArg4 <= (unsigned long long)((long long)pArg1->p10 & 0x7FFFFFFFFFFFFFFFLL))
    {
        if (nLocal2 + nArg4 < nLocal3)
        {
            unsigned char nLocal4;
            sub_00000001405029E0(&((Object_140509A00_1*)((char*)((void**)pArg1->p00 + (nLocal3)) - (nArg4 << 3)))->n00, (void**)pArg1->p00 + (nLocal3), (void**)pArg1->p00 + (nLocal3), nLocal4);
            sub_0000000140503D50(pLocal1, (char*)((void**)pArg1->p00 + (nLocal3)) - (nArg4 << 3), (void**)pArg1->p00 + (nLocal3));
            tLocal5.p00 = pLocal1;
            tLocal5.p08 = (void**)pLocal1 + (nArg4);
            tLocal5.p10 = (void**)pLocal1 + (nArg4);
        }
        else
        {
            unsigned char nLocal6;
            sub_00000001405029E0(pLocal1, (void**)pArg1->p00 + (nLocal3), (void**)((void**)pArg1->p00 + (nLocal2)) + (nArg4), nLocal6);
            tLocal5.p00 = pLocal1;
            tLocal5.p08 = (void**)pArg1->p00 + (nLocal3);
            tLocal5.p10 = (void**)((void**)pArg1->p00 + (nLocal2)) + (nArg4);
        }
    }
    else
    {
        void* pLocal7 = sub_0000000140507C70(pArg1, (void*)(nLocal3 + nArg4));
        unsigned char nLocal9;
        void* pLocal8 = sub_00000001405029E0(pArg1->p00, pLocal1, pLocal7, nLocal9);
        unsigned char nLocal10;
        sub_00000001405029E0(pLocal1, (void**)pArg1->p00 + (nLocal3), (void**)pLocal8 + (nArg4), nLocal10);
        unsigned char nLocal11;
        sub_000000014037F920(pArg1->p00, (void**)pArg1->p00 + (nLocal3), nLocal11);
        sub_00000001403933C0(pArg1);
        sub_0000000140508990(pArg1, pLocal7);
        tLocal5.p00 = pLocal8;
        tLocal5.p08 = pLocal8;
        tLocal5.p10 = (void**)pLocal8 + (nArg4);
    }
    *(Object_140509A00_3*)pArg2 = *(Object_140509A00_3*)(&tLocal5);
    return pArg2;
}
