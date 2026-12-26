// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EDADC0;
struct Object_142EDADC0_1;
struct Object_142EDADC0_2;
struct Object_142EDADC0_3;
struct Object_142EDADC0_4;
struct Object_142EDADC0_5;
struct Object_142EDADC0
{
    void* _unk0x00[2];
};
struct Object_142EDADC0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_142EDADC0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_142EDADC0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_142EDADC0_4
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_142EDADC0_5
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

unsigned char sub_0000000142EDA110(Object_142EDADC0, void**, void**);   // 0x0000000142EDA110
// iblis: differs a struct is passed by value
void sub_0000000142EDADC0(void*, void*, void*, Object_142EDADC0);   // 0x0000000142EDADC0
// iblis: differs it calls itself with a copy of the struct
void sub_0000000142EDCF20(void*, void*, Object_142EDADC0);   // 0x0000000142EDCF20
// iblis: differs a struct is passed by value
void* sub_0000000142EDE1B0(void*, void*, Object_142EDADC0);   // 0x0000000142EDE1B0
// iblis: differs the result is used here
void sub_0000000142EE0AD0(void*, void*, Object_142EDADC0);   // 0x0000000142EE0AD0
// iblis: differs a struct is passed by value
void sub_0000000142EE3B60(void*, void*);   // 0x0000000142EE3B60

// 0x0000000142EDADC0
void sub_0000000142EDADC0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    int nLocal1 = 32;
    while ((long long)((char*)pArg2 - (char*)pArg1) >> 3 > 32 && (long long)pArg3 > 0)
    {
        void* pLocal2 = pArg1;
        Object_142EDADC0_5* pLocal3 = (Object_142EDADC0_5*)((char*)pArg2 - 8);
        Object_142EDADC0_1* pLocal4 = (Object_142EDADC0_1*)pLocal2;
        Object_142EDADC0_4* pLocal5 = (Object_142EDADC0_4*)pLocal3;
        Object_142EDADC0_2* pLocal6 = (Object_142EDADC0_2*)pLocal2;
        void* pLocal7 = pLocal3;
        void* pLocal8 = sub_0000000142EDE1B0(pArg1, pArg2, *(Object_142EDADC0*)pArg4);
        sub_0000000142EE3B60(pLocal8, pLocal3);
        for (;;)
        {
            while (sub_0000000142EDA110(*(Object_142EDADC0*)pArg4, (void**)pLocal4, (void**)pLocal3))
            {
                pLocal4 = (Object_142EDADC0_1*)(&pLocal4->n08);
            }
            do
            {
                pLocal5 = (Object_142EDADC0_4*)((char*)pLocal5 - 8);
            } while (sub_0000000142EDA110(*(Object_142EDADC0*)pArg4, (void**)pLocal3, (void**)pLocal5) && pLocal5 != pLocal2);
            if ((void*)pLocal4 >= pLocal5)
            {
                break;
            }
            sub_0000000142EE3B60(pLocal4, pLocal5);
            if (!sub_0000000142EDA110(*(Object_142EDADC0*)pArg4, (void**)pLocal4, (void**)pLocal3) && !sub_0000000142EDA110(*(Object_142EDADC0*)pArg4, (void**)pLocal3, (void**)pLocal4))
            {
                void* pLocal9 = pLocal6;
                pLocal6 = (Object_142EDADC0_2*)(&pLocal6->n08);
                sub_0000000142EE3B60(pLocal9, pLocal4);
            }
            if (!sub_0000000142EDA110(*(Object_142EDADC0*)pArg4, (void**)pLocal3, (void**)pLocal5) && !sub_0000000142EDA110(*(Object_142EDADC0*)pArg4, (void**)pLocal5, (void**)pLocal3))
            {
                pLocal7 = (char*)pLocal7 - 8;
                sub_0000000142EE3B60(pLocal5, pLocal7);
            }
            pLocal4 = (Object_142EDADC0_1*)(&pLocal4->n08);
        }
        sub_0000000142EE3B60(pLocal4, pLocal3);
        pLocal5 = (Object_142EDADC0_4*)((char*)pLocal4 - 8);
        pLocal4 = (Object_142EDADC0_1*)(&pLocal4->n08);
        Object_142EDADC0_3* pLocal10 = (Object_142EDADC0_3*)pLocal2;
        for (; (void*)(&pLocal10->n08) < pLocal6; pLocal10 = (Object_142EDADC0_3*)(&pLocal10->n08), pLocal5 = (Object_142EDADC0_4*)((char*)pLocal5 - 8))
        {
            sub_0000000142EE3B60(pLocal10, pLocal5);
        }
        void* pLocal11 = (char*)pLocal3 - 8;
        for (; pLocal11 > pLocal7; pLocal11 = (char*)pLocal11 - 8, pLocal4 = (Object_142EDADC0_1*)(&pLocal4->n08))
        {
            sub_0000000142EE3B60(pLocal4, pLocal11);
        }
        pArg3 = (void*)((long long)pArg3 >> 1);
        sub_0000000142EDADC0(pLocal2, &pLocal5->n08, pArg3, *(Object_142EDADC0*)pArg4);
        pArg1 = pLocal4;
        pArg2 = &pLocal3->n08;
    }
    if ((long long)((char*)pArg2 - (char*)pArg1) >> 3 > 32)
    {
        sub_0000000142EE0AD0(pArg1, pArg2, *(Object_142EDADC0*)pArg4);
        return;
    }
    if (pArg2 > pArg1)
    {
        sub_0000000142EDCF20(pArg1, pArg2, *(Object_142EDADC0*)pArg4);
    }
}
