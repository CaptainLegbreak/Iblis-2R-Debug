#include "intrin.h"

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1403C39E0;
struct Object_145315360;
struct Object_145315360_1;
struct Object_145315360_2;
struct Object_145315360
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
};
struct Object_145315360_1
{
    unsigned char n00;                  // 0x00
};
struct Object_145315360_2
{
    void* _unk0x00[5];
};

void* Name_143507760(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
// iblis: differs written as a plain call: the string here is a bare pointer
bool sub_00000001403BD2B0(void*, void*);   // 0x00000001403BD2B0
void* sub_00000001403C0520(void*);   // 0x00000001403C0520
void* sub_00000001403C39E0(Object_1403C39E0*, void*);   // 0x00000001403C39E0
extern "C" void* memcpy(void*, const void*, unsigned long long);
bool sub_0000000145318320(void*);   // 0x0000000145318320
void* sub_0000000145318A30(void*);   // 0x0000000145318A30
void* sub_000000014531BAC0(void*);   // 0x000000014531BAC0
void sub_000000014531CF20(void*, void*);   // 0x000000014531CF20
void* sub_000000014532ECC0(void*, unsigned long long);   // 0x000000014532ECC0
void* sub_0000000145691A60(void*, void*);   // 0x0000000145691A60

// 0x0000000145315360
void* sub_0000000145315360(Object_145315360* pArg1, void* pArg2, unsigned char nArg3, void* pArg4)
{
    if (nArg3 && sub_0000000145318320(&pArg1->n50))
    {
        void* pLocal1 = sub_0000000145318A30(&pArg1->n50);
        void* pLocal2 = sub_000000014531BAC0(pArg4);
        void* pLocal3 = sub_000000014033EFC0(pLocal2);
        void* pLocal4 = sub_000000014033DF70(pLocal2);
        void* pLocal5 = (void*)((long long)pLocal1 ^ (long long)sub_000000014532ECC0(pLocal4, (unsigned long long)pLocal3));
        sub_000000014531CF20(pArg4, pLocal5);
        unsigned int nLocal6 = 0;
        unsigned char aLocal7[8];
        __stosb((unsigned char*)aLocal7, 0, 8);
        memcpy(aLocal7, &pLocal5, 8);
        void* pLocal8;
        sub_00000001403C39E0((Object_1403C39E0*)pLocal2, &pLocal8);
        void* pLocal9;
        while (sub_00000001403BD2B0(&pLocal8, sub_00000001403C39E0((Object_1403C39E0*)pLocal2, &pLocal9)))
        {
            int nLocal10 = aLocal7[(unsigned long long)nLocal6 % 8];
            Object_145315360_1* pLocal11 = (Object_145315360_1*)sub_00000001403C0520(&pLocal8);
            char nLocal12 = (char)pLocal11->n00;
            pLocal11->n00 = (unsigned char)(nLocal12 ^ nLocal10);
            ++nLocal6;
        }
    }
    Object_145315360_2 tLocal13;
    sub_0000000145691A60(pArg4, &tLocal13);
    if (nArg3)
    {
    }
    Name_143507760(pArg2, &tLocal13);
    FreeBuffer(*(Buffer*)(&tLocal13));
    return pArg2;
}
