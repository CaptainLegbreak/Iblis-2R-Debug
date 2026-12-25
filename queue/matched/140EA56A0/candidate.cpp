// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2PlayerDataStrc;
struct UNIT;
struct Object_140EA56A0;
struct Object_140EA56A0_1;
// passed by value
struct Value_140EA56A0
{
    Value_140EA56A0(const Value_140EA56A0&);
    unsigned char a00[2];
};
struct Object_140EA56A0
{
    char _unk0x00[0x40];
    long long a40[1];
};
struct Object_140EA56A0_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    void* p18;                          // 0x18
};

int sub_00000001409A5180(void**, int, int);   // 0x00000001409A5180
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
void sub_0000000140D9FA30(void*, void*, int, Value_140EA56A0);   // 0x0000000140D9FA30
// iblis: differs the object is seen here through a placeholder type of this unit
Value_140EA56A0 sub_0000000140E1D750(const unsigned char&);   // 0x0000000140E1D750
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000140EA56A0
void sub_0000000140EA56A0(void* pArg1, Object_140EA56A0_1* pArg2)
{
    int nLocal1 = 0;
    for (; nLocal1 < 3; ++nLocal1)
    {
        if (!sub_00000001409A5180((void**)((Object_140EA56A0*)UnitGetPlayerInfo((UNIT*)pArg2->p18))->a40[nLocal1], 9, 5))
        {
            sub_0000000140D9FA30(pArg2->p00, pArg2->p18, 0x20737361, sub_0000000140E1D750((unsigned char)nLocal1));
        }
    }
}
