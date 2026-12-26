// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define BC_ASSERT_SAY(expr, captures, text, message, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        __VA_ARGS__ }() && (__debugbreak(), 0)))

struct Object_1411AD9E0;
struct Object_1411ADB00;
struct Object_142FD8D60;
struct Object_142FD9D60;
struct Object_142FD9E70;
struct Object_14300BF80_2;
struct Object_14300C1B0;
struct Object_141496C00;
struct Object_141496C00_1;
struct Object_141496C00_2;
struct Object_141496C00_3;
struct Object_141496C00_4;
struct Object_141496C00_5;
struct Object_141496C00_6;
struct Object_141496C00
{
    long long _unk0x00[12];
};
struct alignas(8) Object_141496C00_1
{
    void* _unk0x00[2];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[2];
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    void* _unk0x30[3];
    unsigned char n48;                  // 0x48
    unsigned char _unk0x49;
    unsigned short _unk0x4A;
    int _unk0x4C;
    void* _unk0x50[11];
    int nA8;                            // 0xA8
    unsigned char nAC;                  // 0xAC
    unsigned char _unk0xAD;
    unsigned short _unk0xAE;
    void* _unk0xB0[5];
};
struct Object_141496C00_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_141496C00_3
{
    char _unk0x00[0xC8];
    unsigned char nC8;                  // 0xC8
};
struct Object_141496C00_4
{
    void* _unk0x00[2];
};
struct Object_141496C00_5
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_141496C00_6
{
    int n00;                            // 0x00
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct Array_140572060
{
    ~Array_140572060();   // 0x0000000140572060
    void* _unk0x00[1];
};
struct SharedRef_140679190
{
    ~SharedRef_140679190();   // 0x0000000140679190
    void* _unk0x00[1];
};
void* c_str(void*);   // 0x000000014033DC20
void* sub_00000001405715E0(void*);   // 0x00000001405715E0
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
void* sub_000000014067B010(void*);   // 0x000000014067B010
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
void* sub_00000001406E6670(void*);   // 0x00000001406E6670
void* sub_000000014105ECA0(void*, int);   // 0x000000014105ECA0
void sub_0000000141066AE0(void*);   // 0x0000000141066AE0
unsigned char sub_00000001411AD9E0(Object_1411AD9E0*, unsigned int, void*);   // 0x00000001411AD9E0
unsigned char sub_00000001411ADB00(Object_1411ADB00*, unsigned int, unsigned char*);   // 0x00000001411ADB00
void* sub_000000014128E060(void*, int);   // 0x000000014128E060
void* sub_00000001413AD730(void*);   // 0x00000001413AD730
void* sub_00000001413AF190();   // 0x00000001413AF190
void* sub_00000001413ED410(void*, void*);   // 0x00000001413ED410
bool sub_000000014149B1E0(void*, void*);   // 0x000000014149B1E0
void* sub_000000014149B230(void*);   // 0x000000014149B230
float sub_000000014149C0E0(void*);   // 0x000000014149C0E0
void* sub_000000014149C160();   // 0x000000014149C160
bool sub_000000014149C370(float);   // 0x000000014149C370
bool sub_000000014149C3B0(float);   // 0x000000014149C3B0
void* sub_000000014149CD60(void*, void*);   // 0x000000014149CD60
// iblis: differs the result is used here
void sub_000000014149CE30(void*, void*, void*);   // 0x000000014149CE30
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
bool sub_00000001417B1D40(void*);   // 0x00000001417B1D40
void* sub_0000000142DA04F0(void*, void*, int);   // 0x0000000142DA04F0
void* sub_0000000142EC2920();   // 0x0000000142EC2920
void sub_0000000142FD8D60(Object_142FD8D60*);   // 0x0000000142FD8D60
void sub_0000000142FD9D60(Object_142FD9D60*, unsigned char);   // 0x0000000142FD9D60
void sub_0000000142FD9E70(Object_142FD9E70*, unsigned char);   // 0x0000000142FD9E70
bool sub_000000014300B9D0(int, void*);   // 0x000000014300B9D0
void sub_000000014300BF80(Object_14300C1B0*, int, void*, Object_14300BF80_2*, unsigned char, unsigned char, unsigned char);   // 0x000000014300BF80

struct D2AssertSite;
bool sub_00000001414991A0(D2AssertSite*, char const*, void*const&);   // 0x00000001414991A0
// iblis: differs what a check hands on is known by its address here

// 0x0000000141496C00
void sub_0000000141496C00(void* pArg1, int nArg2)
{
    void* pLocal1 = sub_00000001416F7360(EntitySystem::GetInstance());
    float fLocal2 = sub_000000014149C0E0(sub_00000001406E6670(pArg1));
    sub_00000001413AD730(sub_0000000142EC2920());
    if (sub_000000014149C370(fLocal2))
    {
        sub_00000001413AD730(sub_0000000142EC2920());
        if (sub_000000014300B9D0(nArg2, pArg1))
        {
            sub_0000000141066AE0(pArg1);
            return;
        }
    }
    Object_141496C00 tLocal3;
    sub_00000001405715E0(&tLocal3);
    void* pLocal4 = sub_00000001406E6670(pArg1);
    if (sub_00000001411AD9E0((Object_1411AD9E0*)pLocal4, 0, &tLocal3))
    {
        Object_141496C00_1 tLocal5;
        sub_00000001405715E0(&tLocal5.n48);
        void* pLocal6 = sub_00000001406E6670(pArg1);
        sub_00000001411AD9E0((Object_1411AD9E0*)pLocal6, 1, &tLocal5.n48);
        unsigned char nLocal7 = 16;
        void* pLocal8 = sub_000000014149C160();
        ((sub_00000001403C03E0_Pair*)(&tLocal5.n48))->Make(&tLocal5);
        sub_000000014149CE30(pLocal8, &tLocal5.n10, &tLocal5);
        void* pLocal9 = sub_000000014149C160();
        if (sub_000000014149B1E0(&tLocal5.n10, sub_000000014149CD60(pLocal9, &tLocal5.n28)))
        {
            nLocal7 = ((Object_141496C00_2*)sub_000000014149B230(&tLocal5.n10))->n10;
        }
        else
        {
#line 723 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\translation_animation_events.cpp"
            BC_ASSERT_SAY(false, (&c0 = *(char*)(&tLocal5.n48)), "false", "\"Unknown part name %s\"", void* pLocal1 = c_str((&c0)); return sub_00000001414991A0((D2AssertSite*)&site, "Unknown part name %s", *(void*const*)(&pLocal1)););
        }
        Object_141496C00_3* pLocal10 = (Object_141496C00_3*)sub_000000014128E060(pLocal1, nArg2);
        if (!pLocal10)
        {
            ((Array_140572060*)(&tLocal5.n48))->Array_140572060::~Array_140572060();
            ((Array_140572060*)(&tLocal3))->Array_140572060::~Array_140572060();
            sub_0000000141066AE0(pArg1);
            return;
        }
        void* pLocal11 = &pLocal10->nC8;
        Object_141496C00_4 tLocal12;
        sub_00000001413ED410(pLocal11, &tLocal12);
        if (!sub_000000014067AF70(&tLocal12))
        {
            ((SharedRef_140679190*)(&tLocal12))->SharedRef_140679190::~SharedRef_140679190();
            ((Array_140572060*)(&tLocal5.n48))->Array_140572060::~Array_140572060();
            ((Array_140572060*)(&tLocal3))->Array_140572060::~Array_140572060();
            sub_0000000141066AE0(pArg1);
            return;
        }
        void* pLocal13 = sub_00000001406806C0(sub_000000014067B010(&tLocal12));
        Object_141496C00_5* pLocal14 = (Object_141496C00_5*)sub_0000000140689B60(pLocal13);
        void* pLocal15 = sub_000000014068AEE0(pLocal13);
        for (; pLocal14 != pLocal15; pLocal14 = (Object_141496C00_5*)(&pLocal14->n04))
        {
            Object_141496C00_6* pLocal16 = (Object_141496C00_6*)pLocal14;
            void* pLocal17 = sub_000000014105ECA0(pLocal1, pLocal16->n00);
            if (!pLocal17 || sub_00000001417B1D40(pLocal17) != nLocal7)
            {
                continue;
            }
            void* pLocal18 = sub_00000001413AF190();
            int nLocal19 = pLocal16->n00;
            void* pLocal20 = c_str(&tLocal3);
            void* pLocal21 = sub_0000000142DA04F0(pLocal18, pLocal20, nLocal19);
            if (pLocal21)
            {
                sub_00000001413AD730(sub_0000000142EC2920());
                if (sub_000000014149C3B0(fLocal2))
                {
                    unsigned char nLocal22 = 0;
                    void* pLocal23 = sub_00000001406E6670(pArg1);
                    sub_00000001411ADB00((Object_1411ADB00*)pLocal23, 2, &nLocal22);
                    tLocal5.nA8 = pLocal16->n00;
                    tLocal5.nAC = nLocal22;
                    sub_0000000142FD8D60((Object_142FD8D60*)pLocal21);
                    sub_0000000142FD9D60((Object_142FD9D60*)pLocal21, 1);
                    sub_0000000142FD9E70((Object_142FD9E70*)pLocal21, 1);
                    void* pLocal24 = sub_00000001413AD730(sub_0000000142EC2920());
                    void* pLocal25 = pArg1;
                    sub_000000014300BF80((Object_14300C1B0*)pLocal24, nArg2, pLocal25, (Object_14300BF80_2*)(&tLocal5.nA8), 1, 1, 1);
                }
            }
        }
        ((SharedRef_140679190*)(&tLocal12))->SharedRef_140679190::~SharedRef_140679190();
        ((Array_140572060*)(&tLocal5.n48))->Array_140572060::~Array_140572060();
    }
    ((Array_140572060*)(&tLocal3))->Array_140572060::~Array_140572060();
    sub_0000000141066AE0(pArg1);
}
