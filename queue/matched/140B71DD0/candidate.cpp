// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B71BD0;
struct Object_140B71DD0;
struct Object_140B71DD0_1;
struct Object_140B71DD0_2;
struct Object_140B71DD0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_140B71DD0_1
{
    void* p00;                          // 0x00
};
struct Object_140B71DD0_2
{
    void* p00;                          // 0x00
};

void* sub_0000000140388120(void*, void*);   // 0x0000000140388120
void* sub_000000014039A110(void*);   // 0x000000014039A110
void* sub_0000000140B71BD0(Object_140B71BD0*, int, long long, int, int);   // 0x0000000140B71BD0

// 0x0000000140B71DD0
void* sub_0000000140B71DD0(Object_140B71DD0* pArg1, int nArg2, long long nArg3, int nArg4, int nArg5, Object_140B71DD0_2* pArg6)
{
    void* pLocal1 = 0;
    unsigned long long nLocal2 = 0;
    for (; (void*)nLocal2 < sub_000000014039A110(&pArg1->n10); ++nLocal2)
    {
        void* pLocal3 = &pArg1->n10;
        if (((Object_140B71DD0_1*)sub_0000000140388120(pLocal3, (void*)nLocal2))->p00 != pArg1)
        {
            void* pLocal4 = &pArg1->n10;
            pLocal1 = sub_0000000140B71BD0((Object_140B71BD0*)((Object_140B71DD0_1*)sub_0000000140388120(pLocal4, (void*)nLocal2))->p00, nArg2, nArg3, nArg4, nArg5);
            if (pLocal1)
            {
                void* pLocal5 = &pArg1->n10;
                pArg6->p00 = ((Object_140B71DD0_1*)sub_0000000140388120(pLocal5, (void*)nLocal2))->p00;
                return pLocal1;
            }
        }
    }
    pArg6->p00 = 0;
    return 0;
}
