// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1411AD9E0;
struct Object_1411ADB00;
struct Object_1414995F0;
struct Object_14300BF80_2;
struct Object_14300C1B0;
struct Object_1414948C0;
struct Object_1414948C0_1;
struct Object_1414948C0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1414948C0_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x28];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x5F];
};

struct Array_140572060
{
    ~Array_140572060();   // 0x0000000140572060
    void* _unk0x00[1];
};
void* c_str(void*);   // 0x000000014033DC20
bool sub_0000000140421D10();   // 0x0000000140421D10
void* sub_00000001405715E0(void*);   // 0x00000001405715E0
void* sub_00000001406014D0(void*, void*, int, int);   // 0x00000001406014D0
void sub_0000000140601CB0(void*, int);   // 0x0000000140601CB0
void* sub_00000001406E6670(void*);   // 0x00000001406E6670
void sub_0000000141066AE0(void*);   // 0x0000000141066AE0
unsigned char sub_00000001411AD9E0(Object_1411AD9E0*, unsigned int, void*);   // 0x00000001411AD9E0
unsigned char sub_00000001411ADB00(Object_1411ADB00*, unsigned int, unsigned char*);   // 0x00000001411ADB00
void* sub_000000014128DD90(void*, int);   // 0x000000014128DD90
void* sub_00000001413AD730(void*);   // 0x00000001413AD730
unsigned char sub_00000001414995F0(Object_1414995F0*, unsigned int, int*);   // 0x00000001414995F0
float sub_000000014149C0E0(void*);   // 0x000000014149C0E0
bool sub_000000014149C370(float);   // 0x000000014149C370
bool sub_000000014149C3B0(float);   // 0x000000014149C3B0
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void* sub_0000000142EC2920();   // 0x0000000142EC2920
bool sub_000000014300B9D0(int, void*);   // 0x000000014300B9D0
void sub_000000014300BF80(Object_14300C1B0*, int, void*, Object_14300BF80_2*, unsigned char, unsigned char, unsigned char);   // 0x000000014300BF80

// 0x00000001414948C0
void sub_00000001414948C0(void* pArg1, int nArg2)
{
    if (!sub_0000000140421D10())
    {
        sub_0000000141066AE0(pArg1);
        return;
    }
    if (sub_000000014149C370(sub_000000014149C0E0(sub_00000001406E6670(pArg1))) && sub_000000014300B9D0(nArg2, pArg1))
    {
        sub_0000000141066AE0(pArg1);
        return;
    }
    void* pLocal1 = sub_00000001416F7360(EntitySystem::GetInstance());
    void* pLocal2 = 0;
    unsigned char nLocal3 = 0;
    void* pLocal4 = sub_00000001406E6670(pArg1);
    sub_00000001411ADB00((Object_1411ADB00*)pLocal4, 1, &nLocal3);
    if (nLocal3)
    {
        Object_1414948C0* pLocal5 = (Object_1414948C0*)sub_000000014128DD90(pLocal1, nArg2);
        if (pLocal5)
        {
            pLocal2 = pLocal5->p08;
        }
    }
    Object_1414948C0_1 tLocal6;
    sub_00000001405715E0(&tLocal6.n30);
    void* pLocal7 = sub_00000001406E6670(pArg1);
    sub_00000001411AD9E0((Object_1411AD9E0*)pLocal7, 0, &tLocal6.n30);
    void* pLocal8 = sub_00000001406014D0(c_str(&tLocal6.n30), pLocal2, 0, 0);
    if (pLocal8)
    {
        int nLocal9 = 0;
        void* pLocal10 = sub_00000001406E6670(pArg1);
        if (sub_00000001414995F0((Object_1414995F0*)pLocal10, 2, &nLocal9) && nLocal9 != -1)
        {
#line 78 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\translation_animation_events.cpp"
            D2_ASSERT_TEXT(nLocal9 >= 0 && nLocal9 <= 255, "volume >= MIN_VOLUME && volume <= MAX_VOLUME");
            sub_0000000140601CB0(pLocal8, nLocal9);
        }
        if (sub_000000014149C3B0(sub_000000014149C0E0(sub_00000001406E6670(pArg1))))
        {
            tLocal6.p00 = pLocal8;
            void* pLocal11 = sub_00000001413AD730(sub_0000000142EC2920());
            void* pLocal12 = pArg1;
            sub_000000014300BF80((Object_14300C1B0*)pLocal11, nArg2, pLocal12, (Object_14300BF80_2*)(&tLocal6), 1, 1, 1);
        }
    }
    ((Array_140572060*)(&tLocal6.n30))->Array_140572060::~Array_140572060();
    sub_0000000141066AE0(pArg1);
}
