// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EE2D60;
struct Object_142EE36D0;
struct Object_142EE36D0_1;
struct Object_142EE36D0_2;
struct Object_142EE36D0_3;
struct Object_142EE36D0_4;
struct Object_142EE36D0_5;
struct Object_142EE36D0
{
    char _unk0x00[0x8];
    Object_142EE36D0_2* p08;            // 0x08
    unsigned long long n10;             // 0x10
};
struct Object_142EE36D0_1
{
    void* _unk0x00[1];
    void* p08;                          // 0x08
    void* _unk0x10[1];
};
struct Object_142EE36D0_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_142EE36D0_4
{
    long long _unk0x00[3];
};
struct Object_142EE36D0_3
{
    Object_142EE36D0_4 a00[64];
};
struct Object_142EE36D0_5
{
    void* p00;                          // 0x00
};

void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0
void sub_0000000142EE2D60(Object_142EE2D60*, Object_142EE2D60*, unsigned char);   // 0x0000000142EE2D60
void sub_0000000142EE4C10(void*, void*);   // 0x0000000142EE4C10
void* sub_0000000142EE4C50(void*);   // 0x0000000142EE4C50
void sub_0000000142EE5990(void*);   // 0x0000000142EE5990
void sub_0000000142EF0F10(void*, void*, void*, void*, void*, void*);   // 0x0000000142EF0F10
void* sub_0000000142EF19A0(void*, void*);   // 0x0000000142EF19A0
bool sub_0000000142EF2150(void*);   // 0x0000000142EF2150
void sub_0000000142EF3660(void*, void*, void*);   // 0x0000000142EF3660
void sub_0000000142EF37A0(void*, void*);   // 0x0000000142EF37A0

// 0x0000000142EE36D0
void sub_0000000142EE36D0(Object_142EE36D0* pArg1, unsigned char nArg2)
{
    if (pArg1->n10 < 2)
    {
        return;
    }
    Object_142EE36D0_1 tLocal1;
    sub_0000000142EE4C10(&tLocal1, pArg1);
    Object_142EE36D0_3 tLocal2;
    VectorConstructorIterator((long long)(&tLocal2), 24, 64, (void(*)(void*))sub_0000000142EE4C50);
    unsigned long long nLocal3 = 1;
    while (!sub_0000000142EF2150(pArg1))
    {
        sub_0000000142EF0F10(&tLocal1, tLocal1.p08, pArg1, pArg1->p08, pArg1->p08->p08, (void*)1);
        unsigned long long nLocal4 = 0;
        for (; nLocal4 < nLocal3 && !sub_0000000142EF2150(&tLocal2.a00[nLocal4]); ++nLocal4)
        {
            void* pLocal5 = &tLocal2.a00[nLocal4];
            sub_0000000142EE2D60((Object_142EE2D60*)pLocal5, (Object_142EE2D60*)(&tLocal1), nArg2);
            void* pLocal6 = &tLocal2.a00[nLocal4];
            sub_0000000142EF37A0(pLocal6, &tLocal1);
        }
        void* pLocal7 = &tLocal2.a00[nLocal4];
        sub_0000000142EF37A0(pLocal7, &tLocal1);
        if (nLocal4 == nLocal3)
        {
            ++nLocal3;
        }
    }
    unsigned long long nLocal8 = 1;
    for (; nLocal8 < nLocal3; ++nLocal8)
    {
        void* pLocal9 = &tLocal2.a00[nLocal8];
        sub_0000000142EE2D60((Object_142EE2D60*)pLocal9, (Object_142EE2D60*)(&tLocal2.a00[(nLocal8 - 1)]), nArg2);
    }
    void* pLocal11;
    void* pLocal10 = ((Object_142EE36D0_5*)sub_0000000142EF19A0(pArg1, &pLocal11))->p00;
    sub_0000000142EF3660(pArg1, pLocal10, &tLocal2.a00[(nLocal3 - 1)]);
    VectorDestructorIterator((long long)(&tLocal2), 24, 64, (void(*)(void*))sub_0000000142EE5990);
    sub_0000000142EE5990(&tLocal1);
}
