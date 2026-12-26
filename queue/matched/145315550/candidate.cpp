// iblis: std:c++17
#include "intrin.h"

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403C39E0;
struct Object_145315550;
struct Object_145315550_1;
struct Object_145315550
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
};
struct Object_145315550_1
{
    unsigned char n00;                  // 0x00
};

void* data(void*);   // 0x0000000140396840
bool sub_00000001403BD2B0(void*, void*);   // 0x00000001403BD2B0
void* sub_00000001403C0520(void*);   // 0x00000001403C0520
void* sub_00000001403C39E0(Object_1403C39E0*, void*);   // 0x00000001403C39E0
void* size(void*);   // 0x00000001403E5730
extern "C" void* memcpy(void*, const void*, unsigned long long);
bool sub_0000000145318320(void*);   // 0x0000000145318320
void* sub_0000000145318A30(void*);   // 0x0000000145318A30
void* sub_000000014531BAC0(void*);   // 0x000000014531BAC0
void* sub_000000014531BB50(void*);   // 0x000000014531BB50
void* sub_000000014532ECC0(void*, unsigned long long);   // 0x000000014532ECC0
bool sub_00000001456913A0(void*, void*, int);   // 0x00000001456913A0

// 0x0000000145315550
bool sub_0000000145315550(Object_145315550* pArg1, unsigned char nArg2, void* pArg3, void* pArg4)
{
    if (nArg2)
    {
    }
    int nLocal1 = (int)(long long)size(pArg3);
    void* pLocal2 = data(pArg3);
    if (!sub_00000001456913A0(pArg4, pLocal2, nLocal1))
    {
        return false;
    }
    if (nArg2 && sub_0000000145318320(&pArg1->n50) && sub_000000014531BB50(pArg4))
    {
        void* pLocal5 = (void*)((long long)sub_0000000145318A30(&pArg1->n50) ^ (long long)sub_000000014532ECC0(data(pArg3), (unsigned long long)size(pArg3)));
        if (pLocal5 == sub_0000000145318A30(&pArg1->n50))
        {
            return false;
        }
        void* pLocal6 = sub_000000014531BAC0(pArg4);
        unsigned int nLocal7 = 0;
        unsigned char aLocal8[8];
        __stosb((unsigned char*)aLocal8, 0, 8);
        void* pLocal9 = sub_000000014531BB50(pArg4);
        memcpy(aLocal8, &pLocal9, 8);
        void* pLocal10;
        sub_00000001403C39E0((Object_1403C39E0*)pLocal6, &pLocal10);
        void* pLocal11;
        while (sub_00000001403BD2B0(&pLocal10, sub_00000001403C39E0((Object_1403C39E0*)pLocal6, &pLocal11)))
        {
            int nLocal12 = aLocal8[(unsigned long long)nLocal7 % 8];
            Object_145315550_1* pLocal13 = (Object_145315550_1*)sub_00000001403C0520(&pLocal10);
            char nLocal14 = (char)pLocal13->n00;
            pLocal13->n00 = (unsigned char)(nLocal14 ^ nLocal12);
            ++nLocal7;
        }
    }
    return true;
}
