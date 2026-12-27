// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DataTablesStrc;
struct Element_14067A820;
struct Object_14096ED10;
struct Object_14096ED10_1;
struct Object_14096ED10_2;
struct Object_14096ED10
{
    char _unk0x00[0x1348];
    unsigned char n1348;                // 0x1348
};
struct Object_14096ED10_1
{
    int _unk0x00[1];
};
struct Object_14096ED10_2
{
    char _unk0x00[0x4];
    short n04;                          // 0x04
    short n06;                          // 0x06
};

struct Vector_14067A820
{
    Element_14067A820& operator[](unsigned long long);   // 0x000000014067A820
    void* _unk0x00[1];
};
void* sub_000000014068C070(void*);   // 0x000000014068C070
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void DebugTrace(char const*, ...);   // 0x0000000141962F20

// 0x000000014096ED10
int sub_000000014096ED10(unsigned char nArg1, int nArg2, int nArg3)
{
    Object_14096ED10* pLocal1 = (Object_14096ED10*)DataTablesGetInstance(nArg1);
    if (nArg3 <= 0)
    {
        return 1;
    }
    if (nArg2 <= 0 || (void*)(long long)nArg2 >= sub_000000014068C070(&pLocal1->n1348))
    {
        return 0;
    }
    int nLocal2 = 0;
    int aLocal3[128];
    *(Object_14096ED10_1*)&aLocal3[nLocal2] = *(Object_14096ED10_1*)&nArg2;
    ++nLocal2;
    do
    {
        --nLocal2;
        nArg2 = aLocal3[nLocal2];
        if (nArg3 == nArg2)
        {
            return 1;
        }
        if ((void*)(long long)nArg2 >= sub_000000014068C070(&pLocal1->n1348))
        {
            DebugTrace("Invalid item type at line %d of file %s", 0x862, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ItemTbls.cpp");
            return 0;
        }
#line 2151 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ItemTbls.cpp"
        D2_ASSERT_TEXT(nLocal2 < 124, "nStackIndex < 124");
        if (nLocal2 > 124)
        {
            break;
        }
        void* pLocal4 = &pLocal1->n1348;
        if (((Object_14096ED10_2*)&((Vector_14067A820*)pLocal4)->operator[]((long long)nArg2))->n04 > 0)
        {
            void* pLocal5 = &pLocal1->n1348;
            aLocal3[nLocal2] = ((Object_14096ED10_2*)&((Vector_14067A820*)pLocal5)->operator[]((long long)nArg2))->n04;
            ++nLocal2;
            void* pLocal6 = &pLocal1->n1348;
            if (((Object_14096ED10_2*)&((Vector_14067A820*)pLocal6)->operator[]((long long)nArg2))->n06)
            {
                void* pLocal7 = &pLocal1->n1348;
                aLocal3[nLocal2] = ((Object_14096ED10_2*)&((Vector_14067A820*)pLocal7)->operator[]((long long)nArg2))->n06;
                ++nLocal2;
            }
        }
    } while (nLocal2);
    return 0;
}
