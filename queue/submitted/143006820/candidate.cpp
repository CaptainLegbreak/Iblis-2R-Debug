// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000140A111A0(D2AssertSite*, const char*, ...);   // 0x0000000140A111A0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140A111A0(&site, message); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Buffer;
struct Object_143006820;
struct Object_143006820_1;
struct Object_143006820_1
{
    char _unk0x00[0x130];
};
struct Object_143006820
{
    char _unk0x00[0xC8];
    unsigned char nC8;                      // 0xC8
};
struct Buffer
{
    char _unk0x00[0x10];
};

void ReleaseBuffer(Buffer&);   // 0x0000000140427010
float sub_00000001404270D0(void*);   // 0x00000001404270D0
void* sub_000000014049A420(void*);   // 0x000000014049A420
void* sub_000000014049AB90(void*);   // 0x000000014049AB90
void* sub_000000014054A7C0(void*);   // 0x000000014054A7C0
void* sub_0000000140B45650(void*, void*);   // 0x0000000140B45650
bool sub_000000014110F7A0(void*);   // 0x000000014110F7A0
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
bool sub_000000014154FB30(void*);   // 0x000000014154FB30
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(void*, void*, void*, int);   // 0x0000000141985900
void sub_0000000143007540(void*, void*, void*);   // 0x0000000143007540

// 0x0000000143006820
void sub_0000000143006820(Object_143006820* pArg1)
{
#line 91 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\color.cpp"
    D2_ASSERT_TEXT_MESSAGE(Byte(sub_000000014110F7A0(&pArg1->nC8)) == Byte(1), "m_state == BaseAssetLoadState::Creating", "Asset cache should set state value before calling Create!");
    void* pLocal1 = sub_00000001419855E0();
    Object_143006820_1 tLocal2;
    sub_0000000140B45650(&tLocal2, sub_0000000141119B50(pArg1));
    Buffer tLocal3;
    sub_0000000141985900(pLocal1, &tLocal3, &tLocal2, 0);
    sub_00000001404270D0(&tLocal2);
    void* pLocal4 = sub_000000014054A7C0(sub_000000014049A420(&tLocal3));
    void* pLocal5 = sub_000000014049AB90(sub_000000014049A420(&tLocal3));
    sub_0000000143007540(pLocal5, pLocal4, pArg1);
    sub_000000014154FB30(pArg1);
    ReleaseBuffer(tLocal3);
}
