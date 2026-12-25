// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
typedef struct Entry16_8p_4 Entry16_8p_4;


typedef struct Object_1441B61A0 Object_1441B61A0;
typedef struct Object_1441B7260 Object_1441B7260;
typedef struct Object_1441B6380 Object_1441B6380;
typedef struct Object_1441B6380_1 Object_1441B6380_1;
typedef struct Object_1441B6380_2 Object_1441B6380_2;
struct Entry16_8p_4
{
    void* p00;
    int n08;
};
struct Object_1441B6380
{
    void* p00;                          // 0x00
    char _unk0x08[0x4];
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
};
struct Object_1441B6380_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    char _unk0x02[0x14];
    unsigned char n16;                  // 0x16
};
struct Object_1441B6380_2
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    int n18;                            // 0x18
};

extern char g_0000000149C9D6C8[];   // 0x0000000149C9D6C8
void* memcpy(void*, const void*, unsigned long long);
void* memset(void*, int, unsigned long long);
int memcmp(const void*, const void*, unsigned long long);
void* memchr(const void*, int, unsigned long long);
int sub_00000001441B61A0(Object_1441B61A0*);   // 0x00000001441B61A0
void sub_00000001441B7260(Object_1441B7260*);   // 0x00000001441B7260

// 0x00000001441B6380
int sub_00000001441B6380(Object_1441B6380* pArg1, Object_1441B6380_2* pArg2)
{
    Object_1441B6380_1* pLocal1 = (Object_1441B6380_1*)((char*)pArg1->p00 + pArg1->n10);
    int nLocal2 = pArg1->n0C - pArg1->n10;
    if (sub_00000001441B61A0((Object_1441B61A0*)pArg1))
    {
        return 0;
    }
    if (pArg1->n18 == 0)
    {
        if (nLocal2 < 27)
        {
            return 0;
        }
        if (memcmp(pLocal1, g_0000000149C9D6C8, 4))
        {
            goto L_41B6684;
        }
        int nLocal3;
        if (nLocal2 < (nLocal3 = ((unsigned char*)pLocal1)[26] + 27))
        {
            return 0;
        }
        int nLocal4 = 0;
        for (; nLocal4 < ((unsigned char*)pLocal1)[26]; ++nLocal4)
        {
            pArg1->n1C = ((unsigned char*)pLocal1)[nLocal4 + 27] + pArg1->n1C;
        }
        pArg1->n18 = nLocal3;
    }
    if (pArg1->n1C + pArg1->n18 > nLocal2)
    {
        return 0;
    }
    int nLocal5;
    memcpy(&nLocal5, &pLocal1->n16, 4);
    memset(&pLocal1->n16, 0, 4);
    Entry16_8p_4 aLocal6[] = 
    {
        {pLocal1, pArg1->n18},
        {&((char*)pLocal1)[pArg1->n18], pArg1->n1C}
    };
    sub_00000001441B7260((Object_1441B7260*)aLocal6);
    if (memcmp(&nLocal5, &pLocal1->n16, 4))
    {
        memcpy(&pLocal1->n16, &nLocal5, 4);
    }
    else
    {
        void* pLocal7 = (char*)pArg1->p00 + pArg1->n10;
        if (pArg2)
        {
            pArg2->p00 = pLocal7;
            pArg2->n08 = pArg1->n18;
            pArg2->p10 = &((char*)pLocal7)[pArg1->n18];
            pArg2->n18 = pArg1->n1C;
        }
        pArg1->n14 = 0;
        int nLocal8 = pArg1->n18 + pArg1->n1C;
        pArg1->n10 += nLocal8;
        pArg1->n18 = 0;
        pArg1->n1C = 0;
        return nLocal8;
    }
L_41B6684:;
    pArg1->n18 = 0;
    pArg1->n1C = 0;
    void* pLocal9 = memchr(&pLocal1->n01, 79, (long long)(nLocal2 - 1));
    if (pLocal9 == 0)
    {
        pLocal9 = (char*)pArg1->p00 + pArg1->n0C;
    }
    pArg1->n10 = (int)(long long)((char*)pLocal9 - (char*)pArg1->p00);
    return -(long long)((char*)pLocal9 - (char*)pLocal1);
}
