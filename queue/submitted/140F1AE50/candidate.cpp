// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2PlayerDataStrc;
struct D2GameStrc;
struct UNIT;
struct Object_140F1AE50;
struct Object_140F1AE50_1;
struct Object_140F1AE50_2;
struct Object_140F1AE50_3;
// passed by value
struct Value_140F1AE50
{
    Value_140F1AE50(const Value_140F1AE50&);
    unsigned short n00;                            // 0x00
};
struct Object_140F1AE50
{
    char _unk0x00[0x40];
    long long a40[1];
};
struct Object_140F1AE50_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    void* p18;                          // 0x18
};
struct Object_140F1AE50_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x3];
    unsigned char n13;                  // 0x13
    unsigned char n14;                  // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                  // 0x20
};
struct Object_140F1AE50_3
{
    char _unk0x00[0x4C];
    unsigned char n4C;                  // 0x4C
    unsigned char n4D;                  // 0x4D
    unsigned char n4E;                  // 0x4E
    char _unk0x4F[0x5];
    int n54;                            // 0x54
    int n58;                            // 0x58
    char _unk0x5C[0x24];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x3];
    int n84;                            // 0x84
};

int sub_00000001409A5180(void**, int, int);   // 0x00000001409A5180
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000140C08760(D2GameStrc*, void*, int);   // 0x0000000140C08760
// iblis: differs the types here are placeholders, and the code is the same
void QUESTS_DeleteItem(void*, void*, int, Value_140F1AE50);   // 0x0000000140D9FA30
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000140DA0740(void*, int, int);   // 0x0000000140DA0740
Value_140F1AE50 sub_0000000140E1D750(const unsigned char&);   // 0x0000000140E1D750
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000140F13750(void*);   // 0x0000000140F13750
void ACT1Q4_SetQuestCompleteBefore(void*);   // 0x0000000140F1AE00

// 0x0000000140F1AE50
void sub_0000000140F1AE50(void* pArg1, Object_140F1AE50_1* pArg2)
{
    Object_140F1AE50_2* pLocal1 = (Object_140F1AE50_2*)pArg1;
    int nLocal2 = 0;
    for (; nLocal2 < 3; ++nLocal2)
    {
        if (sub_00000001409A5180((void**)(*(((Object_140F1AE50*)UnitGetPlayerInfo((UNIT*)pArg2->p18))->a40 + nLocal2)), 4, 0))
        {
            QUESTS_DeleteItem(pArg2->p00, pArg2->p18, 0x20646B62, sub_0000000140E1D750((unsigned char)nLocal2));
            QUESTS_DeleteItem(pArg2->p00, pArg2->p18, 0x20736B62, sub_0000000140E1D750((unsigned char)nLocal2));
        }
    }
    Object_140F1AE50_3* pLocal15 = (Object_140F1AE50_3*)(&pLocal1->n20);
    void* pLocal16 = sub_0000000140BC9360(pArg2->p00, pArg2->p18);
    if (sub_00000001409A5180((void**)pLocal16, 4, 0) == 1)
    {
        sub_0000000140F13750(pLocal1->p08);
        sub_0000000140DA0740(pLocal1->p08, 4, 13);
        pLocal15->n54 = 3;
        pLocal15->n4C = 1;
        pLocal15->n4D = 1;
    }
    else
    {
        if (sub_00000001409A5180((void**)pLocal16, 4, 15) == 1)
        {
            sub_0000000140F13750(pLocal1->p08);
            ACT1Q4_SetQuestCompleteBefore(pLocal1->p08);
            pLocal15->n54 = 3;
            pLocal15->n4C = 1;
            pLocal15->n4D = 1;
        }
        else
        {
            if (sub_00000001409A5180((void**)pLocal16, 4, 4) == 1)
            {
                pLocal1->n13 = 4;
                pLocal1->n14 = 5;
                pLocal15->n4C = 1;
                pLocal15->n4E = 1;
                pLocal15->n4D = 1;
                pLocal15->n80 = 1;
                pLocal15->n58 = 1;
            }
            else
            {
                if (sub_00000001409A5180((void**)pLocal16, 4, 3) == 1)
                {
                    pLocal1->n13 = 1;
                    pLocal1->n14 = 3;
                }
                else
                {
                    if (sub_00000001409A5180((void**)pLocal16, 4, 2) == 1)
                    {
                        pLocal1->n13 = 1;
                        pLocal1->n14 = 2;
                    }
                }
            }
        }
    }
    void* pLocal17 = sub_0000000140C08760((D2GameStrc*)pArg2->p00, pArg2->p18, 0x20646B62);
    void* pLocal18 = sub_0000000140C08760((D2GameStrc*)pArg2->p00, pArg2->p18, 0x20736B62);
    if (pLocal17)
    {
        ++pLocal15->n84;
    }
    if (pLocal18)
    {
        ++pLocal15->n84;
    }
    if (pLocal17)
    {
        pLocal1->n14 = 5;
        pLocal1->n13 = 3;
        pLocal15->n4E = 1;
        pLocal15->n80 = 1;
        pLocal15->n58 = 1;
        return;
    }
    if (pLocal18)
    {
        pLocal15->n80 = 1;
        pLocal1->n14 = 4;
        pLocal1->n13 = 2;
        pLocal15->n58 = 1;
    }
}
