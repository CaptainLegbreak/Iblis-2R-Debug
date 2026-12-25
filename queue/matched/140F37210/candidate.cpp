// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2PlayerDataStrc;
struct Object_140E1D750;
struct UNIT;
struct Object_140F37210;
struct Object_140F37210_1;
// passed by value
struct Value_140F37210
{
    Value_140F37210(const Value_140F37210&);
    unsigned short n00;                            // 0x00
};
struct Object_140F37210
{
    char _unk0x00[0x40];
    long long a40[1];
};
struct Object_140F37210_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    void* p18;                          // 0x18
};

int sub_00000001409A5180(void**, int, int);   // 0x00000001409A5180
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
void sub_0000000140D9FA30(void*, void*, int, Value_140F37210);   // 0x0000000140D9FA30
// iblis: differs the object is seen here through a placeholder type of this unit
Value_140F37210 sub_0000000140E1D750(const unsigned char&);   // 0x0000000140E1D750
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000140F37210
void sub_0000000140F37210(void* pArg1, Object_140F37210_1* pArg2)
{
    int nLocal1 = 0;
    for (; nLocal1 < 3; ++nLocal1)
    {
        if (sub_00000001409A5180((void**)((Object_140F37210*)UnitGetPlayerInfo((UNIT*)pArg2->p18))->a40[nLocal1], 18, 0))
        {
            sub_0000000140D9FA30(pArg2->p00, pArg2->p18, 0x20796571, sub_0000000140E1D750((unsigned char)nLocal1));
            sub_0000000140D9FA30(pArg2->p00, pArg2->p18, 0x20726871, sub_0000000140E1D750((unsigned char)nLocal1));
            sub_0000000140D9FA30(pArg2->p00, pArg2->p18, 0x20726271, sub_0000000140E1D750((unsigned char)nLocal1));
            sub_0000000140D9FA30(pArg2->p00, pArg2->p18, 0x20316671, sub_0000000140E1D750((unsigned char)nLocal1));
            sub_0000000140D9FA30(pArg2->p00, pArg2->p18, 0x20326671, sub_0000000140E1D750((unsigned char)nLocal1));
        }
    }
}
