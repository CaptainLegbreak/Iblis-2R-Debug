// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// What a report shows of an object.
struct Reported
{
    char aUnknown00[8];
    char n08;
};

// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct Buffer;
struct D2AssertSite;
struct LootFilterString;
struct Object_1419DE460;
struct Object_1419D9950;
struct Object_1419D9950_1;
struct Object_1419D9950_2;
struct Object_1419D9950_3;
struct Object_1419D9950
{
    long long _unk0x00[5];
};
struct Object_1419D9950_1
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x10];
    unsigned char n20;                  // 0x20
};
struct Object_1419D9950_2
{
    void* _unk0x00[5];
};
struct Object_1419D9950_3
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    char _unk0x30[0x8];
};

extern char g_0000000146014FF3[];   // 0x0000000146014FF3
extern char g_0000000146014FF7[];   // 0x0000000146014FF7
extern char g_000000014AF75408[];   // 0x000000014AF75408
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
bool sub_00000001419DCF20(D2AssertSite*, const char*, const void*);   // 0x00000001419DCF20
// iblis: differs the variables are handed on by their address
void* sub_00000001419DE460(Object_1419DE460*, void*, void*);   // 0x00000001419DE460
void sub_00000001419DF180(void*);   // 0x00000001419DF180
void* sub_00000001419DF350(void*, void*);   // 0x00000001419DF350
void* sub_00000001419E1C10(void*);   // 0x00000001419E1C10
void* sub_00000001419E2050(void*);   // 0x00000001419E2050
void sub_00000001419E34A0(void*, void*);   // 0x00000001419E34A0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001419D9950
void sub_00000001419D9950(void* pArg1, void* pArg2)
{
    Object_1419D9950 tLocal1;
    unsigned char nLocal2;
    String_143E5C680(&tLocal1, pArg1, (unsigned long long)Allocator_143E5C680(&nLocal2));
    void* pLocal3 = sub_00000001419DF350(g_000000014AF75408, &tLocal1);
    FreeBuffer(*(Buffer*)(&tLocal1));
    Object_1419D9950_1* pLocal4 = (Object_1419D9950_1*)pArg2;
    for (; pLocal4->n08; pLocal4 = (Object_1419D9950_1*)(&pLocal4->n20))
    {
        unsigned char nLocal6;
        Object_1419D9950_2 tLocal5;
        String_143E5C680(&tLocal5, g_0000000146014FF3, (unsigned long long)Allocator_143E5C680(&nLocal6));
        unsigned char nLocal8;
        Object_1419D9950_3 tLocal7;
        String_143E5C680(&tLocal7, g_0000000146014FF7, (unsigned long long)Allocator_143E5C680(&nLocal8));
        tLocal7.n28 = 0;
        tLocal7.n2C = 0;
        sub_0000000140387B90((LootFilterString*)(&tLocal5), pLocal4->p00);
        switch (pLocal4->n08)
        {
        case 2:
        case 8:
            sub_0000000140387B90((LootFilterString*)(&tLocal7), (void*)"int");
            tLocal7.n2C = 32;
            break;
        case 3:
            sub_0000000140387B90((LootFilterString*)(&tLocal7), (void*)"int");
            tLocal7.n2C = 16;
            break;
        case 4:
        case 6:
            sub_0000000140387B90((LootFilterString*)(&tLocal7), (void*)"int");
            tLocal7.n2C = 8;
            break;
        case 5:
            sub_0000000140387B90((LootFilterString*)(&tLocal7), (void*)"int or");
            tLocal7.n2C = 8;
            break;
        case 1:
        case 7:
        case 16:
            sub_0000000140387B90((LootFilterString*)(&tLocal7), (void*)"text");
            tLocal7.n28 = pLocal4->n0C;
            break;
        case 9:
        case 10:
            sub_0000000140387B90((LootFilterString*)(&tLocal7), (void*)"text");
            tLocal7.n28 = 4;
            tLocal7.n2C = 32;
            break;
        case 14:
            sub_0000000140387B90((LootFilterString*)(&tLocal7), (void*)"text");
            tLocal7.n28 = 4;
            tLocal7.n2C = 8;
            break;
        case 12:
            sub_0000000140387B90((LootFilterString*)(&tLocal7), (void*)"text");
            tLocal7.n28 = 4;
            tLocal7.n2C = 16;
            break;
        case 18:
        case 20:
            sub_0000000140387B90((LootFilterString*)(&tLocal7), (void*)"text");
            tLocal7.n28 = 47;
            tLocal7.n2C = 32;
            break;
        case 17:
        case 19:
            sub_0000000140387B90((LootFilterString*)(&tLocal7), (void*)"text");
            tLocal7.n28 = 47;
            tLocal7.n2C = 16;
            break;
        case 11:
            sub_0000000140387B90((LootFilterString*)(&tLocal7), (void*)"reference");
            tLocal7.n28 = 4;
            tLocal7.n2C = 32;
            break;
        case 15:
            sub_0000000140387B90((LootFilterString*)(&tLocal7), (void*)"reference");
            tLocal7.n28 = 4;
            tLocal7.n2C = 16;
            break;
        case 13:
            sub_0000000140387B90((LootFilterString*)(&tLocal7), (void*)"reference");
            tLocal7.n28 = 4;
            tLocal7.n2C = 8;
            break;
        case 21:
            sub_0000000140387B90((LootFilterString*)(&tLocal7), (void*)"reference");
            tLocal7.n28 = 47;
            tLocal7.n2C = 32;
            break;
        case 22:
            sub_0000000140387B90((LootFilterString*)(&tLocal7), (void*)"reference");
            tLocal7.n28 = 47;
            tLocal7.n2C = 16;
            break;
        case 23:
            sub_0000000140387B90((LootFilterString*)(&tLocal7), (void*)"reference");
            tLocal7.n28 = 47;
            tLocal7.n2C = 8;
            break;
        case 25:
            sub_0000000140387B90((LootFilterString*)(&tLocal7), (void*)"string");
            tLocal7.n28 = 255;
            tLocal7.n2C = 32;
            break;
        case 24:
            sub_0000000140387B90((LootFilterString*)(&tLocal7), (void*)"string");
            tLocal7.n28 = 255;
            tLocal7.n2C = 16;
            break;
        case 29:
            sub_0000000140387B90((LootFilterString*)(&tLocal7), (void*)"boolean");
            break;
        case 30:
            sub_0000000140387B90((LootFilterString*)(&tLocal7), (void*)"inverse boolean");
            break;
        case 26:
        case 27:
        case 28:
            sub_0000000140387B90((LootFilterString*)(&tLocal7), (void*)"parse");
            tLocal7.n28 = 255;
            break;
        default:
            LogWrite("Excel", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\Excel\\Excel.cpp", 0x4A2, "Unsupported excel type %d", pLocal4->n08);
#line 1188 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\Excel\\Excel.cpp"
            BC_ASSERT_HAND(false, (&c0 = *(Reported* const*)(&pLocal4)), "false", "\"Unsupported excel type.\"", sub_00000001419DCF20, "Unsupported excel type.", &c0->n08);
        }
        if (sub_00000001419DE460((Object_1419DE460*)sub_00000001419E1C10(pLocal3), sub_00000001419E2050(pLocal3), &tLocal5) == sub_00000001419E2050(pLocal3))
        {
            sub_00000001419E34A0(pLocal3, &tLocal5);
        }
        sub_00000001419DF180(&tLocal5);
    }
}
