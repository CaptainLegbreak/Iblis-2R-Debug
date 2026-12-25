// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Cursor_140479FA0;
struct Object_1403C93A0;
struct Object_1403C93A0_1;
struct Object_1403DFA00;
struct Object_1403E0FC0;
struct Reader_14047FDE0;
struct Stack_140480A50;
struct Object_1403C93A0_1
{
    char _unk0x00[0x10];
};
struct Object_1403C93A0
{
    char _unk0x00[0x30];
    Object_1403C93A0_1 t30;                 // 0x30
};
struct Reader_14047FDE0
{
    void sub_00000001403CDAB0(Cursor_140479FA0**, Stack_140480A50*);   // 0x00000001403CDAB0
};

void* sub_00000001403C93A0(Object_1403C93A0*, Object_1403C93A0_1*, void*, void*);   // 0x00000001403C93A0
void sub_00000001403CED00(void*, void*);   // 0x00000001403CED00
void* sub_00000001403D4490(void*, void*);   // 0x00000001403D4490
void sub_00000001403D5050(void*);   // 0x00000001403D5050
void* operator new(unsigned long long);   // 0x00000001403DA2E0
bool sub_00000001403DC680(void*);   // 0x00000001403DC680
char Peek(void*);   // 0x00000001403DDA60
void sub_00000001403DFA00(Object_1403DFA00*, int, void*);   // 0x00000001403DFA00
void* sub_00000001403E0FC0(Object_1403E0FC0*);   // 0x00000001403E0FC0

// 0x00000001403C9840
void* sub_00000001403C9840(Object_1403C93A0* pArg1, Object_1403C93A0_1* pArg2, Object_1403E0FC0* pArg3, Stack_140480A50* pArg4)
{
    if (0)
    {
        sub_00000001403C93A0(pArg1, pArg2, pArg3, pArg4);
        return pArg2;
    }
    operator new((unsigned long long)(&pArg1->t30));
    void* pLocal1;
    sub_00000001403D4490(&pLocal1, pArg1);
    sub_00000001403CED00(pArg1, pArg3);
    do
    {
        if (sub_00000001403DC680(pArg1))
        {
            *pArg2 = pArg1->t30;
            sub_00000001403D5050(&pLocal1);
            return pArg2;
        }
    } while (0);
    if (!Peek(pArg3))
    {
        do
        {
#line 569 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
            D2_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
            sub_00000001403DFA00((Object_1403DFA00*)pArg1, 1, sub_00000001403E0FC0(pArg3));
        } while (0);
        do
        {
            if (sub_00000001403DC680(pArg1))
            {
                *pArg2 = pArg1->t30;
                sub_00000001403D5050(&pLocal1);
                return pArg2;
            }
        } while (0);
    }
    else
    {
        ((Reader_14047FDE0*)pArg1)->sub_00000001403CDAB0((Cursor_140479FA0**)pArg3, pArg4);
        do
        {
            if (sub_00000001403DC680(pArg1))
            {
                *pArg2 = pArg1->t30;
                sub_00000001403D5050(&pLocal1);
                return pArg2;
            }
        } while (0);
        if (0 != 1)
        {
            sub_00000001403CED00(pArg1, pArg3);
            do
            {
                if (sub_00000001403DC680(pArg1))
                {
                    *pArg2 = pArg1->t30;
                    sub_00000001403D5050(&pLocal1);
                    return pArg2;
                }
            } while (0);
            if (Peek(pArg3))
            {
                do
                {
#line 581 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                    D2_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                    sub_00000001403DFA00((Object_1403DFA00*)pArg1, 2, sub_00000001403E0FC0(pArg3));
                } while (0);
                do
                {
                    if (sub_00000001403DC680(pArg1))
                    {
                        *pArg2 = pArg1->t30;
                        sub_00000001403D5050(&pLocal1);
                        return pArg2;
                    }
                } while (0);
            }
        }
    }
    *pArg2 = pArg1->t30;
    sub_00000001403D5050(&pLocal1);
    return pArg2;
}
