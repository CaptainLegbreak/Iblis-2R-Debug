// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403C3560;
struct Object_1406876B0;
struct Object_1406876B0_1;
struct Object_1406876B0_2;
struct Object_1406876B0_3;
struct Object_1406876B0_4;
struct Object_1406876B0_5;
struct Object_1406876B0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1406876B0_1
{
    void* p00;                          // 0x00
};
struct Object_1406876B0_2
{
    void* p00;                          // 0x00
};
struct Object_1406876B0_3
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_1406876B0_4
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1406876B0_5
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
};

void* sub_00000001403C3560(Object_1403C3560*);   // 0x00000001403C3560
bool sub_000000014067ECD0(void*, void*, void*);   // 0x000000014067ECD0
void* sub_0000000140683E30(void*, void*);   // 0x0000000140683E30
void* sub_000000014068B210(void*);   // 0x000000014068B210

// 0x00000001406876B0
void* sub_00000001406876B0(Object_1406876B0* pArg1, Object_1406876B0_4* pArg2, Object_1406876B0_2* pArg3)
{
    char nLocal1;
    sub_0000000140683E30(pArg1, &nLocal1);
    Object_1406876B0_3* pLocal2 = (Object_1406876B0_3*)pArg1->p00;
    Object_1406876B0_5* pLocal3 = (Object_1406876B0_5*)pArg1;
    unsigned char nLocal4 = 1;
    while (pLocal2)
    {
        pLocal3 = (Object_1406876B0_5*)pLocal2;
        void* pLocal5 = ((Object_1406876B0_1*)sub_000000014068B210(pLocal3))->p00;
        void* pLocal6 = pArg3->p00;
        nLocal4 = (unsigned char)sub_000000014067ECD0(&nLocal1, pLocal6, pLocal5);
        if (nLocal4)
        {
            pLocal2 = (Object_1406876B0_3*)pLocal2->p08;
        }
        else
        {
            pLocal2 = (Object_1406876B0_3*)pLocal2->p10;
        }
    }
    if (!nLocal4)
    {
        void* pLocal7 = pArg3->p00;
        void* pLocal8 = ((Object_1406876B0_1*)sub_000000014068B210(pLocal3))->p00;
        if (sub_000000014067ECD0(&nLocal1, pLocal8, pLocal7))
        {
            pArg2->p00 = pLocal3;
            pArg2->p08 = &pLocal3->n10;
            return pArg2;
        }
        else
        {
            pArg2->p00 = pLocal3;
            pArg2->p08 = 0;
            return pArg2;
        }
    }
    else
    {
        if (pLocal3 == pArg1->p08)
        {
            pArg2->p00 = pLocal3;
            pArg2->p08 = &pLocal3->n08;
            return pArg2;
        }
        else
        {
            void* pLocal9 = sub_00000001403C3560((Object_1403C3560*)pLocal3);
            void* pLocal10 = pArg3->p00;
            void* pLocal11 = ((Object_1406876B0_1*)sub_000000014068B210(pLocal9))->p00;
            if (sub_000000014067ECD0(&nLocal1, pLocal11, pLocal10))
            {
                pArg2->p00 = pLocal3;
                pArg2->p08 = &pLocal3->n08;
                return pArg2;
            }
            else
            {
                pArg2->p00 = pLocal9;
                pArg2->p08 = 0;
                return pArg2;
            }
        }
    }
}
