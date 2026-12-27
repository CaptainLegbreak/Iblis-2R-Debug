// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Object_14085A120;
struct Object_14085A120_1;
struct Object_14085A120_10;
struct Object_14085A120_2;
struct Object_14085A120_3;
struct Object_14085A120_4;
struct Object_14085A120_5;
struct Object_14085A120_6;
struct Object_14085A120_7;
struct Object_14085A120_8;
struct Object_14085A120_9;
struct Object_14085F5B0;
struct Object_1408E0D90;
struct UNIT;
struct Object_14085A120_10
{
    char _unk0x00[0x10];
};
struct Object_14085A120_9
{
    char _unk0x00[0x20];
};
struct Object_14085A120_8
{
    char _unk0x00[0x10];
};
struct Object_14085A120_7
{
    char _unk0x00[0xD0];
};
struct Object_14085A120_6
{
    char _unk0x00[0x10];
};
struct Object_14085A120_5
{
    char _unk0x00[0x100];
};
struct Object_14085A120_4
{
    char _unk0x00[0x10];
};
struct Object_14085A120_3
{
    char _unk0x00[0x8];
    unsigned short an08[1];                 // 0x08
    char _unk0x0A[0xA];
    int an14[1];                            // 0x14
    char _unk0x18[0x10];
    int an28[1];                            // 0x28
};
struct Object_14085A120_2
{
    char _unk0x00[0x18];
};
struct Object_14085A120_1
{
    char _unk0x00[0x18];
};
struct Object_14085A120
{
    char _unk0x00[0x10];
    short n10;                              // 0x10
    char _unk0x12[0x2];
    int n14;                                // 0x14
    int n18;                                // 0x18
    unsigned char n1C;                      // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                      // 0x20
};

void* from_c_str(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_000000014039EFD0(void*);   // 0x000000014039EFD0
// iblis: differs the types here are placeholders, and the code is the same
int DataTablesGetNumStats(unsigned char);   // 0x000000014070C520
int sub_000000014085F530(void*, void*, ...);   // 0x000000014085F530
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014085F5B0(Object_14085F5B0*, void*, int*);   // 0x000000014085F5B0
bool sub_000000014085FB20(void*, void*);   // 0x000000014085FB20
void* sub_0000000140860B90(void*);   // 0x0000000140860B90
int sub_0000000140860BB0(void*);   // 0x0000000140860BB0
void* sub_00000001408611A0(void*, void*);   // 0x00000001408611A0
void* sub_0000000140861210(void*, void*, void*);   // 0x0000000140861210
bool sub_00000001408E0D90(Object_1408E0D90*, int, void*, int);   // 0x00000001408E0D90
void* sub_0000000140A8FA20(void*);   // 0x0000000140A8FA20
int sub_0000000140AE79A0(unsigned char, UNIT*, UNIT*, int);   // 0x0000000140AE79A0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* StrGetStringByKey(void*);   // 0x0000000140F44630
void* bcStrCat(void*, void*, void*);   // 0x0000000143776B80

// 0x000000014085A120
void sub_000000014085A120(UNIT* pArg1, UNIT* pArg2, Object_14085A120* pArg3)
{
    Object_14085A120* pLocal1 = pArg3;
    Object_14085A120* pLocal2 = pLocal1;
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg1);
    void* pLocal4 = &pLocal1->n20;
    int nLocal5 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0xD90);
    Object_14085A120_1 tLocal6;
    void* pLocal7 = sub_0000000140861210(pLocal4, &tLocal6, &nLocal5);
    void* pLocal8 = &pLocal1->n20;
    Object_14085A120_2 tLocal9;
    void* pLocal10 = sub_00000001408611A0(pLocal8, &tLocal9);
    if (sub_000000014085FB20(pLocal7, pLocal10))
    {
        Object_14085A120_3* pLocal11 = (Object_14085A120_3*)sub_0000000140A8FA20(pArg2);
        if (pLocal11)
        {
            if (pLocal1->n18 == 0 && pLocal1->n1C)
            {
                Object_14085A120_4 tLocal12;
                Object_14085A120_4* pLocal13 = &tLocal12;
                void* pLocal14 = StrGetStringByKey(from_c_str(pLocal13, (void*)"newline"));
                void* pLocal15 = (void*)(unsigned long long)(unsigned int)sub_0000000140860BB0(pLocal2);
                void* pLocal16 = sub_0000000140860B90(pLocal2);
                bcStrCat(pLocal16, pLocal15, pLocal14);
            }
            void* pLocal17 = sub_000000014039EFD0(pArg2);
            for (int nLocal18 = 0; nLocal18 < 5; ++nLocal18)
            {
                int nLocal19 = pLocal11->an08[nLocal18];
                if (nLocal19 < 0 || nLocal19 >= DataTablesGetNumStats(nLocal3))
                    continue;
                Object_1408E0D90* pLocal20 = (Object_1408E0D90*)((void*)DataTablesGetItemStatCost(nLocal3, nLocal19));
                if (!pLocal20)
                    continue;
                int nLocal21 = sub_0000000140AE79A0(nLocal3, pArg2, pArg1, pLocal11->an28[nLocal18]);
                int nLocal22 = pLocal11->an14[nLocal18];
                Object_14085A120_5 tLocal23;
                if (sub_00000001408E0D90(pLocal20, nLocal21, &tLocal23, nLocal22))
                {
                    void* pLocal24 = (void*)(unsigned long long)(unsigned int)sub_0000000140860BB0(pLocal2);
                    void* pLocal25 = sub_0000000140860B90(pLocal2);
                    bcStrCat(pLocal25, pLocal24, &tLocal23);
                    Object_14085A120_6 tLocal26;
                    Object_14085A120_6* pLocal27 = &tLocal26;
                    void* pLocal28 = StrGetStringByKey(from_c_str(pLocal27, (void*)"newline"));
                    void* pLocal29 = (void*)(unsigned long long)(unsigned int)sub_0000000140860BB0(pLocal2);
                    void* pLocal30 = sub_0000000140860B90(pLocal2);
                    bcStrCat(pLocal30, pLocal29, pLocal28);
                }
            }
            Object_14085A120_7 tLocal31;
            sub_000000014085F530(&tLocal31, sub_0000000140F44550(pLocal1->n10), pLocal17);
            void* pLocal32 = (void*)(unsigned long long)(unsigned int)sub_0000000140860BB0(pLocal2);
            void* pLocal33 = sub_0000000140860B90(pLocal2);
            bcStrCat(pLocal33, pLocal32, &tLocal31);
            Object_14085A120_8 tLocal34;
            Object_14085A120_8* pLocal35 = &tLocal34;
            void* pLocal36 = StrGetStringByKey(from_c_str(pLocal35, (void*)"newline"));
            void* pLocal37 = (void*)(unsigned long long)(unsigned int)sub_0000000140860BB0(pLocal2);
            void* pLocal38 = sub_0000000140860B90(pLocal2);
            bcStrCat(pLocal38, pLocal37, pLocal36);
            Object_14085F5B0* pLocal39 = (Object_14085F5B0*)(&pLocal1->n20);
            int nLocal40 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0xDBB);
            Object_14085A120_9 tLocal41;
            sub_000000014085F5B0(pLocal39, &tLocal41, &nLocal40);
            ++pLocal1->n18;
            if (pLocal1->n18 < pLocal1->n14)
            {
                Object_14085A120_10 tLocal42;
                Object_14085A120_10* pLocal43 = &tLocal42;
                void* pLocal44 = StrGetStringByKey(from_c_str(pLocal43, (void*)"newline"));
                void* pLocal45 = (void*)(unsigned long long)(unsigned int)sub_0000000140860BB0(pLocal2);
                void* pLocal46 = sub_0000000140860B90(pLocal2);
                bcStrCat(pLocal46, pLocal45, pLocal44);
            }
        }
    }
}
