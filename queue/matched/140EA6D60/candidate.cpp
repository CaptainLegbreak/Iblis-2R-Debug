// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2PlayerDataStrc;
struct Object_140E1D750;
struct UNIT;
struct Object_140EA6D60;
struct Object_140EA6D60_1;
struct Object_140EA6D60_2;
struct Object_140EA6D60_3;
// passed by value
struct Value_140EA6D60
{
    Value_140EA6D60(const Value_140EA6D60&);
    unsigned short n00;                            // 0x00
};
struct Object_140EA6D60
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    void* p18;                          // 0x18
};
struct Object_140EA6D60_1
{
    char _unk0x00[0x40];
    long long a40[1];
};
struct Object_140EA6D60_2
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140EA6D60_3
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
};

int sub_00000001409A5180(void**, int, int);   // 0x00000001409A5180
void sub_00000001409A52B0(void*, int, int);   // 0x00000001409A52B0
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
void* sub_0000000140BC9360(D2GameStrc*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140C08760(D2GameStrc*, void*, int);   // 0x0000000140C08760
// iblis: differs the types here are placeholders, and the code is the same
void QUESTS_DeleteItem(void*, void*, int, Value_140EA6D60);   // 0x0000000140D9FA30
// iblis: differs the object is seen here through a placeholder type of this unit
Value_140EA6D60 sub_0000000140E1D750(const unsigned char&);   // 0x0000000140E1D750
// iblis: differs the object is seen here through a placeholder type of this unit
unsigned char sub_0000000140EA2F60(D2GameStrc**);   // 0x0000000140EA2F60

// 0x0000000140EA6D60
void sub_0000000140EA6D60(void* pArg1, Object_140EA6D60* pArg2)
{
    void* pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg2->p00, pArg2->p18);
    int nLocal2 = 0;
    for (; nLocal2 < 3; ++nLocal2)
    {
        if (sub_00000001409A5180((void**)(*(((Object_140EA6D60_1*)UnitGetPlayerInfo((UNIT*)pArg2->p18))->a40 + nLocal2)), 10, 0))
        {
            QUESTS_DeleteItem(pArg2->p00, pArg2->p18, 0x20317274, sub_0000000140E1D750((unsigned char)nLocal2));
            QUESTS_DeleteItem(pArg2->p00, pArg2->p18, 0x20747368, sub_0000000140E1D750((unsigned char)nLocal2));
            QUESTS_DeleteItem(pArg2->p00, pArg2->p18, 0x20706976, sub_0000000140E1D750((unsigned char)nLocal2));
            QUESTS_DeleteItem(pArg2->p00, pArg2->p18, 0x2066736D, sub_0000000140E1D750((unsigned char)nLocal2));
        }
    }
    void* pLocal27 = sub_0000000140C08760((D2GameStrc*)pArg2->p00, pArg2->p18, 0x2066736D);
    void* pLocal28 = sub_0000000140C08760((D2GameStrc*)pArg2->p00, pArg2->p18, 0x20786F62);
    void* pLocal29 = sub_0000000140C08760((D2GameStrc*)pArg2->p00, pArg2->p18, 0x20706976);
    void* pLocal30 = sub_0000000140C08760((D2GameStrc*)pArg2->p00, pArg2->p18, 0x20747368);
    Object_140EA6D60_2* pLocal31 = (Object_140EA6D60_2*)pArg1;
    Object_140EA6D60_3* pLocal32 = (Object_140EA6D60_3*)(&pLocal31->n20);
    if (pLocal27)
    {
        ++pLocal32->n18;
    }
    if (pLocal29)
    {
        ++pLocal32->n24;
    }
    if (pLocal28)
    {
        ++pLocal32->n20;
    }
    if (pLocal30)
    {
        ++pLocal32->n1C;
    }
    if (!sub_00000001409A5180((void**)pLocal1, 10, 0) && !sub_0000000140EA2F60((D2GameStrc**)pArg2))
    {
        if (sub_0000000140C08760((D2GameStrc*)pArg2->p00, pArg2->p18, 0x20747368))
        {
            return;
        }
        if (pLocal27 && pLocal28 && pLocal29)
        {
            return;
        }
        if (!pLocal27)
        {
            sub_00000001409A52B0(pLocal1, 10, 5);
        }
        if (!pLocal28)
        {
            sub_00000001409A52B0(pLocal1, 10, 6);
        }
        if (!pLocal29)
        {
            sub_00000001409A52B0(pLocal1, 10, 4);
        }
    }
}
