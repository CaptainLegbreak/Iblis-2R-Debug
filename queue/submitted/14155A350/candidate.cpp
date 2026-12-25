// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

bool sub_00000001403AE420(D2AssertSite*, const char*, ...);   // 0x00000001403AE420
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403AE420(&site, message); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_14155A350;
struct Object_14155A350_1;
struct Object_14155A350_2;
struct Object_14155A350_2
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};
struct Object_14155A350_1
{
    virtual void Slot0();
    virtual void* Slot1(void*, int);
};
struct Object_14155A350
{
    char _unk0x00[0xC8];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x7];
    Object_14155A350_2* pD0;                // 0xD0
    Object_14155A350_2* pD8;                // 0xD8
};

bool sub_000000014110F7A0(void*);   // 0x000000014110F7A0
void* sub_000000014149D2A0();   // 0x000000014149D2A0
bool sub_000000014154FB30(void*);   // 0x000000014154FB30

// 0x000000014155A350
bool sub_000000014155A350(Object_14155A350* pArg1, void* pArg2, void* pArg3)
{
#line 62 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Physics\\src\\D2PhysicsTreeMeshAsset.cpp"
    D2_ASSERT_TEXT_MESSAGE(Byte(sub_000000014110F7A0(&pArg1->nC8)) == Byte(3), "m_state == BaseAssetLoadState::Parsing", "Asset cache should set state value before calling CreateFromStream!");
    Object_14155A350_1* pLocal1 = (Object_14155A350_1*)sub_000000014149D2A0();
    pArg1->pD8 = (Object_14155A350_2*)pLocal1->Slot1(pArg3, 16);
    memcpy(pArg1->pD8, pArg2, (unsigned long long)pArg3);
    Object_14155A350_2* pLocal2 = pArg1->pD8;
    pLocal2->n00 = (long long)pLocal2 + pLocal2->n00;
    pLocal2->n10 = (long long)pLocal2 + pLocal2->n10;
    pLocal2->n08 = (long long)pLocal2 + pLocal2->n08;
    pArg1->pD0 = pArg1->pD8;
    return sub_000000014154FB30(pArg1);
}
