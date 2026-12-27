// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

enum class Byte : unsigned char {};
struct Object_140680A10;
struct Object_14143EB20;
struct Object_14143EB20_1;
struct Object_14143EB20_2;
struct Object_14143EB20_3;
struct Object_14143EB20_4;
struct Object_14143EB20_5;
struct Object_14143EB20_6;
struct UNIT;
struct Object_14143EB20_6
{
    char _unk0x00[0x3C];
    unsigned char an3C[1];                  // 0x3C
};
struct Object_14143EB20_5
{
    char _unk0x00[0x3C];
    unsigned char an3C[1];                  // 0x3C
};
struct Object_14143EB20_4
{
    void* _unk0x00[2];
};
struct Object_14143EB20_3
{
    void* _unk0x00[2];
};
struct Object_14143EB20_2
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x13];
    unsigned char n2C;                      // 0x2C
};
struct Object_14143EB20_1
{
    void* _unk0x00[2];
};
struct Object_14143EB20
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x13];
    unsigned char n2C;                      // 0x2C
};

void sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_000000014067B010(void*);   // 0x000000014067B010
// iblis: differs the pointer types here are ours, and the code is the same
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void* sub_000000014113E6F0(int);   // 0x000000014113E6F0
bool sub_000000014119D040(void*, void*);   // 0x000000014119D040
void* sub_00000001413ED410(void*, void*);   // 0x00000001413ED410
// iblis: differs the pointer types here are ours, and the code is the same
bool sub_0000000141438110(void*);   // 0x0000000141438110
// iblis: differs the pointer types here are ours, and the code is the same
bool sub_000000014143A4F0(void*, void*);   // 0x000000014143A4F0

// 0x000000014143EB20
bool sub_000000014143EB20(void** pArg1, Object_14143EB20* pArg2, Object_14143EB20_2* pArg3)
{
    Object_14143EB20* pLocal1 = pArg2;
    Object_14143EB20_1 tLocal2;
    sub_00000001413ED410(pLocal1, &tLocal2);
    Object_14143EB20_2* pLocal3 = pArg3;
    Object_14143EB20_3 tLocal4;
    sub_00000001413ED410(pLocal3, &tLocal4);
    if (sub_000000014067AF70(&tLocal2) && !sub_000000014067AF70(&tLocal4))
    {
        bool bLocal5 = true;
        sub_0000000140679190(&tLocal4);
        sub_0000000140679190(&tLocal2);
        return bLocal5;
    }
    else if (!sub_000000014067AF70(&tLocal2))
    {
        bool bLocal6 = false;
        sub_0000000140679190(&tLocal4);
        sub_0000000140679190(&tLocal2);
        return bLocal6;
    }
    if (Byte(pArg2->n2C) != Byte(pArg3->n2C))
    {
        bool bLocal7 = Byte(pArg2->n2C) > Byte(pArg3->n2C);
        sub_0000000140679190(&tLocal4);
        sub_0000000140679190(&tLocal2);
        return bLocal7;
    }
    if (!sub_0000000141438110(pArg2))
    {
        bool bLocal8 = false;
        sub_0000000140679190(&tLocal4);
        sub_0000000140679190(&tLocal2);
        return bLocal8;
    }
    else if (!sub_0000000141438110(pArg3))
    {
        bool bLocal9 = true;
        sub_0000000140679190(&tLocal4);
        sub_0000000140679190(&tLocal2);
        return bLocal9;
    }
    if (*pArg1)
    {
        void* pLocal10 = *pArg1;
        Object_14143EB20_4 tLocal11;
        sub_00000001413ED410(pLocal10, &tLocal11);
        if (sub_000000014067AF70(&tLocal11))
        {
            if (sub_000000014119D040(&tLocal11, &tLocal2))
            {
                bool bLocal12 = true;
                sub_0000000140679190(&tLocal11);
                sub_0000000140679190(&tLocal4);
                sub_0000000140679190(&tLocal2);
                return bLocal12;
            }
            else if (sub_000000014119D040(&tLocal11, &tLocal4))
            {
                bool bLocal13 = false;
                sub_0000000140679190(&tLocal11);
                sub_0000000140679190(&tLocal4);
                sub_0000000140679190(&tLocal2);
                return bLocal13;
            }
        }
        sub_0000000140679190(&tLocal11);
    }
    UNIT* pLocal14 = (UNIT*)sub_000000014113E6F0(sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(&tLocal2)));
    UNIT* pLocal15 = (UNIT*)sub_000000014113E6F0(sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(&tLocal4)));
    int nLocal16 = UnitGetType(pLocal14);
    int nLocal17 = UnitGetType(pLocal15);
    if (nLocal16 != nLocal17)
    {
        bool bLocal18 = nLocal16 < nLocal17;
        sub_0000000140679190(&tLocal4);
        sub_0000000140679190(&tLocal2);
        return bLocal18;
    }
    unsigned char nLocal19 = UnitGetGameVersion((UNIT const*)pLocal14);
    if (nLocal16 == 1)
    {
        short nLocal20 = UnitGetClassEx(pLocal14, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\HDOnly\\PointOfInterest.cpp", 122);
        Object_14143EB20_5* pLocal21 = (Object_14143EB20_5*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal19, nLocal20));
        short nLocal22 = UnitGetClassEx(pLocal15, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\HDOnly\\PointOfInterest.cpp", 124);
        Object_14143EB20_6* pLocal23 = (Object_14143EB20_6*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal19, nLocal22));
        if (pLocal21->an3C[1] & gdwBitMasks[1] && !(pLocal23->an3C[1] & gdwBitMasks[1]))
        {
            bool bLocal24 = true;
            sub_0000000140679190(&tLocal4);
            sub_0000000140679190(&tLocal2);
            return bLocal24;
        }
        else if (pLocal23->an3C[1] & gdwBitMasks[1])
        {
            bool bLocal25 = false;
            sub_0000000140679190(&tLocal4);
            sub_0000000140679190(&tLocal2);
            return bLocal25;
        }
    }
    bool bLocal26 = sub_000000014143A4F0(&pArg2->n18, &pArg3->n18);
    sub_0000000140679190(&tLocal4);
    sub_0000000140679190(&tLocal2);
    return bLocal26;
}
