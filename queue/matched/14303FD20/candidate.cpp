// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// What a report shows of an object.
struct Reported
{
    char n00;
};

// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct Object_142B6DD10;
struct Object_142C94E70;
struct Object_142C99C00;
struct Object_142C99D20;
struct Object_142C99DE0;
struct Object_142C99F50;
struct Object_142E771A0;
struct Object_1430332A0;
struct Object_143033420;
struct Object_143033530;
struct Object_143036B10;
struct Object_143036BE0;
struct Object_143038910;
struct Object_14304A4A0;
struct Object_14304A4A0_1;
struct Object_143058D00;
struct Object_14305FE30;
struct Object_14305FEE0;
struct Object_14305FEE0_1;
struct Object_143060720;
struct Object_143061040;
struct Object_143061040_1;
struct Object_143061310;
struct Object_143061E30;
struct Object_143061F90;
struct Object_143061F90_1;
struct Object_143062020;
struct Object_143062020_1;
struct Object_143062060;
struct Object_143068CA0;
struct Object_14315E0B0_2;
struct Object_14315E0B0_3;
struct Object_14303FD20;
struct Object_14303FD20_1;
struct Object_14303FD20_2;
struct Object_14303FD20_3;
struct Object_14303FD20_4;
struct Object_14303FD20_5;
struct Object_14303FD20_6;
struct Object_14303FD20_6;
struct Object_14303FD20_6;
struct Object_14303FD20_6;
struct Object_14303FD20_10;
struct Object_14303FD20_11;
struct Object_14303FD20_12;
struct Object_14303FD20_13;
struct Object_14303FD20_14;
struct Object_14303FD20_15;
struct Object_14303FD20_16;
struct Object_14303FD20_17;
struct Object_142B6DD10
{
    Object_142B6DD10(void*);   // 0x0000000142B6DD10
    Object_142B6DD10(const Object_142B6DD10&);
    void* _unk0x00[2];
};
struct Object_14303FD20
{
    long long _unk0x00[18];
};
struct Object_14303FD20_1
{
    void* _unk0x00[2];
};
struct Object_14303FD20_2
{
    void* _unk0x00[5];
};
struct Object_14303FD20_3
{
    Object_14303FD20_3() = default; Object_14303FD20_3(int);
    unsigned char _unk0x00;
    unsigned char n01;                  // 0x01
    unsigned short _unk0x02;
    int _unk0x04, _unk0x08, _unk0x0C, _unk0x10;
};
struct Object_14303FD20_4
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[2];
};
struct Object_14303FD20_5
{
    void* _unk0x00[2];
};
struct Object_14303FD20_6
{
    void* _unk0x00[2];
};
struct Object_14303FD20_10
{
    void* _unk0x00[2];
};
struct Object_14303FD20_11
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned short _unk0x02;
};
struct Object_14303FD20_12
{
    long long _unk0x00[10];
};
struct Object_14303FD20_13
{
    Object_14303FD20_13() = default; Object_14303FD20_13(int);
    unsigned char _unk0x00;
    unsigned char _unk0x01;
    unsigned char _unk0x02;
    unsigned char _unk0x03;
    unsigned char _unk0x04;
    unsigned char _unk0x05;
    unsigned char _unk0x06;
    unsigned char _unk0x07;
    unsigned char _unk0x08;
    unsigned char _unk0x09;
    unsigned char _unk0x0A;
};
struct Object_14303FD20_14
{
    void* _unk0x00[2];
};
struct Object_14303FD20_15
{
    int n00;                            // 0x00
};
struct Object_14303FD20_16
{
    unsigned char _unk0x00;
    unsigned char _unk0x01;
    unsigned char _unk0x02;
    unsigned char _unk0x03;
    unsigned char _unk0x04;
};
struct Object_14303FD20_17
{
    long long _unk0x00[6];
};

struct Array_1407D2E40
{
    ~Array_1407D2E40();   // 0x000000014305A350
    void* _unk0x00[1];
};
struct SharedRef_1407E4300
{
    ~SharedRef_1407E4300();   // 0x0000000142B6E9B0
    void* _unk0x00[1];
};
extern char g_0000000149A810E0[];   // 0x0000000149A810E0
extern void* g_000000014B0284D0;   // 0x000000014B0284D0
extern void* g_000000014B0284E0;   // 0x000000014B0284E0
extern void* g_000000014B0284F0;   // 0x000000014B0284F0
extern void* g_000000014B0284F8;   // 0x000000014B0284F8
void sub_00000001408D5890(void*);   // 0x00000001408D5890
void* sub_0000000142B56DF0(void*);   // 0x0000000142B56DF0
void* sub_0000000142B58060(void*);   // 0x0000000142B58060
void* sub_0000000142B63A00();   // 0x0000000142B63A00
namespace ShaderManager { 
void* LoadShader(void*, void*, void*, Object_14303FD20_6, void*, Object_14303FD20_6, void*, void*);   // 0x0000000142B63F90
// iblis: differs a struct is passed by value
}
Object_14303FD20_6 sub_0000000142B6D9E0();   // 0x0000000142B6D9E0
// iblis: differs it hands back a struct
void sub_0000000142C86D20(void*, void*, void*);   // 0x0000000142C86D20
void* sub_0000000142C94E70(Object_142C94E70*, int, int);   // 0x0000000142C94E70
void* sub_0000000142C99C00(Object_142C99C00*);   // 0x0000000142C99C00
void* sub_0000000142C99D20(Object_142C99D20*);   // 0x0000000142C99D20
void* sub_0000000142C99DE0(Object_142C99DE0*);   // 0x0000000142C99DE0
void* sub_0000000142C99F50(Object_142C99F50*);   // 0x0000000142C99F50
void sub_0000000142C9C9D0(void*);   // 0x0000000142C9C9D0
void sub_0000000142E771A0(Object_142E771A0*);   // 0x0000000142E771A0
float sub_00000001430331E0(void*, void*, float);   // 0x00000001430331E0
bool sub_00000001430332A0(Object_1430332A0*);   // 0x00000001430332A0
bool sub_0000000143033420(Object_143033420*);   // 0x0000000143033420
bool sub_0000000143033530(Object_143033530*, Object_143068CA0*, void*);   // 0x0000000143033530
bool sub_0000000143036B10(Object_143036B10*);   // 0x0000000143036B10
void sub_0000000143036BE0(Object_143036BE0*, int, unsigned char);   // 0x0000000143036BE0
bool sub_0000000143038910(Object_143038910*, void*, unsigned char);   // 0x0000000143038910
void* sub_000000014304A4A0(Object_14304A4A0*, Object_14304A4A0_1*);   // 0x000000014304A4A0
void sub_000000014304BC50(void*, int);   // 0x000000014304BC50
bool sub_000000014304CFD0(D2AssertSite*, const char*, const void*, const void*);   // 0x000000014304CFD0
// iblis: differs the variables are handed on by their address
void* sub_0000000143056CA0(void*, void*);   // 0x0000000143056CA0
void* sub_0000000143057170(void*, void*, void*);   // 0x0000000143057170
void* sub_0000000143057B20(void*);   // 0x0000000143057B20
void* sub_0000000143058D00(Object_143058D00*, int, unsigned char);   // 0x0000000143058D00
void sub_0000000143058E50(void*);   // 0x0000000143058E50
void sub_000000014305A7D0(void*);   // 0x000000014305A7D0
void* sub_000000014305FE30(Object_14305FE30*, void*);   // 0x000000014305FE30
void* sub_000000014305FEE0(Object_14305FEE0*, Object_14305FEE0_1*);   // 0x000000014305FEE0
void* sub_0000000143060720(Object_143060720*, int, int, void*);   // 0x0000000143060720
void* sub_0000000143061040(Object_143061040*, Object_143061040_1*);   // 0x0000000143061040
void* sub_0000000143061310(Object_143061310*, int);   // 0x0000000143061310
void* sub_0000000143061E30(Object_143061E30*, void*, Object_142B6DD10);   // 0x0000000143061E30
// iblis: differs an object is passed by value
void* sub_0000000143061F90(Object_143061F90*, Object_143061F90_1*);   // 0x0000000143061F90
void* sub_0000000143062020(Object_143062020*, Object_143062020_1*);   // 0x0000000143062020
void* sub_0000000143062060(Object_143062060*, int, void*);   // 0x0000000143062060
void* sub_000000014315E020();   // 0x000000014315E020
void Create_14315E0B0(Object_14315E0B0_2*, void*, void*, Object_14315E0B0_3*);   // 0x000000014315E0B0

// 0x000000014303FD20
void* sub_000000014303FD20(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    unsigned char nLocal1 = (unsigned char)sub_0000000143033420((Object_143033420*)pArg3);
    unsigned char nLocal2 = (unsigned char)sub_0000000143036B10((Object_143036B10*)pArg3);
#line 2003 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\mesh.cpp"
    BC_ASSERT_HAND((nLocal1 != nLocal2 || !nLocal1), (&c0 = *(Reported* const*)(&pArg2), &c1 = *(Reported* const*)(&pArg3)), "(hasBoneData != hasVertexColor) || !hasBoneData", "\"Grunge meshes with vertex color cannot also have bone data!\"", sub_000000014304CFD0, "Grunge meshes with vertex color cannot also have bone data!", &c0->n00, &c1->n00);
    if (false)
    {
        sub_00000001408D5890(&nLocal1);
    }
    void* pLocal3 = g_000000014B0284D0;
    int nLocal4 = sub_00000001430332A0((Object_1430332A0*)pArg3);
    if (nLocal4 == 4)
    {
        pLocal3 = g_000000014B0284F0;
    }
    else
    {
        if (nLocal4 == 8)
        {
            pLocal3 = g_000000014B0284F8;
        }
        else
        {
            if (nLocal2)
            {
                pLocal3 = g_000000014B0284E0;
            }
        }
    }
    unsigned char nLocal5 = (unsigned char)sub_0000000143038910((Object_143038910*)pArg1, (void*)"IsDoubleSided", 0);
    float fLocal6 = sub_00000001430331E0(pArg1, (void*)"AlphaIntensity", 1.5f);
    Object_14303FD20 tLocal7;
    sub_0000000143057B20(&tLocal7);
    Object_14303FD20_1 tLocal8;
    sub_000000014304A4A0((Object_14304A4A0*)(&tLocal8), (Object_14304A4A0_1*)g_0000000149A810E0);
    if (!sub_0000000143033530((Object_143033530*)pArg1, (Object_143068CA0*)(&tLocal8), &tLocal7))
    {
        void* pLocal9 = 0;
        ((Array_1407D2E40*)(&tLocal7))->Array_1407D2E40::~Array_1407D2E40();
        return pLocal9;
    }
    Object_14303FD20_2 tLocal10;
    sub_0000000143058E50(&tLocal10);
    sub_0000000143061310((Object_143061310*)(&tLocal10), nLocal2 ? 4 : 0);
    Object_14303FD20_3 tLocal11;
    sub_0000000142C99DE0((Object_142C99DE0*)(&tLocal11));
    tLocal11.n01 = nLocal5 ? (unsigned char)0 : (unsigned char)2;
    Object_14303FD20_4 tLocal12;
    sub_0000000143058D00((Object_143058D00*)(&tLocal12), 12, nLocal2);
    sub_0000000142C94E70((Object_142C94E70*)(&tLocal12.n18), 17, nLocal4);
    Object_14303FD20_5 tLocal13;
    sub_0000000142C86D20(&tLocal13, &tLocal12, (char*)(&tLocal12) + 48);
    float fLocal14 = fLocal6;
    void* pLocal15 = sub_0000000142B63A00();
    Object_14303FD20_6 tLocal16;
    tLocal16 = sub_0000000142B6D9E0();
    Object_14303FD20_6 tLocal17;
    tLocal17 = *(Object_14303FD20_6*)(&tLocal13);
    Object_14303FD20_6 tLocal18;
    tLocal18 = tLocal17;
    Object_14303FD20_10 tLocal19;
    ShaderManager::LoadShader(pLocal15, &tLocal19, (void*)"models_v", tLocal18, (void*)"grunge_p", tLocal16, 0, 0);
    Object_14303FD20_11 tLocal20;
    sub_0000000142C99D20((Object_142C99D20*)(&tLocal20));
    tLocal20.n00 = 1;
    tLocal20.n01 = 0;
    Object_14303FD20_12 tLocal21;
    sub_0000000142C99C00((Object_142C99C00*)(&tLocal21));
    sub_0000000142E771A0((Object_142E771A0*)(&tLocal21));
    Object_14303FD20_13 tLocal22;
    sub_0000000142C99F50((Object_142C99F50*)(&tLocal22));
    sub_0000000143036BE0((Object_143036BE0*)(&tLocal22), nArg4, nLocal5);
    void* pLocal23 = sub_0000000143061E30((Object_143061E30*)(&tLocal10), (void*)2, Object_142B6DD10(&tLocal19));
    void* pLocal24 = sub_0000000143061040((Object_143061040*)pLocal23, (Object_143061040_1*)(&tLocal20));
    void* pLocal25 = sub_000000014305FEE0((Object_14305FEE0*)pLocal24, (Object_14305FEE0_1*)(&tLocal21));
    void* pLocal26 = sub_0000000143062020((Object_143062020*)pLocal25, (Object_143062020_1*)(&tLocal22));
    void* pLocal27 = sub_000000014305FE30((Object_14305FE30*)pLocal26, pLocal3);
    void* pLocal28 = sub_0000000142B56DF0(&tLocal7);
    void* pLocal29 = sub_0000000142B58060(&tLocal7);
    Object_14303FD20_14 tLocal30;
    sub_0000000143057170(&tLocal30, pLocal28, pLocal29);
    void* pLocal31 = sub_0000000143062060((Object_143062060*)pLocal27, 10, &tLocal30);
    void* pLocal32 = sub_0000000143061F90((Object_143061F90*)pLocal31, (Object_143061F90_1*)(&tLocal11));
    Object_14303FD20_17 tLocal34;
    Object_14303FD20_16 tLocal33;
    sub_000000014304BC50(&tLocal34, ((Object_14303FD20_15*)sub_0000000143056CA0(&tLocal33, &fLocal14))->n00);
    sub_0000000143060720((Object_143060720*)pLocal32, 21, 4, &tLocal34);
    sub_0000000142C9C9D0(&tLocal34);
    void* pLocal35 = sub_000000014315E020();
    Create_14315E0B0((Object_14315E0B0_2*)pLocal35, (void*)"GrungeMaterial", &tLocal7, (Object_14315E0B0_3*)(&tLocal10));
    void* pLocal36 = pLocal35;
    ((SharedRef_1407E4300*)(&tLocal19))->SharedRef_1407E4300::~SharedRef_1407E4300();
    sub_000000014305A7D0(&tLocal10);
    ((Array_1407D2E40*)(&tLocal7))->Array_1407D2E40::~Array_1407D2E40();
    return pLocal36;
}
