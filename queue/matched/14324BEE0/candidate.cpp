// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14324BEE0;
struct Object_14324BEE0_1;
struct Object_14324BEE0_2;
struct Object_14324BEE0_3;
struct Object_14324BEE0_4;
struct Object_14324BEE0_5;
struct Object_14324BEE0_6;
struct Object_14324BEE0_7;
struct Object_14324BEE0
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_14324BEE0_1
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_14324BEE0_5
{
    long long _unk0x00[4];
};
struct Object_14324BEE0_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0xC];
    int n1C;                            // 0x1C
    unsigned int n20;                   // 0x20
    char _unk0x24[0x4];
    Object_14324BEE0_5 a28[1];
};
struct Object_14324BEE0_3
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_14324BEE0_4
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_14324BEE0_6
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x18];
};
struct Object_14324BEE0_7
{
    long long _unk0x00[4];
};

void* sub_00000001431FBA20(int, int);   // 0x00000001431FBA20
bool sub_0000000143244B80(int*);   // 0x0000000143244B80
bool sub_000000014324B590(int*);   // 0x000000014324B590
bool sub_000000014324B5C0(int*);   // 0x000000014324B5C0
bool sub_000000014324B620(void*);   // 0x000000014324B620
int sub_000000014324B660(void*, int);   // 0x000000014324B660
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x000000014324BEE0
void sub_000000014324BEE0(Object_14324BEE0_2* pArg1, Object_14324BEE0_1* pArg2, Object_14324BEE0* pArg3)
{
    unsigned char nLocal1 = 1;
    Object_14324BEE0_3* pLocal2 = (Object_14324BEE0_3*)pArg2;
    Object_14324BEE0_4* pLocal3 = (Object_14324BEE0_4*)pArg3;
    do
    {
    } while (false);
    if (!sub_0000000143244B80((int*)pArg2))
    {
        pLocal2 = (Object_14324BEE0_3*)pArg3;
        nLocal1 = 0;
    }
    else
    {
        if (!sub_0000000143244B80((int*)pArg3))
        {
            nLocal1 = 0;
        }
    }
    if (nLocal1 && pArg3->n10 < pArg2->n10)
    {
        return;
    }
    unsigned int nLocal4 = 0;
    for (; nLocal4 < pArg1->n20; ++nLocal4)
    {
        if (*(int*)((char*)pArg1 + (unsigned long long)nLocal4 * 32 + 56) >= pLocal2->n10)
        {
            break;
        }
    }
    do
    {
    } while (false);
    if (nLocal1)
    {
        do
        {
        } while (false);
    }
    if (nLocal4 < pArg1->n20)
    {
        if (*(int*)((char*)pArg1 + (unsigned long long)nLocal4 * 32 + 56) == pLocal2->n10)
        {
            return;
        }
        if (nLocal1 && *(int*)((char*)pArg1 + (unsigned long long)nLocal4 * 32 + 56) <= pLocal3->n10)
        {
            return;
        }
        if (sub_000000014324B590((int*)(&pArg1->a28[nLocal4])))
        {
            return;
        }
    }
    if (sub_000000014324B620(pArg1->p08) && !sub_000000014324B5C0((int*)pLocal2))
    {
        if (nLocal1)
        {
            int nLocal5 = sub_000000014324B660(pArg1->p08, (pLocal3->n10 + pLocal2->n10) / 2);
            int nLocal6 = (int)(long long)sub_00000001431FBA20((pLocal3->n10 - pLocal2->n10) / 2, pArg1->n1C);
            pLocal2->n14 = nLocal5 - nLocal6;
            pLocal3->n14 = nLocal5 + nLocal6;
        }
        else
        {
            pLocal2->n14 = sub_000000014324B660(pArg1->p08, pLocal2->n10);
        }
    }
    if (nLocal4 > 0 && pLocal2->n14 < *(int*)((char*)pArg1 + (unsigned long long)(nLocal4 - 1) * 32 + 60))
    {
        return;
    }
    if (nLocal4 < pArg1->n20)
    {
        if (nLocal1)
        {
            if (pLocal3->n14 > *(int*)((char*)pArg1 + (unsigned long long)nLocal4 * 32 + 60))
            {
                return;
            }
        }
        else
        {
            if (pLocal2->n14 > *(int*)((char*)pArg1 + (unsigned long long)nLocal4 * 32 + 60))
            {
                return;
            }
        }
    }
    unsigned int nLocal7 = pArg1->n20 - 1;
    unsigned int nLocal8 = nLocal1 ? pArg1->n20 + 1 : pArg1->n20;
    int nLocal9 = pArg1->n20 - nLocal4;
    if (nLocal8 >= 192)
    {
        do
        {
        } while (false);
        return;
    }
    int nLocal10;
    while ((nLocal10 = nLocal9, --nLocal9, nLocal10))
    {
        *(Object_14324BEE0_7*)(&pArg1->a28[nLocal8]) = *(Object_14324BEE0_7*)(&pArg1->a28[nLocal7]);
        --nLocal8;
        --nLocal7;
    }
    *(Object_14324BEE0_7*)(&pArg1->a28[nLocal4]) = *(Object_14324BEE0_7*)pLocal2;
    ++pArg1->n20;
    do
    {
    } while (false);
    if (nLocal1)
    {
        *(Object_14324BEE0_7*)(&pArg1->a28[nLocal4 + 1]) = *(Object_14324BEE0_7*)pLocal3;
        ++pArg1->n20;
        do
        {
        } while (false);
    }
}
