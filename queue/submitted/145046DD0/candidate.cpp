// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


typedef struct Object_145047600 Object_145047600;
typedef struct Object_145047690 Object_145047690;
typedef struct Object_145047690_1 Object_145047690_1;
typedef struct Object_145046DD0 Object_145046DD0;
typedef struct Object_145046DD0_1 Object_145046DD0_1;
typedef struct Object_145046DD0_2 Object_145046DD0_2;
struct Object_145046DD0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_145046DD0_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    void* p18;                          // 0x18
};
struct Object_145046DD0_2
{
    void* p00;                          // 0x00
};

long long sub_0000000140883D30(unsigned long long);   // 0x0000000140883D30
void* sub_0000000145047600(Object_145047600*, Object_145047600*, void**);   // 0x0000000145047600
void* sub_0000000145047690(Object_145047690_1*, void*, Object_145047690*);   // 0x0000000145047690
void sub_00000001450479E0(void*, void*, void*, void*);   // 0x00000001450479E0
void* sub_0000000145047FE0(void*, void*);   // 0x0000000145047FE0
void sub_0000000145049350(void*);   // 0x0000000145049350
void* sub_000000014504A610(void*, void*);   // 0x000000014504A610
void sub_000000014504A790(void*, void*, void*, void*);   // 0x000000014504A790
void sub_000000014504AB30(void*, void*, void*);   // 0x000000014504AB30
void* sub_000000014504AE40(void*);   // 0x000000014504AE40
void sub_000000014504B7A0(void*, void*, void*);   // 0x000000014504B7A0
void* sub_000000014504BE10(void*, void*, void*, void*);   // 0x000000014504BE10
void sub_000000014504BF50(void*, void*, void*, void*);   // 0x000000014504BF50
void sub_000000014504C1F0(void);   // 0x000000014504C1F0
void* sub_000000014504C250(void*, void*);   // 0x000000014504C250
void sub_000000014504CDD0(void*, void*, void*);   // 0x000000014504CDD0
void* sub_000000014504D130(void*);   // 0x000000014504D130

// 0x0000000145046DD0
void sub_0000000145046DD0(void* pArg1, Object_145046DD0* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = pArg2->p10;
    unsigned long long nLocal2 = (unsigned long long)sub_0000000140883D30((unsigned long long)sub_0000000145047FE0(pArg3, pArg4));
    Object_145046DD0_1* pLocal3 = (Object_145046DD0_1*)pArg1;
    Object_145046DD0_2* pLocal4 = (Object_145046DD0_2*)(&pLocal3->n10);
    void* pLocal5 = pLocal3->p08;
    void* pLocal6 = pLocal4->p00;
    unsigned long long nLocal7 = (long long)((char*)pLocal3->p18 - (char*)pLocal6) >> 3;
    if (nLocal2 == 0)
    {
    }
    else
    {
        if (nLocal2 > nLocal7)
        {
            void* pLocal8;
            if ((void*)nLocal2 > (char*)sub_000000014504D130(pArg1) - (pLocal8 = (void*)((long long)((char*)pLocal6 - (char*)pLocal5) >> 3)))
            {
                sub_000000014504C1F0();
            }
            void* pLocal9 = (char*)pLocal8 + nLocal2;
            void* pLocal10 = sub_000000014504A610(pArg1, pLocal9);
            void* pLocal11 = sub_000000014504AE40(pArg1);
            void* pLocal12 = sub_000000014504C250(pLocal11, pLocal10);
            unsigned long long nLocal13 = (long long)((char*)pLocal1 - (char*)pLocal5) >> 3;
            void* pLocal14 = (void**)((void**)pLocal12 + (nLocal13)) + (nLocal2);
            void* pLocal15 = pLocal14;
            if (true)
            {
                sub_00000001450479E0(pArg1, pArg3, pArg4, (void**)pLocal12 + (nLocal13));
                pLocal15 = (void**)pLocal12 + (nLocal13);
                if (nLocal2 == 1 && pLocal1 == pLocal6)
                {
                    sub_000000014504BF50(pArg1, pLocal5, pLocal6, pLocal12);
                }
                else
                {
                    sub_000000014504BE10(pArg1, pLocal5, pLocal1, pLocal12);
                    pLocal15 = pLocal12;
                    sub_000000014504BE10(pArg1, pLocal1, pLocal6, (void**)((void**)pLocal12 + (nLocal13)) + (nLocal2));
                }
            }
            else
            {
                if (false)
                {
                    sub_000000014504AB30(pArg1, pLocal15, pLocal14);
                    void* pLocal16 = sub_000000014504AE40(pArg1);
                    sub_000000014504CDD0(pLocal16, pLocal12, pLocal10);
                }
            }
            sub_000000014504A790(pArg1, pLocal12, pLocal9, pLocal10);
        }
        else
        {
            void* pLocal17;
            if (nLocal2 < (unsigned long long)(pLocal17 = (void*)((long long)((char*)pLocal6 - (char*)pLocal1) >> 3)))
            {
                pLocal4->p00 = sub_000000014504BE10(pArg1, (char*)pLocal6 - (nLocal2 << 3), pLocal6, pLocal6);
                sub_0000000145047600((Object_145047600*)pLocal1, (Object_145047600*)((char*)pLocal6 - (nLocal2 << 3)), (void**)pLocal6);
                sub_000000014504AB30(pArg1, pLocal1, (void**)pLocal1 + (nLocal2));
                if (true)
                {
                    sub_00000001450479E0(pArg1, pArg3, pArg4, pLocal1);
                }
                else
                {
                    if (false)
                    {
                        if (true)
                        {
                            sub_000000014504BE10(pArg1, (void**)pLocal1 + (nLocal2), (void**)pLocal1 + (nLocal2 * 2), pLocal1);
                        }
                        else
                        {
                            if (false)
                            {
                                sub_000000014504B7A0(pArg1, pLocal1, pLocal6);
                                sub_000000014504AB30(pArg1, (void**)pLocal1 + (nLocal2), pLocal4->p00);
                                pLocal4->p00 = pLocal1;
                            }
                        }
                        sub_0000000145047690((Object_145047690_1*)((void**)pLocal1 + (nLocal2 * 2)), pLocal4->p00, (Object_145047690*)((void**)pLocal1 + (nLocal2)));
                        sub_000000014504AB30(pArg1, pLocal6, pLocal4->p00);
                        pLocal4->p00 = pLocal6;
                    }
                }
            }
            else
            {
                void* pLocal18 = (void**)pLocal1 + (nLocal2);
                pLocal4->p00 = sub_000000014504BE10(pArg1, pLocal1, pLocal6, pLocal18);
                sub_000000014504AB30(pArg1, pLocal1, pLocal6);
                if (true)
                {
                    sub_00000001450479E0(pArg1, pArg3, pArg4, pLocal1);
                }
                else
                {
                    if (false)
                    {
                        if (true)
                        {
                            sub_000000014504BE10(pArg1, pLocal18, pLocal4->p00, pLocal1);
                        }
                        else
                        {
                            if (false)
                            {
                                sub_000000014504B7A0(pArg1, pLocal1, pLocal6);
                                sub_000000014504AB30(pArg1, pLocal18, pLocal4->p00);
                                pLocal4->p00 = pLocal1;
                            }
                        }
                        sub_000000014504AB30(pArg1, pLocal18, pLocal4->p00);
                        pLocal4->p00 = pLocal6;
                    }
                }
            }
            sub_000000014504B7A0(pArg1, pLocal1, pLocal6);
        }
    }
    sub_0000000145049350(pArg2);
}
