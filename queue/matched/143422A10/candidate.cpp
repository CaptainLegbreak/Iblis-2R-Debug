// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_143422080;
struct Object_143422880;
struct Object_143423360;
struct Object_143422A10;
struct Object_143422A10_1;
struct Object_143422A10
{
    char _unk0x00[0x8];
    unsigned char a08[12];
    unsigned char a14[6];
    unsigned char a1A[6];
    int n20;                            // 0x20
    char _unk0x24[0x4];
    void* p28;                          // 0x28
    unsigned char n30;                  // 0x30
    char _unk0x31[0x9F];
    void* pD0;                          // 0xD0
    unsigned char nD8;                  // 0xD8
};
struct Object_143422A10_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

void* sub_0000000140AD1FB0(void*, int);   // 0x0000000140AD1FB0
char sub_0000000143421720(int);   // 0x0000000143421720
void* sub_0000000143422080(Object_143422080*, Object_143422080*);   // 0x0000000143422080
void* sub_0000000143422300();   // 0x0000000143422300
void sub_0000000143422880(Object_143422880*);   // 0x0000000143422880
void sub_0000000143423360(Object_143423360*, int*);   // 0x0000000143423360
int sub_0000000143453C70(void*, void*, int, void*);   // 0x0000000143453C70
// iblis: differs the result is used here
int sub_0000000143453CC0(void*, void*, int, void*);   // 0x0000000143453CC0
// iblis: differs the result is used here
extern "C" void* memcpy(void*, const void*, unsigned long long);
void sub_000000014533D970(void*, void*);   // 0x000000014533D970
void* sub_000000014533DA20(void*);   // 0x000000014533DA20
void sub_000000014533DB30(void*);   // 0x000000014533DB30

// 0x0000000143422A10
void* sub_0000000143422A10(Object_143422A10* pArg1, void* pArg2, char nArg3)
{
    pArg1->nD8 = 0;
    if (pArg1->pD0 != pArg1->p28)
    {
        sub_000000014533DB30(pArg1->pD0);
    }
    pArg1->pD0 = 0;
    if (pArg1->p28 != &pArg1->n30)
    {
        sub_000000014533DB30(pArg1->p28);
        pArg1->p28 = &pArg1->n30;
    }
    do
    {
        long long aLocal1[5];
        __stosb((unsigned char*)aLocal1, 0, 40);
        int aLocal2[5];
        __stosb((unsigned char*)aLocal2, 0, 20);
        if (!pArg2)
        {
            return sub_0000000143422080((Object_143422080*)pArg1, (Object_143422080*)sub_0000000143422300());
        }
        pArg1->a1A[0] = 0;
        pArg1->a14[0] = 0;
        pArg1->a08[0] = 0;
        int nLocal3 = 0;
        int nLocal4 = nArg3 ? sub_0000000143453CC0(pArg2, pArg1->p28, 157, &nLocal3) : sub_0000000143453C70(pArg2, pArg1->p28, 157, &nLocal3);
        if (nLocal3 == 15 || nLocal4 >= 157)
        {
            pArg1->p28 = sub_000000014533DA20((void*)(long long)(nLocal4 + 1));
            if (!pArg1->p28)
            {
                pArg1->p28 = &pArg1->n30;
                break;
            }
            nLocal3 = 0;
            nLocal4 = nArg3 ? sub_0000000143453CC0(pArg2, pArg1->p28, nLocal4 + 1, &nLocal3) : sub_0000000143453C70(pArg2, pArg1->p28, nLocal4 + 1, &nLocal3);
        }
        if (sub_0000000143421720(nLocal3) || nLocal3 == -124)
        {
            break;
        }
        pArg1->n20 = nLocal4;
        aLocal1[0] = (long long)pArg1->p28;
        Object_143422A10_1* pLocal5 = (Object_143422A10_1*)aLocal1[0];
        int nLocal6 = 1;
        while ((pLocal5 = (Object_143422A10_1*)sub_0000000140AD1FB0((void*)aLocal1[nLocal6 - 1], 95), pLocal5) && nLocal6 < 4)
        {
            aLocal1[nLocal6] = (long long)(&pLocal5->n01);
            aLocal2[nLocal6 - 1] = (int)(long long)((char*)pLocal5 - aLocal1[nLocal6 - 1]);
            ++nLocal6;
        }
        pLocal5 = (Object_143422A10_1*)sub_0000000140AD1FB0((void*)aLocal1[nLocal6 - 1], 64);
        void* pLocal7 = sub_0000000140AD1FB0((void*)aLocal1[nLocal6 - 1], 46);
        if (pLocal5 || pLocal7)
        {
            if (!pLocal5 || (pLocal7 && pLocal5 > pLocal7))
            {
                pLocal5 = (Object_143422A10_1*)pLocal7;
            }
            aLocal2[nLocal6 - 1] = (int)(long long)((char*)pLocal5 - aLocal1[nLocal6 - 1]);
        }
        else
        {
            aLocal2[nLocal6 - 1] = nLocal4 - (int)(aLocal1[nLocal6 - 1] - (long long)pArg1->p28);
        }
        if (aLocal2[0] >= 12)
        {
            break;
        }
        int nLocal8 = 1;
        if (aLocal2[0] > 0)
        {
            sub_000000014533D970(pArg1->p28, (void*)1);
            memcpy(pArg1->a08, pArg1->p28, (long long)aLocal2[0]);
            pArg1->a08[aLocal2[0]] = 0;
        }
        if (aLocal2[1] == 4 && (((char)((unsigned char*)((void*)aLocal1[1]))[0] >= 97 && (char)((unsigned char*)((void*)aLocal1[1]))[0] <= 122) || ((char)((unsigned char*)((void*)aLocal1[1]))[0] >= 65 && (char)((unsigned char*)((void*)aLocal1[1]))[0] <= 90)) && (((char)((unsigned char*)((void*)aLocal1[1]))[1] >= 97 && (char)((unsigned char*)((void*)aLocal1[1]))[1] <= 122) || ((char)((unsigned char*)((void*)aLocal1[1]))[1] >= 65 && (char)((unsigned char*)((void*)aLocal1[1]))[1] <= 90)) && (((char)((unsigned char*)((void*)aLocal1[1]))[2] >= 97 && (char)((unsigned char*)((void*)aLocal1[1]))[2] <= 122) || ((char)((unsigned char*)((void*)aLocal1[1]))[2] >= 65 && (char)((unsigned char*)((void*)aLocal1[1]))[2] <= 90)) && (((char)((unsigned char*)((void*)aLocal1[1]))[3] >= 97 && (char)((unsigned char*)((void*)aLocal1[1]))[3] <= 122) || ((char)((unsigned char*)((void*)aLocal1[1]))[3] >= 65 && (char)((unsigned char*)((void*)aLocal1[1]))[3] <= 90)))
        {
            sub_000000014533D970((void*)aLocal1[1], (void*)1);
            memcpy(pArg1->a14, (const void*)aLocal1[1], (long long)aLocal2[1]);
            pArg1->a14[aLocal2[1]] = 0;
            ++nLocal8;
        }
        if (aLocal2[nLocal8] == 2 || aLocal2[nLocal8] == 3)
        {
            sub_000000014533D970((void*)aLocal1[nLocal8], (void*)1);
            memcpy(pArg1->a1A, (const void*)aLocal1[nLocal8], (long long)aLocal2[nLocal8]);
            pArg1->a1A[aLocal2[nLocal8]] = 0;
            ++nLocal8;
        }
        else
        {
            if (!aLocal2[nLocal8])
            {
                ++nLocal8;
            }
        }
        if (aLocal2[nLocal8] > 0)
        {
            pArg1->n20 = (int)(aLocal1[nLocal8] - (long long)pArg1->p28);
        }
        nLocal3 = 0;
        sub_0000000143423360((Object_143423360*)pArg1, &nLocal3);
        if (sub_0000000143421720(nLocal3))
        {
            break;
        }
        return pArg1;
    } while (false);
    sub_0000000143422880((Object_143422880*)pArg1);
    return pArg1;
}
