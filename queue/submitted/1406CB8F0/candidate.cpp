// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406CB8F0;
struct Object_1406CB8F0_1;
struct Object_1406CB8F0_2;
struct Object_1406CB8F0_3;
struct Object_1406CB8F0_4;
struct Object_1406CB8F0_4;
struct Object_1406CB8F0_4;
struct Object_1406CB8F0_7;
struct Object_1406CB8F0_8;
struct Object_1406CB8F0_4;
struct Object_1406CB8F0_4;
struct Object_1406CB8F0
{
    long long _unk0x00[36];
};
struct Object_1406CB8F0_1
{
    void* _unk0x00[6];
};
struct Object_1406CB8F0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1406CB8F0_3
{
    void* _unk0x00[4];
};
struct Object_1406CB8F0_4
{
    void* _unk0x00[6];
};
struct Object_1406CB8F0_7
{
    unsigned char n00;                  // 0x00
};
struct Object_1406CB8F0_8
{
    void* _unk0x00[4];
};

float sub_0000000140422080(int);   // 0x0000000140422080
void* sub_0000000140429C20(void*);   // 0x0000000140429C20
void* sub_000000014042A3B0(void*);   // 0x000000014042A3B0
void* sub_00000001406D9050(void*);   // 0x00000001406D9050
void sub_00000001406DA510(void*, Object_1406CB8F0_4);   // 0x00000001406DA510
void sub_00000001406DA610(void*, Object_1406CB8F0_4);   // 0x00000001406DA610
void* sub_00000001406DB6C0(void*);   // 0x00000001406DB6C0
void sub_00000001406DE350(void*, void*);   // 0x00000001406DE350
void* sub_00000001406E1B40(void*, void*, void*, void*);   // 0x00000001406E1B40
void* sub_00000001406E1E70(void*, void*, unsigned char);   // 0x00000001406E1E70
void* sub_00000001406E1EE0(void*, void*, unsigned char);   // 0x00000001406E1EE0
void sub_00000001406E2120(void*, void*, void*, void*, void*, void*, void*);   // 0x00000001406E2120
void sub_00000001406E3150(void*);   // 0x00000001406E3150
void sub_00000001406E4A00(void*);   // 0x00000001406E4A00
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

// 0x00000001406CB8F0
void sub_00000001406CB8F0(void* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    float fLocal1 = 2.5f;
    float fLocal2 = sub_0000000140422080(nArg2) * 2.5f;
    float fLocal3 = fLocal2 * fLocal2;
    Object_1406CB8F0 tLocal4;
    sub_00000001406E3150(&tLocal4);
    int nLocal6;
    Object_1406CB8F0_1 tLocal5;
    sub_00000001406E2120(&tLocal5, pArg1, &fLocal3, &nArg2, &tLocal4, &nLocal6, pArg4);
    void* pLocal7 = sub_00000001416F7360(EntitySystem::GetInstance());
    Object_1406CB8F0_2 tLocal9 = {};
    Object_1406CB8F0_3 tLocal10;
    void* pLocal8 = sub_00000001406E1E70(pLocal7, &tLocal10, tLocal9.n00);
    Object_1406CB8F0_4 tLocal11;
    tLocal11 = *(Object_1406CB8F0_4*)(&tLocal5);
    sub_00000001406DA510(pLocal8, tLocal11);
    Object_1406CB8F0_7 tLocal14 = {};
    Object_1406CB8F0_8 tLocal15;
    void* pLocal13 = sub_00000001406E1EE0(pLocal7, &tLocal15, tLocal14.n00);
    Object_1406CB8F0_4 tLocal16;
    tLocal16 = *(Object_1406CB8F0_4*)(&tLocal5);
    sub_00000001406DA610(pLocal13, tLocal16);
    void* pLocal18 = sub_000000014042A3B0(&tLocal4);
    void* pLocal19 = sub_0000000140429C20(&tLocal4);
    sub_00000001406DE350(pLocal19, pLocal18);
    void* pLocal20 = sub_00000001406DB6C0(&tLocal4);
    void* pLocal21 = sub_00000001406D9050(&tLocal4);
    void* pLocal22;
    sub_00000001406E1B40(&pLocal22, pLocal21, pLocal20, pArg3);
    sub_00000001406E4A00(&tLocal4);
}
