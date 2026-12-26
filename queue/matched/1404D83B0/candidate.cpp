// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct D2UnknownStrc;
struct Object_1419FA800;
struct Object_1419FAAF0;
struct Object_1404D83B0;
struct Object_1404D83B0_1;
struct Object_1404D83B0_2;
struct Object_1404D83B0_3;
#pragma pack(push, 1)
struct Object_1404D83B0_3
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    char _unk0x06[0x4];
};
#pragma pack(pop)
struct Object_1404D83B0
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
    unsigned short n10;                 // 0x10
    Object_1404D83B0_3 a12[139];
};
struct Object_1404D83B0_1
{
    char _unk0x00[0xA];
};
struct Object_1404D83B0_2
{
    char _unk0x00[0xA];
};

void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
void* sub_00000001404E0B50(void*, void*);   // 0x00000001404E0B50
D2UnknownStrc* sub_00000001404E2940(D2UnknownStrc*);   // 0x00000001404E2940
bool sub_00000001419FA800(Object_1419FA800*);   // 0x00000001419FA800
int sub_00000001419FAAF0(Object_1419FAAF0*, void*, unsigned int, unsigned long long);   // 0x00000001419FAAF0

// 0x00000001404D83B0
bool sub_00000001404D83B0(void* pArg1, void* pArg2, void* pArg3)
{
    if (!pArg1 || !sub_00000001419FA800((Object_1419FA800*)pArg1))
    {
        return false;
    }
    Object_1404D83B0 tLocal1;
    __stosb((unsigned char*)(&tLocal1.n10), 0, 2);
    __stosb((unsigned char*)tLocal1.a12, 0, 1380);
    VectorConstructorIterator((long long)tLocal1.a12, 10, 138, (void(*)(void*))sub_00000001404E2940);
    unsigned int nLocal2 = sub_00000001419FAAF0((Object_1419FAAF0*)pArg1, &tLocal1.n10, 0x566, 0);
    int nLocal3 = 2;
    tLocal1.n00 = 10;
    unsigned int nLocal4 = (nLocal2 - 2) / 10;
    bool nLocal5 = nLocal2 >= 2 && !((nLocal2 - 2) % 10) && nLocal4 <= 138;
    if (!nLocal5 || tLocal1.n10 != 37)
    {
        return false;
    }
    int nLocal6 = nLocal4;
    for (; nLocal6 < 138; ++nLocal6)
    {
        *(Object_1404D83B0_1*)((char*)&tLocal1 + 18 + (long long)nLocal6 * 10) = *(Object_1404D83B0_1*)((Object_1404D83B0_2*)pArg3 + nLocal6);
        if (tLocal1.a12[nLocal6].n04 != 0xFFFF)
        {
            int nLocal7 = 0;
            for (; nLocal7 < nLocal6; ++nLocal7)
            {
                if (tLocal1.a12[nLocal6].n04 == tLocal1.a12[nLocal7].n04)
                {
                    tLocal1.a12[nLocal6].n04 = 0xFFFF;
                    break;
                }
            }
        }
    }
    unsigned int nLocal8 = 0;
    for (; nLocal8 < 69; ++nLocal8)
    {
        unsigned char nLocal9 = 0;
        int nLocal10 = 0;
        for (; nLocal10 < 138 && !nLocal9; ++nLocal10)
        {
            if (tLocal1.a12[nLocal10].n00 == nLocal8)
            {
                nLocal9 = 1;
                break;
            }
        }
        if (!nLocal9)
        {
            return false;
        }
    }
    int nLocal11 = 0;
    for (; nLocal11 < 138; ++nLocal11)
    {
        if (tLocal1.a12[nLocal11].n04 != 0xFFFF)
        {
            int nLocal12 = nLocal11 + 1;
            for (; nLocal12 < 138; ++nLocal12)
            {
                if (tLocal1.a12[nLocal11].n04 == tLocal1.a12[nLocal12].n04)
                {
                    return false;
                }
            }
        }
    }
    if (pArg2)
    {
        sub_00000001404E0B50(pArg2, tLocal1.a12);
    }
    return true;
}
