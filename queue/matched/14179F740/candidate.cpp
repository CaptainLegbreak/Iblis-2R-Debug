// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001403A5B70(D2AssertSite*, const char*, ...);   // 0x00000001403A5B70
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403A5B70(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct EntityContainerDefinition;
struct Object_1416F7AA0;
struct Object_1416FE6D0;
struct Object_1417A0E80;
struct Object_14179F740;
struct Object_14179F740_1;
struct Object_14179F740_2;
struct Object_14179F740_3;
struct Object_14179F740_4;
struct Object_14179F740
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x27];
    unsigned char n38;                  // 0x38
};
struct Object_14179F740_1
{
    void* _unk0x00[3];
};
struct Object_14179F740_2
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_14179F740_3
{
    void* _unk0x00[2];
};
struct Object_14179F740_4
{
    void* _unk0x00[2];
};

struct Shared_1405830D0
{
    ~Shared_1405830D0();   // 0x0000000141066B60
    void* _unk0x00[1];
};
extern char g_0000000145FDFDB0[];   // 0x0000000145FDFDB0
void* sub_00000001406E85E0(void*);   // 0x00000001406E85E0
void sub_0000000141066B20(void*);   // 0x0000000141066B20
void* sub_000000014106B400(void*);   // 0x000000014106B400
namespace D2UnkOwner14078EEA0 { 
void* sub_0000000141119AF0(void*, void*);   // 0x0000000141119AF0
// iblis: differs the object is seen here through a placeholder type of this unit
}
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void sub_00000001416F7AE0(Object_1416F7AA0*, void*, void*);   // 0x00000001416F7AE0
bool sub_00000001416FCAE0(void*);   // 0x00000001416FCAE0
void sub_00000001416FE410(void*);   // 0x00000001416FE410
void sub_00000001416FE6D0(Object_1416FE6D0*);   // 0x00000001416FE6D0
void RemoveWeakInstance(EntityContainerDefinition*, void*);   // 0x0000000141701510
void sub_00000001417A0D90(void*, void*);   // 0x00000001417A0D90
void sub_00000001417A0E80(Object_1417A0E80*, void*);   // 0x00000001417A0E80
void* sub_00000001417A3AF0(void*, void*, void*);   // 0x00000001417A3AF0
void sub_00000001417AA060(void*);   // 0x00000001417AA060
void sub_00000001417AAA00(void*);   // 0x00000001417AAA00
void* sub_00000001417AE0A0(void*);   // 0x00000001417AE0A0
void* sub_00000001417AE760(void*);   // 0x00000001417AE760
void sub_00000001417AF880(void*);   // 0x00000001417AF880

// 0x000000014179F740
void sub_000000014179F740(Object_14179F740* pArg1)
{
    pArg1->p00 = g_0000000145FDFDB0;
    Object_14179F740_1 tLocal1;
    sub_00000001417AA060(&tLocal1);
    sub_00000001417A0D90(&tLocal1, pArg1);
    void* pLocal2 = &tLocal1;
    Object_14179F740_2* pLocal3 = (Object_14179F740_2*)sub_00000001417AE0A0(pLocal2);
    void* pLocal4 = sub_00000001417AE760(pLocal2);
    for (; pLocal3 != pLocal4; pLocal3 = (Object_14179F740_2*)(&pLocal3->n20))
    {
        void* pLocal5 = pLocal3;
        sub_00000001417A0E80((Object_1417A0E80*)pLocal5, sub_00000001406E85E0(pArg1));
    }
    void* pLocal6 = sub_000000014106B400(&pArg1->n38);
    RemoveWeakInstance((EntityContainerDefinition*)pLocal6, pArg1);
    void* pLocal7 = EntitySystem::GetInstance();
    Object_14179F740_3 tLocal8;
    Object_14179F740_4 tLocal9;
    sub_00000001417A3AF0(&tLocal8, D2UnkOwner14078EEA0::sub_0000000141119AF0(pArg1, &tLocal9), 0);
    sub_00000001416F7AE0((Object_1416F7AA0*)pLocal7, &tLocal8, &pArg1->n10);
    sub_0000000141066B20(&tLocal8);
    ((Shared_1405830D0*)(&tLocal9))->Shared_1405830D0::~Shared_1405830D0();
#line 406 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Entity\\src\\scene.cpp"
    D2_ASSERT_TEXT_MESSAGE(sub_00000001416FCAE0(&pArg1->n10), "m_entities.empty()", "Deferred deletion failed to swap out vector.");
    sub_00000001416FE6D0((Object_1416FE6D0*)pArg1);
    sub_00000001417AF880(&pArg1->n38);
    sub_00000001417AAA00(&tLocal1);
    ((Shared_1405830D0*)(&pArg1->n38))->Shared_1405830D0::~Shared_1405830D0();
    sub_00000001416FE410(pArg1);
}
