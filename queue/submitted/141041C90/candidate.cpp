// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct BiomeSystem;
struct Object_1403558F0;
struct Object_140367560;
struct Object_1404AAC00;
struct Object_14106F4F0;
struct Object_14106F770;
struct SceneDefinition;
struct Object_141041C90;
struct Object_141041C90_1;
struct Object_141041C90_2;
struct Object_141041C90_3;
struct Object_141041C90_4;
struct Object_141041C90
{
    void* _unk0x00[38];
};
struct Object_141041C90_1
{
    void* _unk0x00[2];
};
struct Object_141041C90_2
{
    void* _unk0x00[2];
};
struct Object_141041C90_3
{
    void* _unk0x00[2];
};
struct Object_141041C90_4
{
    void* _unk0x00[2];
};

struct Shared_1405830D0
{
    ~Shared_1405830D0();   // 0x0000000141066B60
    void* _unk0x00[1];
};
extern int g_000000014AA38400;   // 0x000000014AA38400
extern char g_000000014AA38408[];   // 0x000000014AA38408
extern char g_000000014AA38418[];   // 0x000000014AA38418
extern char g_000000014AA38428[];   // 0x000000014AA38428
void* sub_00000001403558F0(Object_1403558F0*, void*);   // 0x00000001403558F0
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
void sub_0000000140367560(Object_140367560*, unsigned short);   // 0x0000000140367560
void* sub_00000001404AAC00(Object_1404AAC00*);   // 0x00000001404AAC00
unsigned char sub_000000014103EE00(BiomeSystem*);   // 0x000000014103EE00
void sub_000000014103EF80();   // 0x000000014103EF80
void sub_000000014103F050();   // 0x000000014103F050
bool sub_00000001410491B0(void*, void*);   // 0x00000001410491B0
bool sub_00000001410494E0(void*, void*);   // 0x00000001410494E0
void sub_000000014104B380(void*, void*, int);   // 0x000000014104B380
void* sub_0000000141062CD0(void*, void*);   // 0x0000000141062CD0
void sub_0000000141066BA0(void*);   // 0x0000000141066BA0
void* sub_0000000141068490(void*, void*);   // 0x0000000141068490
void* sub_00000001410684F0(void*, void*);   // 0x00000001410684F0
bool sub_000000014106B2C0(void*);   // 0x000000014106B2C0
void* sub_000000014106B400(void*);   // 0x000000014106B400
void* sub_000000014106F4F0(Object_14106F4F0*);   // 0x000000014106F4F0
bool sub_000000014106F770(Object_14106F770*);   // 0x000000014106F770
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void sub_00000001416F7970(void*);   // 0x00000001416F7970
void* PlaceInstance(SceneDefinition*, void*, void*, void*, int, int, void*);   // 0x00000001417A0940
// iblis: differs the caller passes 4 bytes
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void SetCurrentBiome(BiomeSystem*);   // 0x0000000142D05B10
bool sub_0000000142D06490(char*);   // 0x0000000142D06490

// 0x0000000141041C90
void sub_0000000141041C90(void* pArg1)
{
    Object_141041C90 tLocal2;
    void* pLocal1 = &tLocal2;
    Object_141041C90_1 tLocal3;
    sub_000000014104B380(&tLocal3, sub_00000001403558F0((Object_1403558F0*)pLocal1, pArg1), 1);
#line 285 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2PrismFrontend.cpp"
    D2_ASSERT_TEXT(sub_000000014106B2C0(&tLocal3), "definition");
    if (sub_00000001410494E0(g_000000014AA38418, &tLocal3))
    {
        sub_000000014103EF80();
        g_000000014AA38400 = 1;
        sub_0000000141068490(g_000000014AA38428, g_000000014AA38418);
        sub_0000000141068490(g_000000014AA38418, &tLocal3);
        Object_141041C90_2 tLocal4;
        sub_0000000141062CD0(&tLocal4, 0);
        sub_00000001410684F0(g_000000014AA38408, &tLocal4);
        sub_0000000141066BA0(&tLocal4);
        void* pLocal5 = sub_0000000142B78350();
        sub_0000000140367560((Object_140367560*)pLocal5, 2);
        sub_000000014103F050();
        sub_00000001416F7970(EntitySystem::GetInstance());
    }
    if (sub_00000001410491B0(g_000000014AA38408, 0))
    {
        unsigned char nLocal6 = 0;
        if (sub_000000014106F770((Object_14106F770*)sub_000000014106B400(g_000000014AA38418)))
        {
            void* pLocal7 = sub_000000014106F4F0((Object_14106F4F0*)sub_000000014106B400(&tLocal3));
            if (!bcIsStrNullOrEmpty((char*)pLocal7))
            {
                sub_000000014103EE00((BiomeSystem*)pLocal7);
                nLocal6 = (unsigned char)sub_0000000142D06490((char*)pLocal7);
            }
            else
            {
                nLocal6 = 1;
            }
        }
        if (nLocal6)
        {
            void* pLocal8 = sub_000000014106B400(&tLocal3);
            Object_141041C90_3 tLocal10;
            void* pLocal9 = &tLocal10;
            void* pLocal11 = sub_00000001404AAC00((Object_1404AAC00*)pLocal9);
            void* pLocal12 = sub_00000001416F7360(EntitySystem::GetInstance());
            Object_141041C90_4 tLocal13;
            sub_00000001410684F0(g_000000014AA38408, PlaceInstance((SceneDefinition*)pLocal8, &tLocal13, pLocal12, (void*)"", 0, 1, pLocal11));
            sub_0000000141066BA0(&tLocal13);
            SetCurrentBiome((BiomeSystem*)sub_000000014106F4F0((Object_14106F4F0*)sub_000000014106B400(&tLocal3)));
        }
    }
    ((Shared_1405830D0*)(&tLocal3))->Shared_1405830D0::~Shared_1405830D0();
}
