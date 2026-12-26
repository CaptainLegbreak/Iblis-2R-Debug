// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Buffer;
struct Object_140384160;
struct Object_1408E52C0;
struct Object_1408E0F20;
struct Object_1408E0F20_1;
struct Object_1408E0F20_2;
struct Object_1408E0F20_3;
struct Object_1408E0F20_4;
struct Object_1408E0F20_5;
struct Object_1408E0F20_6;
struct Object_1408E0F20_7;
struct Object_1408E0F20_8;
struct Object_1408E0F20_9;
struct Object_1408E0F20_10;
struct Object_1408E0F20_11;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_1408E0F20
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    char _unk0x20[0x8];
};
struct Object_1408E0F20_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x4];
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    char _unk0x20[0x4];
    int n24;                            // 0x24
};
struct Object_1408E0F20_2
{
    ~Object_1408E0F20_2();   // 0x0000000140335510
    long long _unk0x00[5];
};
struct Object_1408E0F20_3
{
    Object_1408E0F20_3() = default; Object_1408E0F20_3(int);
    int _unk0x00, _unk0x04, _unk0x08, _unk0x0C, _unk0x10, _unk0x14, _unk0x18, _unk0x1C, _unk0x20;
};
struct Object_1408E0F20_4
{
    ~Object_1408E0F20_4();   // 0x0000000140335510
    long long _unk0x00[5];
};
struct Object_1408E0F20_5
{
    void* _unk0x00[5];
};
struct Object_1408E0F20_6
{
    ~Object_1408E0F20_6();   // 0x0000000140335510
    long long _unk0x00[5];
};
struct Object_1408E0F20_7
{
    void* _unk0x00[5];
};
struct Object_1408E0F20_8
{
    ~Object_1408E0F20_8();   // 0x0000000140335510
    long long _unk0x00[5];
};
struct Object_1408E0F20_9
{
    void* _unk0x00[5];
};
struct Object_1408E0F20_10
{
    ~Object_1408E0F20_10();   // 0x0000000140335510
    long long _unk0x00[6];
};
struct Object_1408E0F20_11
{
    void* _unk0x00[5];
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
int sub_0000000140381040(char(&)[0x100], char const*, ...);   // 0x0000000140381040
void* sub_00000001403BE0C0(void*, void*);   // 0x00000001403BE0C0
void* sub_00000001408E2650(void*, char*, int);   // 0x00000001408E2650
void sub_00000001408E5040(void*, int, int, Buffer*, unsigned char);   // 0x00000001408E5040
void sub_00000001408E52C0(Object_1408E52C0*, Object_140384160, void*, unsigned char);   // 0x00000001408E52C0
// iblis: differs an object is passed by value
void sub_00000001408EC270(void*, void*, int, int);   // 0x00000001408EC270
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void* sub_0000000143776B80(void*, void*, void*);   // 0x0000000143776B80

// 0x00000001408E0F20
int sub_00000001408E0F20(void* pArg1, int nArg2, void* pArg3, void* pArg4, unsigned char nArg5)
{
    char aLocal1[256];
    __stosb((unsigned char*)aLocal1, 0, 256);
    Object_1408E0F20_1* pLocal2 = 0;
    int nLocal3 = 0;
    switch (nArg2)
    {
    case 49:
        return ((Object_1408E0F20*)pArg1)[4].n18;
    case 55:
        return ((Object_1408E0F20*)pArg1)[2].n18;
    case 51:
        return ((Object_1408E0F20*)pArg1)[3].n18;
    case 53:
        return ((Object_1408E0F20*)pArg1)[6].n18;
    case 58:
        return ((Object_1408E0F20*)pArg1)[5].n18;
    case 59:
        return ((Object_1408E0F20*)pArg1)[5].n18;
    case 17:
        return ((Object_1408E0F20*)pArg1)[1].n18;
    case 48:
    {
        pLocal2 = (Object_1408E0F20_1*)(&((Object_1408E0F20*)pArg1)[4].n00);
        if (!pLocal2->n18)
        {
            return 0;
        }
        if (pLocal2->n00 >= pLocal2->n04)
        {
            if (pLocal2->n24)
            {
                char aLocal4[256] = "";
                char aLocal11[256] = "";
                sub_00000001403BE0C0(aLocal4, StrGetStringByKey(Object_140384160((void*)"strModFireDamage")));
                    Object_1408E0F20_2 tLocal5;
                sub_00000001408E2650(&tLocal5, (char*)aLocal4, 0);
                    Object_1408E0F20_3 tLocal7;
                void* pLocal6 = &tLocal7;
                void* pLocal8 = D2Value1414FAA90Strc(pLocal6, &tLocal5);
                int nLocal9 = pLocal2->n0C;
                int nLocal10 = pLocal2->n04;
                sub_00000001408E5040(aLocal11, nLocal10, nLocal9, (Buffer*)pLocal8, 1);
                sub_0000000140381040(*(char(*)[0x100])aLocal1, (char const*)aLocal4, aLocal11);
            }
            else
            {
                int nLocal12 = pLocal2->n04;
                void* pLocal13 = StrGetStringByKey(Object_140384160((void*)"strModFireDamage"));
                sub_0000000140381040(*(char(*)[0x100])aLocal1, (char const*)pLocal13, nLocal12);
            }
        }
        else
        {
            sub_00000001408E52C0((Object_1408E52C0*)pLocal2, Object_140384160((void*)"strModFireDamageRange"), aLocal1, 0);
        }
        nLocal3 = 1;
        break;
    }
    case 54:
    {
        pLocal2 = (Object_1408E0F20_1*)(&((Object_1408E0F20*)pArg1)[2].n00);
        if (!pLocal2->n18)
        {
            return 0;
        }
        if (pLocal2->n00 >= pLocal2->n04)
        {
            if (pLocal2->n24)
            {
                char aLocal14[256] = "";
                char aLocal21[256] = "";
                sub_00000001403BE0C0(aLocal14, StrGetStringByKey(Object_140384160((void*)"strModColdDamage")));
                    Object_1408E0F20_4 tLocal15;
                sub_00000001408E2650(&tLocal15, (char*)aLocal14, 0);
                    Object_1408E0F20_5 tLocal17;
                void* pLocal16 = &tLocal17;
                void* pLocal18 = D2Value1414FAA90Strc(pLocal16, &tLocal15);
                int nLocal19 = pLocal2->n0C;
                int nLocal20 = pLocal2->n04;
                sub_00000001408E5040(aLocal21, nLocal20, nLocal19, (Buffer*)pLocal18, 1);
                sub_0000000140381040(*(char(*)[0x100])aLocal1, (char const*)aLocal14, aLocal21);
            }
            else
            {
                int nLocal22 = pLocal2->n04;
                void* pLocal23 = StrGetStringByKey(Object_140384160((void*)"strModColdDamage"));
                sub_0000000140381040(*(char(*)[0x100])aLocal1, (char const*)pLocal23, nLocal22);
            }
        }
        else
        {
            sub_00000001408E52C0((Object_1408E52C0*)pLocal2, Object_140384160((void*)"strModColdDamageRange"), aLocal1, 0);
        }
        nLocal3 = 1;
        break;
    }
    case 50:
    {
        pLocal2 = (Object_1408E0F20_1*)(&((Object_1408E0F20*)pArg1)[3].n00);
        if (!pLocal2->n18)
        {
            return 0;
        }
        if (pLocal2->n00 >= pLocal2->n04)
        {
            if (pLocal2->n24)
            {
                char aLocal24[256] = "";
                char aLocal31[256] = "";
                sub_00000001403BE0C0(aLocal24, StrGetStringByKey(Object_140384160((void*)"strModLightningDamage")));
                    Object_1408E0F20_6 tLocal25;
                sub_00000001408E2650(&tLocal25, (char*)aLocal24, 0);
                    Object_1408E0F20_7 tLocal27;
                void* pLocal26 = &tLocal27;
                void* pLocal28 = D2Value1414FAA90Strc(pLocal26, &tLocal25);
                int nLocal29 = pLocal2->n0C;
                int nLocal30 = pLocal2->n04;
                sub_00000001408E5040(aLocal31, nLocal30, nLocal29, (Buffer*)pLocal28, 1);
                sub_0000000140381040(*(char(*)[0x100])aLocal1, (char const*)aLocal24, aLocal31);
            }
            else
            {
                int nLocal32 = pLocal2->n04;
                void* pLocal33 = StrGetStringByKey(Object_140384160((void*)"strModLightningDamage"));
                sub_0000000140381040(*(char(*)[0x100])aLocal1, (char const*)pLocal33, nLocal32);
            }
        }
        else
        {
            sub_00000001408E52C0((Object_1408E52C0*)pLocal2, Object_140384160((void*)"strModLightningDamageRange"), aLocal1, 0);
        }
        nLocal3 = 1;
        break;
    }
    case 52:
    {
        pLocal2 = (Object_1408E0F20_1*)(&((Object_1408E0F20*)pArg1)[6].n00);
        if (!pLocal2->n18)
        {
            return 0;
        }
        if (pLocal2->n00 >= pLocal2->n04)
        {
            if (pLocal2->n24)
            {
                char aLocal34[256] = "";
                char aLocal41[256] = "";
                sub_00000001403BE0C0(aLocal34, StrGetStringByKey(Object_140384160((void*)"strModMagicDamage")));
                    Object_1408E0F20_8 tLocal35;
                sub_00000001408E2650(&tLocal35, (char*)aLocal34, 0);
                    Object_1408E0F20_9 tLocal37;
                void* pLocal36 = &tLocal37;
                void* pLocal38 = D2Value1414FAA90Strc(pLocal36, &tLocal35);
                int nLocal39 = pLocal2->n0C;
                int nLocal40 = pLocal2->n04;
                sub_00000001408E5040(aLocal41, nLocal40, nLocal39, (Buffer*)pLocal38, 1);
                sub_0000000140381040(*(char(*)[0x100])aLocal1, (char const*)aLocal34, aLocal41);
            }
            else
            {
                int nLocal42 = pLocal2->n04;
                void* pLocal43 = StrGetStringByKey(Object_140384160((void*)"strModMagicDamage"));
                sub_0000000140381040(*(char(*)[0x100])aLocal1, (char const*)pLocal43, nLocal42);
            }
        }
        else
        {
            sub_00000001408E52C0((Object_1408E52C0*)pLocal2, Object_140384160((void*)"strModMagicDamageRange"), aLocal1, 0);
        }
        nLocal3 = 1;
        break;
    }
    case 57:
    {
        pLocal2 = (Object_1408E0F20_1*)(&((Object_1408E0F20*)pArg1)[5].n00);
        if (!pLocal2->n18)
        {
            return 0;
        }
        if (pLocal2->n14 <= 0)
        {
            pLocal2->n14 = 1;
        }
        pLocal2->n10 = pLocal2->n10 / pLocal2->n14;
        pLocal2->n00 = pLocal2->n00 * pLocal2->n10 + 128 >> 8;
        pLocal2->n04 = pLocal2->n04 * pLocal2->n10 + 128 >> 8;
        if (pLocal2->n00 >= pLocal2->n04)
        {
            int nLocal44 = pLocal2->n10 / 25;
            int nLocal45 = pLocal2->n04;
            void* pLocal46 = StrGetStringByKey(Object_140384160((void*)"strModPoisonDamage"));
            sub_00000001408EC270(aLocal1, pLocal46, nLocal45, nLocal44);
        }
        else
        {
            sub_00000001408E52C0((Object_1408E52C0*)pLocal2, Object_140384160((void*)"strModPoisonDamageRange"), aLocal1, 1);
        }
        nLocal3 = 1;
        break;
    }
    case 24:
        if (((Object_1408E0F20*)pArg1)[0].n1C)
        {
            return 1;
        }
        return ((Object_1408E0F20*)pArg1)[0].n18;
    case 21:
    case 22:
    case 23:
    {
        pLocal2 = (Object_1408E0F20_1*)(&((Object_1408E0F20*)pArg1)[0].n00);
        if (pLocal2->n1C)
        {
            return 1;
        }
        if (!pLocal2->n18)
        {
            return 0;
        }
        if (pLocal2->n00 >= pLocal2->n04)
        {
            pLocal2->n1C = 0;
            pLocal2->n18 = 0;
            return 0;
        }
        pLocal2->n1C = 1;
        sub_00000001408E52C0((Object_1408E52C0*)pLocal2, Object_140384160((void*)"strModMinDamageRange"), aLocal1, 0);
        nLocal3 = 1;
        break;
    }
    case 18:
    {
        pLocal2 = (Object_1408E0F20_1*)(&((Object_1408E0F20*)pArg1)[1].n00);
        if (!pLocal2->n18)
        {
            return 0;
        }
        if (pLocal2->n00 >= pLocal2->n04)
        {
            if (pLocal2->n24)
            {
                char aLocal47[256] = "";
                char aLocal54[256] = "";
                sub_00000001403BE0C0(aLocal47, StrGetStringByKey(Object_140384160((void*)"strModEnhancedDamage")));
                    Object_1408E0F20_10 tLocal48;
                sub_00000001408E2650(&tLocal48, (char*)aLocal47, 0);
                    Object_1408E0F20_11 tLocal50;
                void* pLocal49 = &tLocal50;
                void* pLocal51 = D2Value1414FAA90Strc(pLocal49, &tLocal48);
                int nLocal52 = pLocal2->n0C;
                int nLocal53 = pLocal2->n04;
                sub_00000001408E5040(aLocal54, nLocal53, nLocal52, (Buffer*)pLocal51, 1);
                sub_0000000140381040(*(char(*)[0x100])aLocal1, (char const*)aLocal47, aLocal54);
            }
            else
            {
                int nLocal55 = pLocal2->n04;
                void* pLocal56 = StrGetStringByKey(Object_140384160((void*)"strModEnhancedDamage"));
                sub_0000000140381040(*(char(*)[0x100])aLocal1, (char const*)pLocal56, nLocal55);
            }
        }
        else
        {
            sub_00000001408E52C0((Object_1408E52C0*)pLocal2, Object_140384160((void*)"strModEnhancedDamageRange"), aLocal1, 0);
        }
        nLocal3 = 1;
    }
    }
    if (nLocal3)
    {
        if (nArg5)
        {
            sub_0000000143776B80(pArg3, pArg4, StrGetStringByKey(Object_140384160((void*)"ChroniclePropertyGroupListBullet")));
        }
        sub_0000000143776B80(pArg3, pArg4, aLocal1);
        sub_0000000143776B80(pArg3, pArg4, StrGetStringByKey(Object_140384160((void*)"newline")));
    }
    return nLocal3;
}
