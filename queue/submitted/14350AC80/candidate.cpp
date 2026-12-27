// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "malloc.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Allocator_1436E8960;
struct Object_143528990;
struct Object_1435289F0;
struct Object_143529A60;
struct Object_14350AC80;
struct Object_14350AC80_1;
struct Object_14350AC80_2;
struct Object_14350AC80
{
    unsigned int n00;                       // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    Object_14350AC80_1* p10;                // 0x10
    unsigned char n18;                      // 0x18
};
struct Object_14350AC80_1
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
};
struct Object_14350AC80_2
{
    long long _unk0x00[2];
};
struct Interface_14350AC80
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

struct Class_14350B430
{
    Class_14350B430();                      // 0x000000014350B430
    void* _unk0x00[1];
};
void sub_000000014350B4A0(void*);   // 0x000000014350B4A0
void sub_0000000143528990(Object_143528990*, void*, int, void*, int);   // 0x0000000143528990
namespace Crypt { namespace RSA {
unsigned char Process(Object_1435289F0*, void*, int);   // 0x00000001435289F0
} }
void Finalize(Object_143529A60*, void*);   // 0x0000000143529A60
namespace bc { 
Allocator_1436E8960* AllocatorInstance();   // 0x00000001436E8960
}
void operator delete(void*, unsigned long long);   // 0x00000001437D55F0
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" void* memset(void*, int, unsigned long long);
extern "C" int memcmp(const void*, const void*, unsigned long long);

// 0x000000014350AC80
int sub_000000014350AC80(Object_14350AC80* token, void* pArg2, void* pArg3)
{
#line 179 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SSignature.cpp"
    D2_ASSERT_TEXT(token, "token");
    int nLocal1 = 0;
    if (token->n08 != token->n0C)
    {
    }
    else
    {
        if (token->p10->n00 != 0x5349474E)
        {
        }
        else
        {
            void* pLocal2 = _alloca((unsigned long long)token->n00);
            memset(pLocal2, 187, (unsigned long long)token->n00);
            ((unsigned char*)pLocal2)[token->n00 - 1] = 11;
            Finalize((Object_143529A60*)(&token->n18), pLocal2);
            void* pLocal3 = _alloca((unsigned long long)token->n00);
            memcpy(pLocal3, &token->p10->n04, (unsigned long long)token->n00);
            Object_14350AC80_2 tLocal4;
            ((Class_14350B430*)(&tLocal4))->Class_14350B430::Class_14350B430();
            sub_0000000143528990((Object_143528990*)(&tLocal4), pArg2, token->n00, pArg3, token->n04);
            Crypt::RSA::Process((Object_1435289F0*)(&tLocal4), pLocal3, token->n00);
            nLocal1 = !memcmp(pLocal3, pLocal2, (unsigned long long)token->n00) ? true : false;
            sub_000000014350B4A0(&tLocal4);
        }
    }
    void* pLocal5 = bc::AllocatorInstance();
    ((Interface_14350AC80*)pLocal5)->vf4(token->p10);
    void* pLocal6 = token;
    operator delete(pLocal6, 120);
    return nLocal1;
}
