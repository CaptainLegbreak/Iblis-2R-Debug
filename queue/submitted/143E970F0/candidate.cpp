// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_000000014040C4B0(D2AssertSite*, const char*);   // 0x000000014040C4B0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014040C4B0(&site, message); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2AssertSite;
struct Object_143E9D6C0;
struct Object_143E9D6C0_1;
struct Object_143EA5880;
struct Object_143EA70E0;
struct Object_143EA72B0;
struct Registry_1409A3300;
struct Streamer;
struct Object_143E970F0;
struct Object_143E970F0_1;
struct Object_143E970F0_2;
struct Object_143E970F0_3;
struct Object_143E970F0_4;
struct Object_143E970F0_5;
struct Object_143E970F0_6;
struct Object_143E970F0_7;
struct Object_143E970F0_8;
struct Object_143E970F0_9;
struct Object_143E970F0_10;
struct Object_143E970F0_11;
struct Object_143E970F0_12;
struct Object_143E970F0
{
    void* _unk0x00[2];
};
struct Object_143E970F0_1
{
    void* _unk0x00[7];
};
struct Object_143E970F0_2
{
    void* _unk0x00[2];
};
struct Object_143E970F0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_143E970F0_4
{
    void* _unk0x00[8];
};
struct Object_143E970F0_5
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x9F];
    unsigned char nA0;                  // 0xA0
};
struct Object_143E970F0_6
{
    void* _unk0x00[24];
};
struct Object_143E970F0_7
{
    char _unk0x00[0x5C];
    int n5C;                            // 0x5C
};
struct Object_143E970F0_8
{
    void* _unk0x00[2];
};
struct Object_143E970F0_9
{
    void* _unk0x00[23];
    unsigned char nB8;                  // 0xB8
    unsigned char _unk0xB9;
    unsigned short _unk0xBA;
    int _unk0xBC;
};
struct Object_143E970F0_10
{
    void* _unk0x00[14];
};
struct Object_143E970F0_11
{
    long long _unk0x00[26];
};
struct Object_143E970F0_12
{
    void* _unk0x00[2];
};

struct Shared_141321170
{
    ~Shared_141321170();   // 0x00000001403D4E00
    void* _unk0x00[1];
};
struct Object_141321170_1404270D0
{
    ~Object_141321170_1404270D0();   // 0x00000001404270D0
    void* _unk0x00[1];
};
extern char g_000000014B7FF250[];   // 0x000000014B7FF250
extern char g_000000014B7FF2B0[];   // 0x000000014B7FF2B0
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void* sub_00000001403D3C30(void*, void*, void*);   // 0x00000001403D3C30
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
void sub_000000014060AA00(Registry_1409A3300*, void*);   // 0x000000014060AA00
void* sub_0000000140B45650(void*, void*);   // 0x0000000140B45650
bool sub_0000000140FFCA80();   // 0x0000000140FFCA80
void sub_000000014142FFB0(void*);   // 0x000000014142FFB0
void sub_0000000141430240(void*);   // 0x0000000141430240
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(Streamer*, void*, void*, int);   // 0x0000000141985900
int D2CMPSpriteBuildName(void*, void*);   // 0x0000000143E94DD0
// iblis: differs the object is seen here through a placeholder type of this unit
int D2CMPSpriteBuildPath(void*, void*, void*, void*);   // 0x0000000143E95360
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143E96D50(void*, void*, void*, unsigned char);   // 0x0000000143E96D50
void sub_0000000143E9B6F0(void*, void*);   // 0x0000000143E9B6F0
bool sub_0000000143E9B8E0(void*, void*);   // 0x0000000143E9B8E0
void* sub_0000000143E9CD10(void*);   // 0x0000000143E9CD10
void* sub_0000000143E9D6C0(Object_143E9D6C0*, void*, void*, Object_143E9D6C0_1*);   // 0x0000000143E9D6C0
void* sub_0000000143E9EA70(void*, void*);   // 0x0000000143E9EA70
void sub_0000000143E9EAE0(void*, void*);   // 0x0000000143E9EAE0
void sub_0000000143E9EF50(void*);   // 0x0000000143E9EF50
void sub_0000000143E9F650(void*);   // 0x0000000143E9F650
void sub_0000000143E9F930(void*, void*);   // 0x0000000143E9F930
void* sub_0000000143EA02B0(void*);   // 0x0000000143EA02B0
void sub_0000000143EA5880(Object_143EA5880*, void*, void*);   // 0x0000000143EA5880
bool sub_0000000143EA70E0(Object_143EA70E0*, void*, void*);   // 0x0000000143EA70E0
bool sub_0000000143EA72B0(Object_143EA72B0*, void*, void*);   // 0x0000000143EA72B0

// 0x0000000143E970F0
void* sub_0000000143E970F0(void* pArg1, Object_143E970F0_7* pArg2, void* pArg3, void* pArg4, void* pArg5, unsigned char nArg6)
{
    Object_143E970F0 tLocal1;
    sub_0000000143E9EAE0(&tLocal1, 0);
    ((unsigned char*)pArg3)[0] = 0;
    if (!D2CMPSpriteBuildName(pArg2, pArg5))
    {
        sub_0000000143E9EAE0(pArg1, 0);
        sub_0000000143E9F650(&tLocal1);
        return pArg1;
    }
    Object_143E970F0_1 tLocal2;
    unsigned char nLocal3;
    sub_00000001403D3C30(&tLocal2, pArg5, Allocator_143E5C680(&nLocal3));
    bool nLocal4 = !sub_0000000143EA70E0((Object_143EA70E0*)g_000000014B7FF250, &tLocal2, &tLocal1);
    ((Shared_141321170*)(&tLocal2))->Shared_141321170::~Shared_141321170();
    if (nLocal4)
    {
        if (!D2CMPSpriteBuildPath(pArg2, pArg3, pArg4, pArg5))
        {
            sub_0000000143E9EAE0(pArg1, 0);
            sub_0000000143E9F650(&tLocal1);
            return pArg1;
        }
        Object_143E970F0_2 tLocal5;
        sub_0000000143E9F930(&tLocal1, sub_0000000143E9CD10(&tLocal5));
        sub_0000000143E9F650(&tLocal5);
        Object_143E970F0_3* pLocal6 = (Object_143E970F0_3*)sub_0000000143EA02B0(&tLocal1);
        pLocal6->n00 = (unsigned char)(pLocal6->n00 | 4);
        unsigned char nLocal8;
        Object_143E970F0_4 tLocal7;
        sub_00000001403D3C30(&tLocal7, pArg5, Allocator_143E5C680(&nLocal8));
        sub_0000000143EA5880((Object_143EA5880*)g_000000014B7FF250, &tLocal7, &tLocal1);
        ((Shared_141321170*)(&tLocal7))->Shared_141321170::~Shared_141321170();
        sub_000000014060AA00((Registry_1409A3300*)(&((Object_143E970F0_5*)sub_0000000143EA02B0(&tLocal1))->nA0), pArg5);
        Object_143E970F0_6 tLocal9;
        unsigned char nLocal10;
        sub_0000000140354F20(&tLocal9, pArg3, Allocator_143E5C680(&nLocal10));
        unsigned char nLocal11 = (unsigned char)(pArg2->n5C & 1);
        Object_143E970F0_8 tLocal12;
        sub_000000014142FFB0(&tLocal12);
        if (sub_0000000143EA72B0((Object_143EA72B0*)g_000000014B7FF2B0, &tLocal9, &tLocal12))
        {
            sub_0000000143E96D50(&tLocal12, &tLocal1, &tLocal9, nLocal11);
        }
        else
        {
            Object_143E970F0_9 tLocal13;
            sub_0000000140B45650(&tLocal13, &tLocal9);
            tLocal13.nB8 = sub_0000000140FFCA80() ? (unsigned char)100 : (unsigned char)0;
            Object_143E970F0_11 tLocal15;
            Object_143E970F0_10 tLocal14;
            sub_0000000143E9B6F0(&tLocal14, sub_0000000143E9D6C0((Object_143E9D6C0*)(&tLocal15), &tLocal9, &tLocal1, (Object_143E9D6C0_1*)(&nLocal11)));
            sub_0000000143E9EF50(&tLocal15);
            int nLocal16 = nArg6 != 0;
            void* pLocal17 = sub_00000001419855E0();
            Object_143E970F0_12 tLocal18;
            sub_0000000141985900((Streamer*)pLocal17, &tLocal18, &tLocal13, nLocal16);
            ReleaseBuffer(*(Buffer*)(&tLocal18));
            ((Object_141321170_1404270D0*)(&tLocal13))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
        }
        sub_0000000141430240(&tLocal12);
        FreeBuffer(*(Buffer*)(&tLocal9));
    }
#line 1007 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp"
    D2_ASSERT_TEXT_MESSAGE(sub_0000000143E9B8E0(&tLocal1, 0), "ptCelData != nullptr", "[sValidateCelData] ptCelData was nullptr.");
    if (((Object_143E970F0_5*)sub_0000000143EA02B0(&tLocal1))->n00 & 4)
    {
        sub_0000000143E9EAE0(pArg1, 0);
        sub_0000000143E9F650(&tLocal1);
        return pArg1;
    }
    sub_0000000143E9EA70(pArg1, &tLocal1);
    sub_0000000143E9F650(&tLocal1);
    return pArg1;
}
