// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Buffer;
struct LootFilterString;
struct Object_1403353E0;
struct Object_144044930;
struct Object_144035830;
struct Object_144035830_1;
struct Object_144035830_2;
struct Object_144035830_3;
struct Object_144035830_4;
struct Object_144035830_5;
struct Object_144035830_6;
struct Object_144035830_7;
struct Object_144035830_8;
struct Object_1403353E0
{
    Object_1403353E0(void const*, unsigned long long);   // 0x00000001403353E0
    Object_1403353E0(const Object_1403353E0&);
    void* _unk0x00[5];
};
struct Object_144035830
{
    long long _unk0x00[5];
};
struct Object_144035830_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    void* p18;                          // 0x18
    char _unk0x20[0x28];
    int n48;                            // 0x48
    char _unk0x4C[0x7C];
    void* pC8;                          // 0xC8
};
struct Object_144035830_2
{
    void* _unk0x00[2];
    int n10;                            // 0x10
    int _unk0x14;
    void* _unk0x18[12];
    void* p78;                          // 0x78
    void* _unk0x80[1];
    void* p88;                          // 0x88
    void* p90;                          // 0x90
    void* p98;                          // 0x98
    void* pA0;                          // 0xA0
    void* _unk0xA8[9];
};
struct Object_144035830_3
{
    void* _unk0x00[2];
};
struct Object_144035830_4
{
    void* _unk0x00[2];
};
struct Object_144035830_5
{
    void* _unk0x00[2];
};
struct Object_144035830_6
{
    void* _unk0x00[2];
};
struct Object_144035830_7
{
    void* _unk0x00[2];
};
struct Object_144035830_8
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    void* p20;                          // 0x20
    unsigned char n28;                  // 0x28
    char _unk0x29[0x37];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x3];
    unsigned char n64;                  // 0x64
    char _unk0x65[0x3];
    unsigned char n68;                  // 0x68
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void sub_0000000141560CB0(void*);   // 0x0000000141560CB0
void sub_0000000141575B30(void*);   // 0x0000000141575B30
void* sub_0000000141575FB0(void*, void*);   // 0x0000000141575FB0
void* sub_0000000141576A70(void*);   // 0x0000000141576A70
void sub_0000000144030B90(void*);   // 0x0000000144030B90
int sub_000000014403F980(void*, int, int*, void*, void**);   // 0x000000014403F980
int sub_000000014403FD20(void*, void*);   // 0x000000014403FD20
int sub_000000014403FEC0(void*, void*, int, int*, void*);   // 0x000000014403FEC0
int sub_0000000144040080(void*, int, void*);   // 0x0000000144040080
void sub_0000000144040840(int, Object_1403353E0, int);   // 0x0000000144040840
// iblis: differs an object is passed by value
void* sub_0000000144044930(Object_144044930*, void*, void*);   // 0x0000000144044930
void* sub_0000000144044B40(void*, void*, void*);   // 0x0000000144044B40
void sub_0000000144044C80(void*, void*);   // 0x0000000144044C80
void* sub_0000000144044CE0(void*, void*);   // 0x0000000144044CE0
void* sub_0000000144046E50(void*);   // 0x0000000144046E50
void* sub_0000000144047650(void*, void*);   // 0x0000000144047650
void sub_00000001440490A0(void*);   // 0x00000001440490A0
void* sub_000000014404A240(void*);   // 0x000000014404A240
void* sub_000000014404FDA0(void*, void*);   // 0x000000014404FDA0
namespace FMOD { namespace System { 
int createSound(void*, void*, int, void*, void*);   // 0x000000014406E690
}}
namespace FMOD { namespace System { 
int createStream(void*, void*, int, void*, void*);   // 0x000000014406E750
}}
int sub_0000000144070590(void*, void*, void*, void*, void*);   // 0x0000000144070590
int sub_0000000144071DE0(void*, int, int, void*, void*);   // 0x0000000144071DE0

// 0x0000000144035830
unsigned char sub_0000000144035830(Object_144035830_1* pArg1, void* pArg2, void* pArg3, unsigned char nArg4, unsigned char nArg5, int nArg6)
{
    if (!nArg4 && nArg6 != -1)
    {
        Object_144035830 tLocal1;
        InlineString16(&tLocal1);
        sub_00000001404109E0(&tLocal1, (void*)"Attempted to create AudioInstance with incompatible options - 3D: %b", nArg4);
        if (pArg1->pC8)
        {
            ((void (*)(void*, int, int, void*))pArg1->pC8)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0x744, 0, c_str(&tLocal1));
        }
        FreeBuffer(*(Buffer*)(&tLocal1));
    }
    Object_144035830_2 tLocal2;
    __stosb((unsigned char*)(&tLocal2.n10), 0, 216);
    tLocal2.n10 = 216;
    tLocal2.p88 = (void*)sub_000000014403F980;
    tLocal2.p90 = (void*)sub_000000014403FD20;
    tLocal2.p98 = (void*)sub_000000014403FEC0;
    tLocal2.pA0 = (void*)sub_0000000144040080;
    tLocal2.p78 = (void*)(unsigned long long)(unsigned int)nArg5;
    int nLocal3 = 33;
    int nLocal4 = 0;
    nLocal4 |= nArg4 ? 16 : 8;
    if (!nArg6)
    {
        nArg6 = pArg1->n48 == -1 ? 1 : pArg1->n48;
    }
    if (nArg4 && nArg6 != -1)
    {
        switch (nArg6)
        {
        case 1:
            break;
        case 2:
            nLocal4 |= 0x200000;
            break;
        case 3:
            nLocal4 |= 0x400000;
            break;
        case 4:
            nLocal4 |= 0x4000000;
            break;
        default:
#line 1901 "D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp"
            D2_ASSERT_TEXT(!"Attempted to apply unknown rollof behavior", "!\"Attempted to apply unknown rollof behavior\"");
            if (pArg1->pC8)
            {
                ((void (*)(void*, int, int, void*))pArg1->pC8)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0x76E, 2, (void*)"Attempted to apply unknown rollof behavior");
            }
        }
    }
    nLocal4 |= 512;
    void* pLocal5 = 0;
    if (nArg5)
    {
        void* pLocal6 = pArg1->p18;
        nLocal3 = FMOD::System::createStream(pLocal6, pArg3, nLocal4, &tLocal2.n10, &pLocal5);
    }
    else
    {
        void* pLocal7 = pArg1->p18;
        nLocal3 = FMOD::System::createSound(pLocal7, pArg3, nLocal4, &tLocal2.n10, &pLocal5);
    }
    if (nLocal3 || !pLocal5)
    {
        unsigned char nLocal8;
        sub_0000000144040840(2, Object_1403353E0((void const*)"Failed to create Audio", (unsigned long long)Allocator_143E5C680(&nLocal8)), nLocal3);
        return 0;
    }
    unsigned int nLocal9 = 0;
    if (sub_0000000144071DE0(pLocal5, -1, -1, &nLocal9, 0))
    {
        nLocal9 = 0;
    }
    void* pLocal10 = &tLocal2;
    void* pLocal11 = &pArg1->n08;
    Object_144035830_3 tLocal13;
    Object_144035830_4 tLocal14;
    void* pLocal12 = sub_0000000144047650(pLocal10, sub_0000000144044B40(&tLocal13, sub_000000014404FDA0(pLocal11, &tLocal14), 0));
    void* pLocal15 = pLocal5;
    Object_144035830_5 tLocal16;
    sub_0000000144044930((Object_144044930*)(&tLocal16), pLocal15, pLocal12);
    sub_0000000144030B90(&tLocal13);
    sub_0000000141560CB0(&tLocal14);
    Object_144035830_6 tLocal17;
    sub_0000000141575FB0(pArg2, sub_0000000144046E50(&tLocal17));
    sub_0000000141575B30(&tLocal17);
    void* pLocal18 = &pArg1->n08;
    Object_144035830_7 tLocal20;
    void* pLocal19 = sub_000000014404FDA0(pLocal18, &tLocal20);
    sub_0000000144044CE0(sub_0000000141576A70(pArg2), pLocal19);
    sub_0000000141560CB0(&tLocal20);
    sub_0000000144044C80(&((Object_144035830_8*)sub_0000000141576A70(pArg2))->n10, &tLocal16);
    void* pLocal21 = (void*)(unsigned long long)nLocal9;
    ((Object_144035830_8*)sub_0000000141576A70(pArg2))->p20 = pLocal21;
    sub_0000000140387B90((LootFilterString*)(&((Object_144035830_8*)sub_0000000141576A70(pArg2))->n28), pArg3);
    void* pLocal22 = sub_000000014404A240(&tLocal16);
    void* pLocal23 = &((Object_144035830_8*)sub_0000000141576A70(pArg2))->n68;
    void* pLocal24 = &((Object_144035830_8*)sub_0000000141576A70(pArg2))->n64;
    void* pLocal25 = &((Object_144035830_8*)sub_0000000141576A70(pArg2))->n60;
    nLocal3 = sub_0000000144070590(pLocal22, pLocal25, pLocal24, pLocal23, 0);
    if (nLocal3)
    {
        unsigned char nLocal26;
        sub_0000000144040840(1, Object_1403353E0((void const*)"Failed to get audio defaults. Values will be incorrect.", (unsigned long long)Allocator_143E5C680(&nLocal26)), nLocal3);
    }
    unsigned char nLocal27 = 1;
    sub_00000001440490A0(&tLocal16);
    return (unsigned char)nLocal27;
}
