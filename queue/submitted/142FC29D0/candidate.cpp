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
struct Object_14154FB50;
struct Streamer;
struct Object_142FC29D0;
struct Object_142FC29D0_1;
struct Object_142FC29D0_2;
struct Object_142FC29D0_3;
struct Object_142FC29D0_4;
struct Object_142FC29D0
{
    char _unk0x00[0xC8];
    unsigned char nC8;                  // 0xC8
};
struct Object_142FC29D0_1
{
    void* _unk0x00[24];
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
struct Object_142FC29D0_2
{
    void* _unk0x00[24];
};
struct Object_142FC29D0_3
{
    long long _unk0x00[24];
};
struct Object_142FC29D0_4
{
    void* _unk0x00[2];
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
bool sub_000000014154FB50(Object_14154FB50*, unsigned char);   // 0x000000014154FB50
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(Streamer*, void*, void*, int);   // 0x0000000141985900
void sub_0000000142FC83A0(void*, void*);   // 0x0000000142FC83A0
void sub_0000000142FC83F0(void*, void*);   // 0x0000000142FC83F0
void* sub_0000000142FCCA10(void*, void*);   // 0x0000000142FCCA10
void* sub_0000000142FCCD70(void*, void*);   // 0x0000000142FCCD70
void sub_0000000142FCD880(void*);   // 0x0000000142FCD880
void sub_0000000142FCD8B0(void*);   // 0x0000000142FCD8B0

// 0x0000000142FC29D0
void sub_0000000142FC29D0(Object_142FC29D0* pArg1)
{
#line 201 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\unit_animation_state_machine.cpp"
    D2_ASSERT_TEXT_MESSAGE((E8)(unsigned char)sub_000000014110F7A0(&pArg1->nC8) == (E8)1, "m_state == BaseAssetLoadState::Creating", "Asset cache should set state value before calling Create!");
    Object_142FC29D0_1 tLocal1;
    sub_0000000140B45650(&tLocal1, sub_0000000141119B50(pArg1));
    Object_142FC29D0_2 tLocal2;
    sub_0000000142FC83F0(&tLocal1.nC0, sub_0000000142FCCD70(&tLocal2, sub_0000000141119B50(pArg1)));
    sub_0000000142FCD8B0(&tLocal2);
    Object_142FC29D0_3 tLocal3;
    sub_0000000142FC83A0(&tLocal1.n108, sub_0000000142FCCA10(&tLocal3, sub_0000000141119B50(pArg1)));
    sub_0000000142FCD880(&tLocal3);
    sub_000000014154FB50((Object_14154FB50*)pArg1, 2);
    void* pLocal4 = sub_00000001419855E0();
    Object_142FC29D0_4 tLocal5;
    sub_0000000141985900((Streamer*)pLocal4, &tLocal5, &tLocal1, 1);
    ReleaseBuffer(*(Buffer*)(&tLocal5));
    ((Object_141321170_1404270D0*)(&tLocal1))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
}
