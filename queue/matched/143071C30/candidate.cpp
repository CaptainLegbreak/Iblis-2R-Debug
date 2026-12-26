// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143073110;
struct Object_143080370;
struct Object_143080600;
struct Object_143071C30;
struct Object_143071C30_1;
struct Object_143071C30_2;
struct Object_143071C30_3;
struct Object_143071C30_2;
struct Object_143071C30_5;
struct Object_143071C30_6;
struct Object_143071C30_7;
struct Object_143071C30_2;
struct Object_143071C30_9;
struct Object_143071C30_10;
struct Object_143071C30_11;
struct Object_143071C30_2;
struct Object_143071C30_13;
struct Object_143071C30_14;
struct Object_143071C30_15;
struct Object_143071C30_2;
struct Object_143071C30_17;
struct Object_143071C30_18;
struct Object_143071C30_19;
struct Object_143071C30_2;
struct Object_143071C30_21;
struct Object_143071C30_22;
struct Object_143071C30
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
    char _unk0x39[0xB];
    unsigned char n44;                  // 0x44
    char _unk0x45[0xB];
};
struct Object_143071C30_1
{
    void* _unk0x00[4];
};
struct Object_143071C30_2
{
    void* _unk0x00[4];
};
struct Object_143071C30_3
{
    Object_143071C30_3() = default; Object_143071C30_3(int);
    int _unk0x00, _unk0x04, _unk0x08, _unk0x0C, _unk0x10, _unk0x14, _unk0x18;
};
struct Object_143071C30_5
{
    unsigned char n00;                  // 0x00
};
struct Object_143071C30_6
{
    void* _unk0x00[5];
};
struct Object_143071C30_7
{
    void* _unk0x00[4];
};
struct Object_143071C30_9
{
    unsigned char n00;                  // 0x00
};
struct Object_143071C30_10
{
    void* _unk0x00[5];
};
struct Object_143071C30_11
{
    void* _unk0x00[4];
};
struct Object_143071C30_13
{
    unsigned char n00;                  // 0x00
};
struct Object_143071C30_14
{
    void* _unk0x00[5];
};
struct Object_143071C30_15
{
    void* _unk0x00[4];
};
struct Object_143071C30_17
{
    unsigned char n00;                  // 0x00
};
struct Object_143071C30_18
{
    void* _unk0x00[5];
};
struct Object_143071C30_19
{
    void* _unk0x00[4];
};
struct Object_143071C30_21
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_143071C30_22
{
    void* _unk0x00[4];
};

extern unsigned char g_00000001479BCF8D;   // 0x00000001479BCF8D
void sub_0000000140477390(void*);   // 0x0000000140477390
void* sub_000000014055D2E0(void*);   // 0x000000014055D2E0
void sub_0000000140560D70(void*);   // 0x0000000140560D70
bool sub_0000000140646B90(void*);   // 0x0000000140646B90
void* Erase(void*, void*);   // 0x0000000140647810
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142B837F0(void*);   // 0x0000000142B837F0
void sub_0000000142E6E7A0(void*, void*, void*, void*);   // 0x0000000142E6E7A0
void sub_0000000143072B20(void*);   // 0x0000000143072B20
void sub_0000000143072FD0(void*, void*);   // 0x0000000143072FD0
bool sub_0000000143073110(Object_143073110*, int);   // 0x0000000143073110
void sub_000000014307F640(void*, Object_143071C30_2);   // 0x000000014307F640
// iblis: differs a struct is passed by value
void sub_000000014307FDC0(void*, Object_143071C30_2);   // 0x000000014307FDC0
// iblis: differs a struct is passed by value
void sub_000000014307FF20(void*, Object_143071C30_2);   // 0x000000014307FF20
// iblis: differs a struct is passed by value
void sub_0000000143080210(void*, Object_143071C30_2);   // 0x0000000143080210
// iblis: differs a struct is passed by value
void sub_0000000143080370(Object_143080370*, Object_143071C30_2);   // 0x0000000143080370
// iblis: differs a struct is passed by value
void* sub_0000000143080600(Object_143080600*, void*, void*);   // 0x0000000143080600
void* sub_000000014308A650(void*, void*, unsigned char);   // 0x000000014308A650
void* sub_000000014308A6D0(void*, void*, unsigned char);   // 0x000000014308A6D0
void* sub_000000014308A750(void*, void*, unsigned char);   // 0x000000014308A750
void* sub_000000014308A7D0(void*, void*, unsigned char);   // 0x000000014308A7D0
void* sub_000000014308A850(void*, void*, unsigned char);   // 0x000000014308A850
void* sub_000000014308AB00(void*, void*, void*, void*, void*);   // 0x000000014308AB00
void* sub_000000014308ACB0(void*, void*, void*, void*, void*);   // 0x000000014308ACB0
void* sub_000000014308AD50(void*, void*, void*, void*, void*);   // 0x000000014308AD50
void* sub_000000014308AE70(void*, void*, void*, void*, void*);   // 0x000000014308AE70
void* sub_000000014308AF20(void*, void*, void*, void*, void*);   // 0x000000014308AF20

// 0x0000000143071C30
void sub_0000000143071C30(Object_143071C30_21* pArg1, void* pArg2, unsigned char nArg3, unsigned char nArg4)
{
    void* pLocal1 = sub_00000001416F7360(EntitySystem::GetInstance());
    void* pLocal2 = sub_0000000142B837F0(sub_0000000142B78350());
    Object_143071C30 tLocal3;
    sub_0000000142E6E7A0(pLocal2, pArg2, &tLocal3.n38, &tLocal3.n44);
    float fLocal4 = 3.402823466e+38f;
    Object_143071C30_1 tLocal5;
    sub_000000014055D2E0(&tLocal5);
    void* pLocal6 = sub_000000014308A850(pLocal1, &tLocal3, g_00000001479BCF8D);
    Object_143071C30_2 tLocal9;
    Object_143071C30_3 tLocal7;
    int nLocal8;
    tLocal9 = *(Object_143071C30_2*)sub_000000014308AF20(&tLocal7, &tLocal3.n38, &tLocal5, &fLocal4, &nLocal8);
    sub_0000000143080370((Object_143080370*)pLocal6, tLocal9);
    Object_143071C30_5 tLocal11 = {};
    Object_143071C30_6 tLocal12;
    void* pLocal10 = sub_000000014308A750(pLocal1, &tLocal12, tLocal11.n00);
    Object_143071C30_7 tLocal13;
    Object_143071C30_2 tLocal14;
    tLocal14 = *(Object_143071C30_2*)sub_000000014308AE70(&tLocal13, &tLocal3.n38, &tLocal5, &fLocal4, &nLocal8);
    sub_0000000143080210(pLocal10, tLocal14);
    Object_143071C30_9 tLocal16 = {};
    Object_143071C30_10 tLocal17;
    void* pLocal15 = sub_000000014308A6D0(pLocal1, &tLocal17, tLocal16.n00);
    Object_143071C30_2 tLocal19;
    Object_143071C30_11 tLocal18;
    tLocal19 = *(Object_143071C30_2*)sub_000000014308AD50(&tLocal18, &tLocal3.n38, &tLocal5, &fLocal4, &nLocal8);
    sub_000000014307FF20(pLocal15, tLocal19);
    Object_143071C30_13 tLocal21 = {};
    Object_143071C30_14 tLocal22;
    void* pLocal20 = sub_000000014308A650(pLocal1, &tLocal22, tLocal21.n00);
    Object_143071C30_15 tLocal23;
    Object_143071C30_2 tLocal24;
    tLocal24 = *(Object_143071C30_2*)sub_000000014308AB00(&tLocal23, &tLocal3.n38, &tLocal5, &fLocal4, &nLocal8);
    sub_000000014307F640(pLocal20, tLocal24);
    Object_143071C30_17 tLocal26 = {};
    Object_143071C30_18 tLocal27;
    void* pLocal25 = sub_000000014308A7D0(pLocal1, &tLocal27, tLocal26.n00);
    Object_143071C30_19 tLocal28;
    Object_143071C30_2 tLocal29;
    tLocal29 = *(Object_143071C30_2*)sub_000000014308ACB0(&tLocal28, &tLocal3.n38, &tLocal5, &fLocal4, &nLocal8);
    sub_000000014307FDC0(pLocal25, tLocal29);
    if (nArg3 && nArg4)
    {
        sub_0000000143072FD0(pArg1, &tLocal5);
    }
    else
    {
        if (!nArg3 && !nArg4)
        {
            sub_0000000140560D70(&pArg1->n20);
        }
        if (!sub_0000000140646B90(&tLocal5))
        {
            if (nArg3 && sub_0000000143073110((Object_143073110*)pArg1, nLocal8))
            {
                void* pLocal30 = &pArg1->n20;
                Erase(pLocal30, &nLocal8);
            }
            else
            {
                void* pLocal31 = &pArg1->n20;
                Object_143071C30_22 tLocal32;
                sub_0000000143080600((Object_143080600*)pLocal31, &tLocal32, &nLocal8);
            }
        }
        sub_0000000143072B20(pArg1);
    }
    sub_0000000140477390(&tLocal5);
}
