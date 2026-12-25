// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140680A10;
struct UNIT;
struct Object_141445ED0;
struct Object_141445ED0_1;
struct Object_141445ED0_2;
struct Object_141445ED0_1;
struct Object_141445ED0_4;
struct Object_141445ED0
{
    void* _unk0x00[2];
};
struct Object_141445ED0_1
{
    int _unk0x00[3];
};
struct Object_141445ED0_2
{
    void* _unk0x00[2];
};
struct Object_141445ED0_4
{
    int _unk0x00[3];
};

struct SharedRef_140679190
{
    ~SharedRef_140679190();   // 0x0000000140679190
    void* _unk0x00[1];
};
UNIT* UnitGetEnemy(UNIT*);   // 0x000000014039EF70
// iblis: differs the object is seen here through a placeholder type of this unit
long long sub_000000014040F3F0(char*);   // 0x000000014040F3F0
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void* sub_0000000141024A70(void*);   // 0x0000000141024A70
void* sub_000000014107AE10(void*);   // 0x000000014107AE10
void* sub_000000014107FCD0();   // 0x000000014107FCD0
void* sub_000000014113DD30(void*, void*, void*, unsigned char, unsigned char);   // 0x000000014113DD30
void* sub_0000000141436970(void*, void*, void*, void*, int);   // 0x0000000141436970
unsigned char sub_0000000141437AE0(void*, void*);   // 0x0000000141437AE0
void* sub_000000014144D7A0(void*, int);   // 0x000000014144D7A0
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
namespace Renderer { 
unsigned char* GetInstance();   // 0x0000000142B78350
}
void* sub_0000000142B837F0(void*);   // 0x0000000142B837F0

// 0x0000000141445ED0
int sub_0000000141445ED0(void* pArg1, int nArg2, void* pArg3, void* pArg4, int nArg5, void* pArg6)
{
    int nLocal1 = 0;
#line 1032 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation_components.cpp"
    D2_ASSERT_TEXT(nArg5 >= 1, "maxTargetLocationCount >= 1");
    switch (nArg2)
    {
    case 1:
    {
        if (pArg3)
        {
            void* pLocal2 = (void*)sub_000000014040F3F0((char*)sub_000000014107FCD0());
            void* pLocal3 = UnitGetEnemy((UNIT*)pArg3);
                Object_141445ED0 tLocal4;
            sub_000000014113DD30(pLocal2, &tLocal4, pLocal3, 1, 0);
            if (sub_000000014067AF70(&tLocal4))
            {
                    Object_141445ED0_2 tLocal5;
                    Object_141445ED0_1 tLocal6;
                tLocal6 = *(Object_141445ED0_1*)sub_0000000141436970(&tLocal5, pArg3, pArg4, &tLocal4, 1);
                *(Object_141445ED0_1*)(&((Object_141445ED0_4*)pArg6)[0]) = tLocal6;
                nLocal1 = 1;
            }
            ((SharedRef_140679190*)(&tLocal4))->SharedRef_140679190::~SharedRef_140679190();
        }
        break;
    }
    case 2:
    {
        void* pLocal7 = sub_00000001416F7360(EntitySystem::GetInstance());
        void* pLocal8 = sub_000000014144D7A0(pLocal7, sub_0000000140680A10((Object_140680A10*)sub_000000014107AE10(pArg4)));
        if (sub_0000000141437AE0(pLocal8, &((Object_141445ED0_4*)pArg6)[0]))
        {
            nLocal1 = 1;
        }
        break;
    }
    case 3:
    {
        void* pLocal9 = sub_0000000142B837F0(Renderer::GetInstance());
        if (pLocal9)
        {
            *(Object_141445ED0_1*)(&((Object_141445ED0_4*)pArg6)[0]) = *(Object_141445ED0_1*)sub_0000000141024A70(pLocal9);
            nLocal1 = 1;
        }
    }
    }
    return nLocal1;
}
