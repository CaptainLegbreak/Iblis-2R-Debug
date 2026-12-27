// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "Fog/NarrowCast.h"

struct Object_1403C3130;
struct Object_144880790_1;
struct Object_144FB6790;
struct Object_144FB6790_1;
struct Object_144FB6790_2;
struct Object_144FB6790_3;
struct Object_144FB6790
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x17];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x17];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x17];
    unsigned char n78;                  // 0x78
};
struct Object_144FB6790_1
{
    float f00;                          // 0x00
};
struct Object_144FB6790_2
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_144FB6790_3
{
    Object_144FB6790_2* p00;            // 0x00
};

void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
// iblis: differs the pointer types here are ours, and the code is the same
struct Left_144FB6790_1403BD140 { void* p; };
struct Right_144FB6790_1403BD140 { void* p; };
void* operator<<(Left_144FB6790_1403BD140&, Right_144FB6790_1403BD140&);   // 0x00000001403BD140
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
bool sub_00000001403C3130(Object_1403C3130*);   // 0x00000001403C3130
void* sub_0000000140A1BFF0(void*, int);   // 0x0000000140A1BFF0
void* sub_0000000142AD8AA0(void*, void*);   // 0x0000000142AD8AA0
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_00000001431F8F70(void*, void*);   // 0x00000001431F8F70
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_00000001431F8FE0(void*, void*);   // 0x00000001431F8FE0
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_00000001431F9050(void*, void*);   // 0x00000001431F9050
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_000000014487EC50(void*);   // 0x000000014487EC50
void sub_000000014487F5D0(void*, void(*)(void*));   // 0x000000014487F5D0
void* sub_0000000144880790(Object_144880790_1*);   // 0x0000000144880790
void* sub_0000000144B0BEA0(void*, unsigned char);   // 0x0000000144B0BEA0
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_0000000144B16980(void*, float);   // 0x0000000144B16980
void* sub_0000000144FBACA0(void*);   // 0x0000000144FBACA0
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_0000000144FBACC0(void*);   // 0x0000000144FBACC0
// iblis: differs the pointer types here are ours, and the code is the same

// 0x0000000144FB6790
int sub_0000000144FB6790(Object_144FB6790* pArg1, Object_144FB6790_3* pArg2)
{
    if (pArg1->n00)
    {
        return pArg1->n00;
    }
    unsigned char nLocal1 = 32;
    unsigned char nLocal2 = 34;
    if (sub_000000014033EFC0(&pArg1->n08) > (void*)0)
    {
        void* pLocal3 = sub_0000000144B0BEA0((*(Left_144FB6790_1403BD140*)(sub_0000000144B0BEA0(sub_0000000144B0BEA0(sub_00000001403BD1A0(pArg2, (void*)"TITLE"), 32), 34)) << *(Right_144FB6790_1403BD140*)(&pArg1->n08)), 34);
        sub_000000014487F5D0(pLocal3, (void(*)(void*))sub_000000014487EC50);
    }
    void* pLocal4 = sub_00000001403BD1A0(pArg2, (void*)"# Created by Diablo II engine.");
    sub_000000014487F5D0(pLocal4, (void(*)(void*))sub_000000014487EC50);
    void* pLocal5 = sub_0000000144B0BEA0(sub_00000001403BD1A0(pArg2, (void*)"DOMAIN_MIN"), 32);
    void* pLocal6 = &pArg1->n30;
    float fLocal7 = ((Object_144FB6790_1*)sub_0000000142AD8AA0(pLocal6, 0))->f00;
    void* pLocal8 = sub_0000000144B0BEA0(sub_0000000144B16980(pLocal5, fLocal7), 32);
    void* pLocal9 = &pArg1->n30;
    float fLocal10 = ((Object_144FB6790_1*)sub_0000000142AD8AA0(pLocal9, (void*)1))->f00;
    void* pLocal11 = sub_0000000144B0BEA0(sub_0000000144B16980(pLocal8, fLocal10), 32);
    void* pLocal12 = &pArg1->n30;
    float fLocal13 = ((Object_144FB6790_1*)sub_0000000142AD8AA0(pLocal12, (void*)2))->f00;
    void* pLocal14 = sub_0000000144B16980(pLocal11, fLocal13);
    sub_000000014487F5D0(pLocal14, (void(*)(void*))sub_000000014487EC50);
    void* pLocal15 = sub_0000000144B0BEA0(sub_00000001403BD1A0(pArg2, (void*)"DOMAIN_MAX"), 32);
    void* pLocal16 = &pArg1->n48;
    float fLocal17 = ((Object_144FB6790_1*)sub_0000000142AD8AA0(pLocal16, 0))->f00;
    void* pLocal18 = sub_0000000144B0BEA0(sub_0000000144B16980(pLocal15, fLocal17), 32);
    void* pLocal19 = &pArg1->n48;
    float fLocal20 = ((Object_144FB6790_1*)sub_0000000142AD8AA0(pLocal19, (void*)1))->f00;
    void* pLocal21 = sub_0000000144B0BEA0(sub_0000000144B16980(pLocal18, fLocal20), 32);
    void* pLocal22 = &pArg1->n48;
    float fLocal23 = ((Object_144FB6790_1*)sub_0000000142AD8AA0(pLocal22, (void*)2))->f00;
    void* pLocal24 = sub_0000000144B16980(pLocal21, fLocal23);
    sub_000000014487F5D0(pLocal24, (void(*)(void*))sub_000000014487EC50);
    if (sub_0000000144FBACA0(&pArg1->n60) > (void*)0)
    {
        int nLocal25 = sub_0000000140382210((unsigned long long)(sub_0000000144FBACA0(&pArg1->n60)));
        void* pLocal26 = sub_0000000144B0BEA0(sub_00000001403BD1A0(pArg2, (void*)"LUT_1D_SIZE"), 32);
        void* pLocal27 = sub_0000000140A1BFF0(pLocal26, nLocal25);
        sub_000000014487F5D0(pLocal27, (void(*)(void*))sub_000000014487EC50);
        int nLocal28 = 0;
        for (; nLocal28 < nLocal25 && sub_00000001403C3130((Object_1403C3130*)(&((char*)pArg2)[pArg2->p00->n04])); ++nLocal28)
        {
            void* pLocal29 = &pArg1->n60;
            void* pLocal30 = sub_00000001431F8F70(pLocal29, (void*)(long long)nLocal28);
            void* pLocal31 = sub_0000000144B0BEA0(sub_0000000144B16980(pArg2, ((Object_144FB6790_1*)sub_0000000142AD8AA0(pLocal30, 0))->f00), 32);
            void* pLocal32 = &pArg1->n60;
            void* pLocal33 = sub_00000001431F8F70(pLocal32, (void*)(long long)nLocal28);
            float fLocal34 = ((Object_144FB6790_1*)sub_0000000142AD8AA0(pLocal33, (void*)1))->f00;
            void* pLocal35 = sub_0000000144B0BEA0(sub_0000000144B16980(pLocal31, fLocal34), 32);
            void* pLocal36 = &pArg1->n60;
            void* pLocal37 = sub_00000001431F8F70(pLocal36, (void*)(long long)nLocal28);
            float fLocal38 = ((Object_144FB6790_1*)sub_0000000142AD8AA0(pLocal37, (void*)2))->f00;
            void* pLocal39 = sub_0000000144B16980(pLocal35, fLocal38);
            sub_000000014487F5D0(pLocal39, (void(*)(void*))sub_000000014487EC50);
        }
    }
    else
    {
        int nLocal40 = sub_0000000140382210((unsigned long long)(sub_0000000144FBACC0(&pArg1->n78)));
        void* pLocal41 = sub_0000000144B0BEA0(sub_00000001403BD1A0(pArg2, (void*)"LUT_3D_SIZE"), 32);
        void* pLocal42 = sub_0000000140A1BFF0(pLocal41, nLocal40);
        sub_000000014487F5D0(pLocal42, (void(*)(void*))sub_000000014487EC50);
        int nLocal43 = 0;
        for (; nLocal43 < nLocal40 && sub_00000001403C3130((Object_1403C3130*)(&((char*)pArg2)[pArg2->p00->n04])); ++nLocal43)
        {
            int nLocal44 = 0;
            for (; nLocal44 < nLocal40 && sub_00000001403C3130((Object_1403C3130*)(&((char*)pArg2)[pArg2->p00->n04])); ++nLocal44)
            {
                int nLocal45 = 0;
                for (; nLocal45 < nLocal40 && sub_00000001403C3130((Object_1403C3130*)(&((char*)pArg2)[pArg2->p00->n04])); ++nLocal45)
                {
                    void* pLocal46 = &pArg1->n78;
                    void* pLocal47 = sub_00000001431F9050(pLocal46, (void*)(long long)nLocal45);
                    void* pLocal48 = sub_00000001431F8FE0(pLocal47, (void*)(long long)nLocal44);
                    void* pLocal49 = sub_00000001431F8F70(pLocal48, (void*)(long long)nLocal43);
                    void* pLocal50 = sub_0000000144B0BEA0(sub_0000000144B16980(pArg2, ((Object_144FB6790_1*)sub_0000000142AD8AA0(pLocal49, 0))->f00), 32);
                    void* pLocal51 = &pArg1->n78;
                    void* pLocal52 = sub_00000001431F9050(pLocal51, (void*)(long long)nLocal45);
                    void* pLocal53 = sub_00000001431F8FE0(pLocal52, (void*)(long long)nLocal44);
                    void* pLocal54 = sub_00000001431F8F70(pLocal53, (void*)(long long)nLocal43);
                    float fLocal55 = ((Object_144FB6790_1*)sub_0000000142AD8AA0(pLocal54, (void*)1))->f00;
                    void* pLocal56 = sub_0000000144B0BEA0(sub_0000000144B16980(pLocal50, fLocal55), 32);
                    void* pLocal57 = &pArg1->n78;
                    void* pLocal58 = sub_00000001431F9050(pLocal57, (void*)(long long)nLocal45);
                    void* pLocal59 = sub_00000001431F8FE0(pLocal58, (void*)(long long)nLocal44);
                    void* pLocal60 = sub_00000001431F8F70(pLocal59, (void*)(long long)nLocal43);
                    float fLocal61 = ((Object_144FB6790_1*)sub_0000000142AD8AA0(pLocal60, (void*)2))->f00;
                    void* pLocal62 = sub_0000000144B16980(pLocal56, fLocal61);
                    sub_000000014487F5D0(pLocal62, (void(*)(void*))sub_000000014487EC50);
                }
            }
        }
    }
    sub_0000000144880790((Object_144880790_1*)pArg2);
    return sub_00000001403C3130((Object_1403C3130*)(&((char*)pArg2)[pArg2->p00->n04])) ? 0 : 11;
}
