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
struct Buffer;
struct D2AssertSite;
struct Streamer;
struct Object_142FE6C00;
struct Object_142FE6C00_1;
struct Object_142FE6C00_2;
struct Object_142FE6C00
{
    char _unk0x00[0xC8];
    unsigned char nC8;                  // 0xC8
};
struct Object_142FE6C00_1
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[2];
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    void* _unk0x28[23];
    unsigned char nE0;                  // 0xE0
    unsigned char _unk0xE1;
    unsigned short _unk0xE2;
    int _unk0xE4;
    void* _unk0xE8[8];
    unsigned char n128;                 // 0x128
    unsigned char _unk0x129;
    unsigned short _unk0x12A;
    int _unk0x12C;
    void* _unk0x130[4];
};
struct Object_142FE6C00_2
{
    long long _unk0x00[24];
};

struct Object_141321170_1404270D0
{
    ~Object_141321170_1404270D0();   // 0x00000001404270D0
    void* _unk0x00[1];
};
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
void* sub_0000000140B45650(void*, void*);   // 0x0000000140B45650
bool sub_000000014110F7A0(void*);   // 0x000000014110F7A0
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(Streamer*, void*, void*, int);   // 0x0000000141985900
void sub_0000000142FE8900(void*, void*);   // 0x0000000142FE8900
void sub_0000000142FE8950(void*, void*);   // 0x0000000142FE8950
void* sub_0000000142FEC5B0(void*, void*);   // 0x0000000142FEC5B0
void* sub_0000000142FEC750(void*, void*);   // 0x0000000142FEC750
void sub_0000000142FED090(void*);   // 0x0000000142FED090

// 0x0000000142FE6C00
void sub_0000000142FE6C00(Object_142FE6C00* pArg1)
{
#line 12 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\tilemask_ruleset.cpp"
    D2_ASSERT_TEXT_MESSAGE((E8)(unsigned char)sub_000000014110F7A0(&pArg1->nC8) == (E8)1, "m_state == BaseAssetLoadState::Creating", "Asset cache should set state value before calling Create!");
    Object_142FE6C00_1 tLocal1;
    sub_0000000140B45650(&tLocal1.n20, sub_0000000141119B50(pArg1));
    sub_0000000142FE8950(&tLocal1.nE0, sub_0000000142FEC750(&tLocal1, pArg1));
    Object_142FE6C00_2 tLocal2;
    sub_0000000142FE8900(&tLocal1.n128, sub_0000000142FEC5B0(&tLocal2, sub_0000000141119B50(pArg1)));
    sub_0000000142FED090(&tLocal2);
    void* pLocal3 = sub_00000001419855E0();
    sub_0000000141985900((Streamer*)pLocal3, &tLocal1.n08, &tLocal1.n20, 0);
    ReleaseBuffer(*(Buffer*)(&tLocal1.n08));
    ((Object_141321170_1404270D0*)(&tLocal1.n20))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
}
