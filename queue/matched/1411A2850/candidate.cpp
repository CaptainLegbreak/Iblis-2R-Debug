// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406E5140;
struct Object_1406E5590;
struct Object_1406E5590_1;
struct Object_1411A2850;
struct Object_1411A2850_1;
// given back by value
struct Result_1411A2850_141064B10
{
    Result_1411A2850_141064B10(int);
    void* _unk0x00[76];
};
struct Object_1411A2850
{
    void* _unk0x00[76];
};
struct Object_1411A2850_1
{
    void* p00;                          // 0x00
    long long a08[315];
};

void sub_00000001406E5140(Object_1406E5140*);   // 0x00000001406E5140
void* sub_00000001406E5590(Object_1406E5590*, Object_1406E5590_1*);   // 0x00000001406E5590
void sub_00000001410624F0(void*);   // 0x00000001410624F0
Result_1411A2850_141064B10 sub_0000000141064B10();   // 0x0000000141064B10
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001411A2850
void sub_00000001411A2850(void* pArg1, void* pArg2)
{
    float fLocal1 = 3.5f;
    (void*)&(const Result_1411A2850_141064B10&)sub_0000000141064B10();
    Object_1411A2850_1 tLocal3;
    sub_00000001410624F0(&tLocal3.a08);
    sub_00000001406E5590((Object_1406E5590*)pArg2, (Object_1406E5590_1*)(&fLocal1));
    sub_00000001406E5140((Object_1406E5140*)(&fLocal1));
}
