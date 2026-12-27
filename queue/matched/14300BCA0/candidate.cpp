// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_141078270_1;
struct Object_141078270_2;
struct Object_1411235E0;
struct Object_1413D5630;
struct Object_14300BCA0;
struct Object_14300BCA0_1;
struct Object_14300BCA0_1;
struct Object_14300BCA0_3;
struct Object_14300BCA0_4;
struct Object_14300BCA0_3;
struct Object_14300BCA0_1;
struct Object_14300BCA0_3;
struct Object_14300BCA0_1;
struct Object_14300BCA0
{
    long long _unk0x00[8];
};
struct Object_14300BCA0_1
{
    int _unk0x00[3];
};
struct Object_14300BCA0_3
{
    long long _unk0x00[2];
};
struct Object_14300BCA0_4
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};

Object_14300BCA0_3 sub_0000000140534BF0(void*, float);   // 0x0000000140534BF0
// iblis: differs it hands back a struct
float sub_0000000140535100(float);   // 0x0000000140535100
Object_14300BCA0 sub_0000000141027E40(void*, void*);   // 0x0000000141027E40
// iblis: differs it hands back a struct
Object_14300BCA0_3 sub_0000000141078270(Object_141078270_1*, Object_141078270_2*);   // 0x0000000141078270
// iblis: differs it hands back a struct
Object_14300BCA0 sub_00000001411235E0(Object_1411235E0*);   // 0x00000001411235E0
// iblis: differs it hands back a struct
Object_14300BCA0 sub_00000001413D5630(Object_1413D5630*);   // 0x00000001413D5630
// iblis: differs it hands back a struct
Object_14300BCA0_1 sub_00000001414507C0(void*, void*);   // 0x00000001414507C0
// iblis: differs it hands back a struct

extern char g_0000000147C23A00[];   // 0x0000000147C23A00

// 0x000000014300BCA0
void sub_000000014300BCA0(void* pArg1, void* pArg2, Object_14300BCA0_4* pArg3)
{
    *(Object_14300BCA0*)pArg1 = sub_0000000141027E40(pArg1, (void*)&(const Object_14300BCA0&)sub_00000001411235E0((Object_1411235E0*)pArg2));
    Object_14300BCA0_1 tLocal1 = sub_00000001414507C0(pArg1, (void*)"");
    Object_14300BCA0_3 tLocal2 = sub_0000000140534BF0(&tLocal1, sub_0000000140535100(pArg3->f08));
    Object_14300BCA0_1 tLocal3 = sub_00000001414507C0(pArg1, (void*)"");
    Object_14300BCA0_3 tLocal4 = sub_0000000140534BF0(&tLocal3, sub_0000000140535100(pArg3->f04));
    Object_14300BCA0_1 tLocal5 = sub_00000001414507C0(pArg1, g_0000000147C23A00);
    *(Object_14300BCA0*)pArg1 = sub_0000000141027E40(pArg1, (void*)&(const Object_14300BCA0&)sub_00000001413D5630((Object_1413D5630*)&(const Object_14300BCA0_3&)sub_0000000141078270((Object_141078270_1*)&(const Object_14300BCA0_3&)sub_0000000141078270((Object_141078270_1*)(&tLocal2), (Object_141078270_2*)(&tLocal4)), (Object_141078270_2*)&(const Object_14300BCA0_3&)sub_0000000140534BF0(&tLocal5, sub_0000000140535100(pArg3->f00)))));
}
