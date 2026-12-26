// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001403B2FD0(D2AssertSite*, const char*, ...);   // 0x00000001403B2FD0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403B2FD0(&site, message); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct D2AssertSite;
struct Object_14033A3B0;
struct Object_14069E5D0;
struct Object_141549BC0;
struct Object_142DA2150;
struct PopcornAsset;
struct Object_142FDF920;
struct Object_142FDF920_1;
struct Object_141549BC0
{
    Object_141549BC0(void*);   // 0x0000000141549BC0
    Object_141549BC0(const Object_141549BC0&);
    void* _unk0x00[2];
};
struct Object_142FDF920
{
    void* _unk0x00[2];
};
struct Object_142FDF920_1
{
    char _unk0x00[0xC8];
    unsigned char nC8;                  // 0xC8
};

struct sub_000000014316CA30_Value
{
    ~sub_000000014316CA30_Value();   // 0x0000000141066900
    void* _unk0x00[1];
};
extern char g_0000000147C043F0[];   // 0x0000000147C043F0
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* c_str(void*);   // 0x000000014033DC20
void sub_000000014069E5D0(Object_14069E5D0*, void*, unsigned long long);   // 0x000000014069E5D0
bool sub_000000014110F7A0(void*);   // 0x000000014110F7A0
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
bool sub_00000001413AE720(void*);   // 0x00000001413AE720
bool sub_00000001419F5090();   // 0x00000001419F5090
void* sub_0000000142D9F710();   // 0x0000000142D9F710
void sub_0000000142DA2150(Object_142DA2150*, unsigned char);   // 0x0000000142DA2150
void Create_Internal(PopcornAsset*, Object_141549BC0, void*, void*);   // 0x0000000142FDFF50
// iblis: differs an object is passed by value
bool sub_0000000142FE4DB0(void*, void*, unsigned char, int);   // 0x0000000142FE4DB0
void sub_000000014378FC10();   // 0x000000014378FC10
extern "C" unsigned long long strlen(const char*);
struct PopcornAsset
{
    static void Create(Object_142FDF920_1*, void*);
};

// 0x0000000142FDF920
void PopcornAsset::Create(Object_142FDF920_1* pArg1, void* pArg2)
{
    Object_142FDF920 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000147C043F0, 1);
    unsigned long long nLocal2 = strlen((const char*)c_str(sub_0000000141119B50(pArg1)));
    void* pLocal3 = c_str(sub_0000000141119B50(pArg1));
    sub_000000014069E5D0((Object_14069E5D0*)(&tLocal1), pLocal3, nLocal2);
    E8 nLocal4 = (E8)0;
    unsigned char nLocal5 = 3;
    unsigned char nLocal6 = 0;
    while (true)
    {
        void* pLocal7 = &pArg1->nC8;
        nLocal6 = (unsigned char)sub_0000000142FE4DB0(pLocal7, &nLocal4, nLocal5, 5);
        if (nLocal6 || nLocal4 >= (E8)3)
        {
            break;
        }
    }
    if (nLocal6)
    {
        Create_Internal((PopcornAsset*)pArg1, Object_141549BC0(pArg2), 0, 0);
    }
    else
    {
#line 204 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_asset.cpp"
        D2_ASSERT_TEXT_MESSAGE((E8)(unsigned char)sub_000000014110F7A0(&pArg1->nC8) >= (E8)3, "m_state >= BaseAssetLoadState::Parsing", "We're stuck - nobody is parsing!");
        while (!sub_00000001413AE720(pArg1))
        {
            sub_000000014378FC10();
        }
    }
    if (sub_00000001419F5090())
    {
        void* pLocal8 = sub_0000000142D9F710();
        sub_0000000142DA2150((Object_142DA2150*)pLocal8, 1);
    }
#line 218 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_asset.cpp"
    D2_ASSERT_TEXT(sub_00000001413AE720(pArg1), "IsReady()");
    sub_000000014033AAB0(&tLocal1);
    ((sub_000000014316CA30_Value*)pArg2)->sub_000000014316CA30_Value::~sub_000000014316CA30_Value();
}
