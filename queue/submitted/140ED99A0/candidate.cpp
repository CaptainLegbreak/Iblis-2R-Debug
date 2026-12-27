// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2GameStrc;
struct D2SeedStrc;
struct UNIT;
struct Object_140ED99A0;
struct Object_140ED99A0_1;
struct Object_140ED99A0_2;
struct Object_140ED99A0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    int n20;                            // 0x20
    int n24;                            // 0x24
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                  // 0x38
};
struct Object_140ED99A0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
};
struct Object_140ED99A0_1
{
    char _unk0x00[0x90];
    unsigned short a90[3];
    unsigned short a96[3];
    unsigned short a9C[3];
    Object_140ED99A0_2 aA2[3];
    unsigned short aA8[3];
    unsigned short aAE[3];
    unsigned short aB4[3];
    unsigned short aBA[133];
    unsigned short a1C4[8];
    unsigned char a1D4[1];
};

void* sub_0000000140912C50(void*, int);   // 0x0000000140912C50
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
int sub_0000000140916110(UNIT*);   // 0x0000000140916110
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_00000001409F8B50(void*);   // 0x00000001409F8B50
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
int sub_0000000140CC8380(D2GameStrc*, UNIT*, UNIT*, unsigned short);   // 0x0000000140CC8380
int sub_0000000140CC84A0(void*, void*, void*, unsigned char, int);   // 0x0000000140CC84A0
int sub_0000000140CC88D0(void*, UNIT*, UNIT*, unsigned char, int);   // 0x0000000140CC88D0
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void* AIUTIL_SelectAiTargetWithCollisionCheck(void*, void*, void*, void*);   // 0x0000000140E8F3A0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140ED99A0
void sub_0000000140ED99A0(void* pArg1, void* pArg2, Object_140ED99A0* pArg3)
{
    int nLocal1 = pArg3->n20;
    int nLocal2 = pArg3->n24;
    void* pLocal3 = pArg3->p10;
    void* pLocal4 = UNITS_GetSeed((UNIT*)pArg2);
    Object_140ED99A0_1* pLocal5 = (Object_140ED99A0_1*)pArg3->p28;
    unsigned char nLocal6 = pArg3->n38;
    int nLocal7 = 0;
    if (pLocal3 && sub_0000000140912C50(pLocal3, 32))
    {
        nLocal7 = 1;
    }
    if (pLocal3 && !nLocal7 && nLocal1 < (short)(*(unsigned short*)((char*)pLocal5 + (unsigned long long)(unsigned int)nLocal6 * 2 + 162)) && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < (short)pLocal5->a9C[nLocal6])
    {
        if ((short)pLocal5->a1C4[0] > 0 && sub_00000001409F8B50(pLocal3) >= (short)pLocal5->aB4[nLocal6])
        {
            sub_0000000140CC7D20((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal5->a1D4[0], (short)pLocal5->a1C4[0], pLocal3, 0, 0, 0);
            return;
        }
        else
        {
            if ((short)pLocal5->a1C4[1] > 0 && sub_00000001409F8B50(pArg2) <= (short)pLocal5->aBA[nLocal6])
            {
                sub_0000000140CC7D20((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal5->a1D4[1], (short)pLocal5->a1C4[1], pLocal3, 0, 0, 0);
                return;
            }
            else
            {
                if ((short)pLocal5->a1C4[2] > 0 && (StatsGetCurrentMaxHP((UNIT*)pLocal3) > sub_0000000140916110((UNIT*)pLocal3) || UnitGetType((UNIT*)pLocal3)))
                {
                    sub_0000000140CC7D20((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal5->a1D4[2], (short)pLocal5->a1C4[2], pLocal3, 0, 0, 0);
                    return;
                }
                else
                {
                    if ((short)pLocal5->a1C4[3] > 0 && !UnitGetType((UNIT*)pLocal3))
                    {
                        sub_0000000140CC7D20((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal5->a1D4[3], (short)pLocal5->a1C4[3], pLocal3, 0, 0, 0);
                        return;
                    }
                }
            }
        }
    }
    if (nLocal2)
    {
        if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < (short)pLocal5->a9C[nLocal6] && sub_0000000140CC88D0(pArg1, (UNIT*)pArg2, (UNIT*)pLocal3, pLocal5->aA2[nLocal6].n00, 1))
        {
            return;
        }
        if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < (short)pLocal5->a90[nLocal6])
        {
            sub_0000000140CC9740((D2GameStrc*)pArg1, (UNIT*)pArg2, 4, (UNIT*)pLocal3);
            return;
        }
        sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, (short)pLocal5->aAE[nLocal6]);
        return;
    }
    if ((short)pLocal5->a1C4[4] >= 0 && (short)pLocal5->aBA[nLocal6] > 0 && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < (short)pLocal5->aA8[nLocal6])
    {
        void* pLocal8 = AIUTIL_SelectAiTargetWithCollisionCheck(pArg1, pArg2, &nLocal1, 0);
        if (pLocal8 && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < (short)pLocal5->aBA[nLocal6])
        {
            sub_0000000140CC7D20((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal5->a1D4[4], (short)pLocal5->a1C4[4], pLocal8, 0, 0, 0);
            return;
        }
    }
    if (nLocal1 < (short)(*(unsigned short*)((char*)pLocal5 + (unsigned long long)(unsigned int)nLocal6 * 2 + 162)) && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < (short)pLocal5->a9C[nLocal6] && sub_0000000140CC88D0(pArg1, (UNIT*)pArg2, (UNIT*)pLocal3, pLocal5->aA2[nLocal6].n00, 1))
    {
        return;
    }
    if ((short)pLocal5->a1C4[4] < 0)
    {
        void* pLocal9 = AIUTIL_SelectAiTargetWithCollisionCheck(pArg1, pArg2, &nLocal1, 0);
        if (pLocal9 && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < (short)pLocal5->aA8[nLocal6])
        {
            sub_0000000140CC9740((D2GameStrc*)pArg1, (UNIT*)pArg2, 9, (UNIT*)pLocal9);
            return;
        }
    }
    if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < (short)pLocal5->a96[nLocal6])
    {
        sub_0000000140CC8380((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pLocal3, 0);
        return;
    }
    if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < 50 && sub_0000000140CC84A0(pArg1, pArg2, pLocal3, 6, 1))
    {
        return;
    }
    sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, (short)pLocal5->aAE[nLocal6]);
}
