// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140A111A0(D2AssertSite*, const char*, ...);   // 0x0000000140A111A0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140A111A0(&site, message); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct D2AssertSite;
struct Object_14033A3B0;
struct Object_1405338E0;
struct Object_14069E5D0;
struct Object_141119BE0;
struct Object_14154FB50;
struct Object_142D94530;
struct Object_142F5A770;
struct Object_142F5A770_1;
struct Object_142F5FCE0;
struct Object_142F5FCE0_1;
struct Object_142F5FCE0_2;
struct Object_142F5FE20;
struct Object_142F5FE20_1;
struct Object_142F5A910;
struct Object_142F5A910_1;
struct Object_142F5A910_2;
struct Object_142F5A910_3;
struct Object_142F5A910_4;
struct Object_142F5A910_5;
struct Object_142F5A910_6;
struct Object_142F5A910_7;
struct Object_142F5A910
{
    void* _unk0x00[2];
};
struct Object_142F5A910_1
{
    char _unk0x00[0xC8];
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0x307];
    unsigned char n3D0;                 // 0x3D0
};
struct Object_142F5A910_2
{
    char _unk0x00[0xB9];
    unsigned char nB9;                  // 0xB9
};
struct Object_142F5A910_3
{
    void* _unk0x00[23];
    unsigned char nB8;                  // 0xB8
    unsigned char _unk0xB9;
    unsigned short _unk0xBA;
    int _unk0xBC;
    unsigned char nC0;                  // 0xC0
    unsigned char _unk0xC1;
    unsigned short _unk0xC2;
    int _unk0xC4;
    void* _unk0xC8[8];
    unsigned char n108;                 // 0x108
    unsigned char _unk0x109;
    unsigned short _unk0x10A;
    int _unk0x10C;
    void* _unk0x110[4];
};
struct Object_142F5A910_4
{
    void* _unk0x00[24];
};
struct Object_142F5A910_5
{
    long long _unk0x00[24];
};
struct Object_142F5A910_6
{
    void* _unk0x00[4];
};
struct Object_142F5A910_7
{
    unsigned char n00;                  // 0x00
};

struct Object_141321170_1404270D0
{
    ~Object_141321170_1404270D0();   // 0x00000001404270D0
    void* _unk0x00[1];
};
extern char g_0000000147B487A0[];   // 0x0000000147B487A0
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* c_str(void*);   // 0x000000014033DC20
void* sub_00000001403622E0(void*);   // 0x00000001403622E0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void sub_00000001403E5490(void*, void*);   // 0x00000001403E5490
void* sub_000000014049A420(void*);   // 0x000000014049A420
bool sub_0000000140531CA0(void*);   // 0x0000000140531CA0
bool sub_00000001405338E0(Object_1405338E0*);   // 0x00000001405338E0
void sub_000000014069E5D0(Object_14069E5D0*, void*, unsigned long long);   // 0x000000014069E5D0
void* sub_0000000140B45650(void*, void*);   // 0x0000000140B45650
void sub_0000000141066900(void*);   // 0x0000000141066900
bool sub_000000014110F7A0(void*);   // 0x000000014110F7A0
void* sub_000000014110FCC0(void*);   // 0x000000014110FCC0
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
void* sub_0000000141119BE0(Object_141119BE0*);   // 0x0000000141119BE0
bool sub_000000014119DB00(void*, void*);   // 0x000000014119DB00
bool sub_00000001413AE720(void*);   // 0x00000001413AE720
bool sub_000000014154FB30(void*);   // 0x000000014154FB30
bool sub_000000014154FB50(Object_14154FB50*, unsigned char);   // 0x000000014154FB50
void* sub_00000001419855E0();   // 0x00000001419855E0
namespace Streamer { 
void RequestFileWithCallbackState(void*, void*, void*, int);   // 0x0000000141985990
}
void* sub_0000000141987E90(void*);   // 0x0000000141987E90
void* sub_000000014198B760(void*);   // 0x000000014198B760
void* sub_000000014198B790(void*);   // 0x000000014198B790
void sub_000000014198E1C0(void*);   // 0x000000014198E1C0
void* sub_0000000141998340();   // 0x0000000141998340
void sub_00000001419983E0(void*);   // 0x00000001419983E0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
bool sub_0000000142D94530(Object_142D94530*);   // 0x0000000142D94530
void sub_0000000142F5A770(Object_142F5A770*, Object_142F5A770_1*, int);   // 0x0000000142F5A770
void sub_0000000142F5D660(void*, void*);   // 0x0000000142F5D660
void sub_0000000142F5D6B0(void*, void*);   // 0x0000000142F5D6B0
void* sub_0000000142F5FCE0(Object_142F5FCE0*, void*, Object_142F5FCE0_1*, Object_142F5FCE0_2*);   // 0x0000000142F5FCE0
void* sub_0000000142F5FE20(Object_142F5FE20*, void*, Object_142F5FE20_1*);   // 0x0000000142F5FE20
void sub_0000000142F60830(void*);   // 0x0000000142F60830
void sub_0000000142F60860(void*);   // 0x0000000142F60860
void sub_0000000142F629E0(void*, void*, void*);   // 0x0000000142F629E0
void sub_000000014378FC30(void*);   // 0x000000014378FC30
extern "C" unsigned long long strlen(const char*);

namespace ModelAsset { void Create(Object_142F5A910_1* pArg1, unsigned char blocking, int nArg3, Object_142F5A910_2* pArg4); }
// 0x0000000142F5A910
void ModelAsset::Create(Object_142F5A910_1* pArg1, unsigned char blocking, int nArg3, Object_142F5A910_2* pArg4)
{
    Object_142F5A910 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000147B487A0, 1);
    unsigned long long nLocal2 = strlen((const char*)c_str(sub_0000000141119B50(pArg1)));
    void* pLocal3 = c_str(sub_0000000141119B50(pArg1));
    sub_000000014069E5D0((Object_14069E5D0*)(&tLocal1), pLocal3, nLocal2);
#line 58 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\model_asset.cpp"
    D2_ASSERT_TEXT_MESSAGE((E8)(unsigned char)sub_000000014110F7A0(&pArg1->nC8) == (E8)1, "m_state == BaseAssetLoadState::Creating", "Asset cache should set state value before calling Create!");
    sub_0000000142F5A770((Object_142F5A770*)pArg1, (Object_142F5A770_1*)pArg4, 0);
    if (pArg4 && pArg4->nB9)
    {
#line 65 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\model_asset.cpp"
        D2_ASSERT_TEXT(blocking, "blocking");
        void* pLocal4 = &pArg1->n3D0;
        sub_00000001403E5490(pLocal4, (void*)512);
    }
    if (sub_00000001403975D0(sub_0000000141119B50(pArg1)))
    {
        sub_000000014154FB30(pArg1);
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    Object_142F5A910_3 tLocal5;
    sub_0000000140B45650(&tLocal5, sub_0000000141119B50(pArg1));
    Object_142F5A910_4 tLocal6;
    sub_0000000142F5D6B0(&tLocal5.n108, sub_0000000142F5FE20((Object_142F5FE20*)(&tLocal6), sub_0000000141119B50(pArg1), (Object_142F5FE20_1*)(&nArg3)));
    sub_0000000142F60860(&tLocal6);
    Object_142F5A910_5 tLocal7;
    sub_0000000142F5D660(&tLocal5.nC0, sub_0000000142F5FCE0((Object_142F5FCE0*)(&tLocal7), sub_0000000141119B50(pArg1), (Object_142F5FCE0_1*)(&nArg3), (Object_142F5FCE0_2*)(&blocking)));
    sub_0000000142F60830(&tLocal7);
    if (!sub_0000000142D94530((Object_142D94530*)sub_0000000142B78350()))
    {
        tLocal5.nB8 = 200;
    }
    sub_000000014154FB50((Object_14154FB50*)pArg1, 2);
    int nLocal8 = blocking ? 0 : 1;
    void* pLocal9 = sub_00000001419855E0();
    Object_142F5A910_6 tLocal10;
    Streamer::RequestFileWithCallbackState(pLocal9, &tLocal10, &tLocal5, nLocal8);
    void* pLocal11 = sub_000000014198B790(sub_0000000141987E90(&tLocal10));
    Object_142F5A910_7* pLocal12 = (Object_142F5A910_7*)sub_000000014198B760(sub_0000000141987E90(&tLocal10));
    if (blocking && pLocal12->n00 && sub_0000000140531CA0(pLocal11) && sub_00000001405338E0((Object_1405338E0*)sub_000000014049A420(pLocal11)))
    {
        void* pLocal13 = sub_0000000141119BE0((Object_141119BE0*)sub_0000000142B78350());
        void* pLocal14 = c_str(sub_0000000141119B50(pArg1));
        void* pLocal15;
        sub_0000000142F629E0(pLocal13, &pLocal15, pLocal14);
        if (sub_000000014119DB00(&pLocal15, 0))
        {
            while (!sub_00000001413AE720(sub_000000014110FCC0(&pLocal15)))
            {
                sub_00000001419983E0(sub_0000000141998340());
                void* pLocal16 = sub_00000001403622E0((void*)1);
                sub_000000014378FC30(pLocal16);
            }
        }
        sub_0000000141066900(&pLocal15);
    }
    sub_000000014198E1C0(&tLocal10);
    ((Object_141321170_1404270D0*)(&tLocal5))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
    sub_000000014033AAB0(&tLocal1);
}
