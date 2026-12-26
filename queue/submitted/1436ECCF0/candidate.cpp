// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436F2640_1;
struct Object_1436ECCF0;
struct Object_1436ECCF0
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};

struct R_Vec_1436ECC70
{
    R_Vec_1436ECC70(int, int);   // 0x0000000140442DE0
    int _[2];
};
int sub_00000001436F2640(Object_1436F2640_1*, int, int, int);   // 0x00000001436F2640

struct K_sub_00000001436ECCF0 { R_Vec_1436ECC70 sub_00000001436ECCF0(Object_1436ECCF0 tArg3); };
// 0x00000001436ECCF0
R_Vec_1436ECC70 K_sub_00000001436ECCF0::sub_00000001436ECCF0(Object_1436ECCF0 tArg3)
{
    struct S_tM5 { int xnLocal1; int m0; int m1; int m2; } tM5;
    tM5.xnLocal1 = 0;

    tM5.m0 = 0;
    tM5.m1 = (int)tArg3.f00;
    tM5.m2 = (int)tArg3.f04;
    sub_00000001436F2640((Object_1436F2640_1*)(&tM5.xnLocal1), 0xCF0000, 0, 768);

    return R_Vec_1436ECC70{ tM5.m1 - tM5.xnLocal1, tM5.m2 - tM5.m0 };
}
