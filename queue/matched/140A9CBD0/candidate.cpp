// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DataTablesStrc;
struct Object_140A9CBD0;
struct Object_140A9CBD0_1;
struct Object_140A9CBD0_2;
struct Object_140A9CBD0
{
    char _unk0x00[0x1408];
    unsigned char n1408;                // 0x1408
};
struct Object_140A9CBD0_1
{
    int _unk0x00[1];
};
struct Object_140A9CBD0_2
{
    char _unk0x00[0x2];
    unsigned short a02[1];
};

void* sub_00000001408ECDF0(void*, void*);   // 0x00000001408ECDF0
void* sub_00000001408ED550(void*);   // 0x00000001408ED550
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void DebugTrace(char const*, ...);   // 0x0000000141962F20

// 0x0000000140A9CBD0
int sub_0000000140A9CBD0(unsigned char nArg1, int nArg2, int nArg3)
{
    if (nArg3 <= 0)
    {
        return 0;
    }
    Object_140A9CBD0* pLocal1 = (Object_140A9CBD0*)DataTablesGetInstance(nArg1);
    if (nArg2 <= 0 || (void*)(long long)nArg2 >= sub_00000001408ED550(&pLocal1->n1408))
    {
        return 0;
    }
    int nLocal2 = 0;
    int aLocal3[128];
    *(Object_140A9CBD0_1*)&aLocal3[nLocal2] = *(Object_140A9CBD0_1*)&nArg2;
    ++nLocal2;
    do
    {
        --nLocal2;
        nArg2 = aLocal3[nLocal2];
        if (nArg3 == nArg2)
        {
            return 1;
        }
        if ((void*)(long long)nArg2 >= sub_00000001408ED550(&pLocal1->n1408))
        {
            DebugTrace("Invalid monster type at line %d of file %s", 0xA3A, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp");
            return 0;
        }
#line 2623 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp"
        D2_ASSERT_TEXT(nLocal2 < 124, "nStackIndex < 124");
        if (nLocal2 > 124)
        {
            break;
        }
        void* pLocal4 = &pLocal1->n1408;
        if ((short)((Object_140A9CBD0_2*)sub_00000001408ECDF0(pLocal4, (void*)(long long)nArg2))->a02[0] > 0)
        {
            void* pLocal5 = &pLocal1->n1408;
            aLocal3[nLocal2] = (short)((Object_140A9CBD0_2*)sub_00000001408ECDF0(pLocal5, (void*)(long long)nArg2))->a02[0];
            ++nLocal2;
            void* pLocal6 = &pLocal1->n1408;
            if ((short)((Object_140A9CBD0_2*)sub_00000001408ECDF0(pLocal6, (void*)(long long)nArg2))->a02[1])
            {
                void* pLocal7 = &pLocal1->n1408;
                aLocal3[nLocal2] = (short)((Object_140A9CBD0_2*)sub_00000001408ECDF0(pLocal7, (void*)(long long)nArg2))->a02[1];
                ++nLocal2;
                void* pLocal8 = &pLocal1->n1408;
                if ((short)((Object_140A9CBD0_2*)sub_00000001408ECDF0(pLocal8, (void*)(long long)nArg2))->a02[2])
                {
                    void* pLocal9 = &pLocal1->n1408;
                    aLocal3[nLocal2] = (short)((Object_140A9CBD0_2*)sub_00000001408ECDF0(pLocal9, (void*)(long long)nArg2))->a02[2];
                    ++nLocal2;
                }
            }
        }
    } while (nLocal2);
    return 0;
}
