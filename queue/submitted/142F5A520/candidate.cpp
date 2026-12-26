// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141108CD0;
struct Object_142F5A520;
struct Object_142F5A520_1;
struct Object_142F5A520_2;
extern __m128 g_0000000147B46900;   // 0x0000000147B46900
extern char g_0000000147B486D0[];   // 0x0000000147B486D0
__m128 bcNegate(__m128);   // 0x00000001413D5870
// iblis: differs a struct is passed by value
struct Object_141108CD0
{
    Object_141108CD0(void*);   // 0x0000000141108CD0
    // iblis: differs a constructor
};
struct Member_142A9CA50
{
    Member_142A9CA50();   // 0x0000000142A9CA50
    // iblis: differs a constructor
    char _unk0x00[0xC8];
};
struct Member_14052EE80
{
    Member_14052EE80();   // 0x000000014052EE80
    // iblis: differs a constructor
    char _unk0x00[0xB8];
};
struct Bounds_142F5A520
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_142F5A520 : Object_141108CD0
{
    Object_142F5A520(void* pArg2);

    void* p00;                          // 0x00
    char _unk0x08[0xC8];
    int nD0;                            // 0xD0
    char _unk0xD4[0x4];
    Member_142A9CA50 tD8;               // 0xD8
    unsigned char n1A0;                 // 0x1A0
    unsigned char n1A1;                 // 0x1A1
    char _unk0x1A2[0x2];
    int n1A4;                           // 0x1A4
    Member_14052EE80 t1A8;              // 0x1A8
    unsigned char n260;                 // 0x260
    char _unk0x261[0x3];
    int n264;                           // 0x264
    char _unk0x268[0x8];
    Bounds_142F5A520 t270;              // 0x270
    unsigned char n290;                 // 0x290
    char _unk0x291[0x1F];
    unsigned char n2B0;                 // 0x2B0
    unsigned char n2B1;                 // 0x2B1
    char _unk0x2B2[0x6];
    unsigned char n2B8;                 // 0x2B8
    char _unk0x2B9[0x117];
    unsigned char n3D0;                 // 0x3D0
};
struct Object_142F5A520_1
{
    void* _unk0x00[2];
};
struct Object_142F5A520_2
{
    long long _unk0x00[7];
};

extern char g_0000000147B486CA[];   // 0x0000000147B486CA
void* Static_140345050(void*);   // 0x0000000140345050
void* sub_00000001414D4F00(void*);   // 0x00000001414D4F00
void* sub_00000001414D5B50(void*, void*);   // 0x00000001414D5B50
void sub_0000000142F5F090(void*, void*, void*, void*);   // 0x0000000142F5F090
void* sub_0000000142F604C0(void*);   // 0x0000000142F604C0
void sub_0000000142F60570(void*);   // 0x0000000142F60570
void sub_0000000142F60770(void*);   // 0x0000000142F60770
void sub_0000000142F60AD0(void*);   // 0x0000000142F60AD0

// 0x0000000142F5A520
Object_142F5A520::Object_142F5A520(void* pArg2)
    : Object_141108CD0(pArg2)
    , p00(g_0000000147B486D0)
    , nD0(0)
    , n1A0(1)
    , n1A1(0)
    , n1A4(0)
    , n260(255)
    , n264(0)
    , t270{ g_0000000147B46900, bcNegate(g_0000000147B46900) }
{
    sub_0000000142F60770(&n290);
    n2B0 = 0;
    n2B1 = 0;
    sub_0000000142F60570(&n2B8);
    Static_140345050(&n3D0);
    void* pLocal1 = &n290;
    int nLocal2 = 253;
#line 28 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\model_asset.cpp"
    D2_ASSERT_TEXT(sub_00000001414D5B50(pLocal1, &nLocal2) == sub_00000001414D4F00(&n290), "m_lodMeshMap.find(ShadowProxyLOD) == m_lodMeshMap.end()");
    void* pLocal3 = &n290;
    Object_142F5A520_1 tLocal4;
    Object_142F5A520_2 tLocal5;
    sub_0000000142F5F090(pLocal3, &tLocal4, g_0000000147B486CA, sub_0000000142F604C0(&tLocal5));
    sub_0000000142F60AD0(&tLocal5);
}
