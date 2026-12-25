// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_1409F4B40;
struct Object_140C9ED20;
struct UNIT;
struct Object_140BD35B0;
struct Object_140BD35B0_1;
struct Object_140BD35B0_2;
struct Object_140BD35B0
{
    void* _unk0x00[3];
};
struct Object_140BD35B0_1
{
    char _unk0x00[0x106];
    E8 n106;                            // 0x106
};
struct Object_140BD35B0_2
{
    unsigned char n00;                  // 0x00
};

extern char g_0000000145D0D806[];   // 0x0000000145D0D806
bool sub_0000000140336860();   // 0x0000000140336860
void* sub_0000000140385710(void*);   // 0x0000000140385710
void sub_00000001403871B0(void*);   // 0x00000001403871B0
void* sub_0000000140486430(void*);   // 0x0000000140486430
void sub_0000000140486560(void*, void*);   // 0x0000000140486560
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
void* sub_0000000140A6AB50(void*);   // 0x0000000140A6AB50
void* sub_0000000140A6AB70(void*);   // 0x0000000140A6AB70
int sub_0000000140A6ABF0(int*);   // 0x0000000140A6ABF0
int INVENTORYGetNumSharedStashProxies(void*);   // 0x0000000140A6AC70
bool IsFeatureAvailable(unsigned char, int);   // 0x0000000140ADED90
bool sub_0000000140B2FF50(unsigned char);   // 0x0000000140B2FF50
int sub_0000000140BD33B0(void*, void*, void*, void*, int, int);   // 0x0000000140BD33B0
int ClientGetID(void*);   // 0x0000000140C82180
void ClientClearSaveData(void*);   // 0x0000000140C84260
void sub_0000000140C842F0(void*);   // 0x0000000140C842F0
bool sub_0000000140C84360(int, long long, long long, unsigned char);   // 0x0000000140C84360
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
int PlrSave2_SerializeHireling(void*, void*, void*, int);   // 0x0000000140DC6ED0
int sub_0000000140DC7170(void*, void*, void*);   // 0x0000000140DC7170
extern "C" void abort();

// 0x0000000140BD35B0
void GameSaveClient(Object_140BD35B0_1* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    ClientClearSaveData(pArg4);
    int nLocal1 = ClientGetID(pArg4);
    Object_140BD35B0 tLocal2;
    sub_0000000140385710(&tLocal2);
    sub_0000000140486560(&tLocal2, (void*)16384);
    int nLocal3 = sub_0000000140BD33B0(pArg1, pArg2, pArg3, sub_0000000140486430(&tLocal2), 0x4000, 0);
#line 2682 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp"
    D2_ASSERT_TEXT(nLocal3 > 0, "nLength > 0");
#line 2685 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp"
    D2_ASSERT_TEXT((pArg1->n106 != (E8)1 || !INVENTORYGetNumSharedStashProxies(UNITS_GetInventory((Object_1409F4B40*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xA7D))), "!INVENTORYGetNumSharedStashProxies(UnitGetInventoryEx(hPlayer, \"D:\\\\jenkins\\\\workspace\\\\diablo2_pipeline\\\\Source\\\\D2Game\\\\src\\\\Player\\\\PlrSave.cpp\", 2685u))");
    sub_0000000140C84360(nLocal1, (long long)sub_0000000140486430(&tLocal2), (long long)(&((Object_140BD35B0_2*)((long long)nLocal3))->n00), 1);
    if (sub_0000000140336860())
    {
        void* pLocal4 = sub_0000000140A6AB50(UNITS_GetInventory((Object_1409F4B40*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xA82));
        for (; pLocal4; pLocal4 = sub_0000000140A6AB70(pLocal4))
        {
            void* pLocal5 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 0, sub_0000000140A6ABF0((int*)pLocal4));
#line 2696 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp"
            D2_ASSERT_TEXT((!StatsGetState((UNIT*)pLocal5, 209) || IsFeatureAvailable((unsigned char)pArg1->n106, 2)), "IsFeatureAvailable(ptGame->gameVersion, D2Feature::AdvancedSharedStash)");
            nLocal3 = PlrSave2_SerializeHireling(pArg1, pLocal5, sub_0000000140486430(&tLocal2), 0);
            sub_0000000140C84360(nLocal1, (long long)sub_0000000140486430(&tLocal2), (long long)(&((Object_140BD35B0_2*)((long long)nLocal3))->n00), 1);
        }
    }
    if (sub_0000000140B2FF50((unsigned char)pArg1->n106))
    {
        nLocal3 = sub_0000000140DC7170(pArg1, pArg2, sub_0000000140486430(&tLocal2));
        if (nLocal3 <= 0)
        {
            abort();
        }
        sub_0000000140C84360(nLocal1, (long long)sub_0000000140486430(&tLocal2), (long long)(&((Object_140BD35B0_2*)((long long)nLocal3))->n00), 1);
    }
    sub_0000000140C84360(ClientGetID(pArg4), (long long)g_0000000145D0D806, 0, 0);
    sub_0000000140C842F0(pArg4);
    sub_00000001403871B0(&tLocal2);
}
