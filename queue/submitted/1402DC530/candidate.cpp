// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1402DC530;
struct Object_1402DC530_1;
struct Object_1402DC530_2;
struct Object_1402DC530_3;
struct Object_1402DC530_4;
struct Object_1402DC530_5;
struct Object_1402DC530
{
    long long _unk0x00[2];
};
struct Object_1402DC530_1
{
    long long _unk0x00[3];
};
struct Object_1402DC530_2
{
    void* p00;                          // 0x00
    void* a08[1];
};
struct Object_1402DC530_3
{
    long long _unk0x00[2];
};
struct Object_1402DC530_4
{
    void* p00;                          // 0x00
    long long a08[4];
};
struct Object_1402DC530_5
{
    void* p00;                          // 0x00
    void* a08[2];
};

extern char g_000000014AF87A30[];   // 0x000000014AF87A30
void* sub_0000000141ABC290(void*, int);   // 0x0000000141ABC290
void* sub_0000000141ABC300(void*, void*, void*);   // 0x0000000141ABC300
void* sub_0000000141ABC440(void*, void*, void*);   // 0x0000000141ABC440
int sub_0000000141BBBB90();   // 0x0000000141BBBB90
int sub_0000000141BBBBA0();   // 0x0000000141BBBBA0
void* sub_0000000141F375B0(void*, int, int, int, int);   // 0x0000000141F375B0

// 0x00000001402DC530
void* sub_00000001402DC530()
{
    Object_1402DC530 tLocal1;
    sub_0000000141ABC290(&tLocal1, 1);
    int nLocal2 = sub_0000000141BBBB90();
    int nLocal3 = sub_0000000141BBBB90();
    int nLocal4 = sub_0000000141BBBB90();
    Object_1402DC530_2 tLocal7;
    Object_1402DC530_1 tLocal6;
    void* pLocal5 = sub_0000000141ABC440(&tLocal6, sub_0000000141F375B0(&tLocal7.a08, nLocal4, nLocal3, nLocal2, 0x7F800000), &tLocal1);
    Object_1402DC530_3 tLocal8;
    sub_0000000141ABC290(&tLocal8, 1);
    int nLocal9 = sub_0000000141BBBBA0();
    int nLocal10 = sub_0000000141BBBBA0();
    int nLocal11 = sub_0000000141BBBBA0();
    Object_1402DC530_5 tLocal14;
    Object_1402DC530_4 tLocal13;
    void* pLocal12 = sub_0000000141ABC440(&tLocal13.a08, sub_0000000141F375B0(&tLocal14.a08, nLocal11, nLocal10, nLocal9, 0), &tLocal8);
    return sub_0000000141ABC300(g_000000014AF87A30, pLocal12, pLocal5);
}
