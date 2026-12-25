// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Buffer;
struct Object_140384160;
struct UNIT;
struct Object_1404BC690;
struct Object_1404BC690_1;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    short _unk0x00[5];
};
struct Object_1404BC690
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1404BC690_1
{
    long long _unk0x00[5];
};

extern int g_0000000149D5F8C8;   // 0x0000000149D5F8C8
extern void* g_0000000149D5F8F8;   // 0x0000000149D5F8F8
extern int g_0000000149D5F938;   // 0x0000000149D5F938
extern unsigned char g_0000000149D5F990;   // 0x0000000149D5F990
extern char g_0000000149D5F9A8[];   // 0x0000000149D5F9A8
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336790();   // 0x0000000140336790
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void sub_00000001404BD9A0(int);   // 0x00000001404BD9A0
bool sub_00000001404C2560(unsigned char);   // 0x00000001404C2560
unsigned char sub_00000001404C26C0(unsigned char);   // 0x00000001404C26C0
int sub_00000001404C7280(void*, void*, ...);   // 0x00000001404C7280
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
void* sub_000000014069F230(void*, void*, int);   // 0x000000014069F230
void* sub_000000014069F320(void*, void*, int);   // 0x000000014069F320
void sub_000000014069F460(void*, void*, int, int, long long, int);   // 0x000000014069F460
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void DebugTrace(char const*, ...);   // 0x0000000141962F20

// 0x00000001404BC690
void sub_00000001404BC690()
{
    if (g_0000000149D5F8F8)
    {
        return;
    }
    if (!g_0000000149D5F990)
    {
        DebugTrace("Error at line %d of file %s\n", 0x119B, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp");
    }
#line 4511 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp"
    D2_ASSERT_TEXT(g_0000000149D5F8C8 == 3, "UIState.Transaction == NPCRepair");
    sub_0000000140601530(1, 0, 0, 0, 0);
    sub_00000001404BD9A0(3);
    if (sub_0000000140336790())
    {
        g_0000000149D5F8F8 = sub_000000014069F320((void*)sub_00000001404C2560, 0, 1);
    }
    else
    {
        g_0000000149D5F8F8 = sub_000000014069F230((void*)sub_00000001404C2560, 0, 1);
    }
    ((Object_1404BC690*)g_0000000149D5F8F8)->n08 = 1;
    int nLocal1 = g_0000000149D5F938;
    sub_00000001404C7280(g_0000000149D5F9A8, (void*)"%d", nLocal1);
    Object_1404BC690_1 tLocal2;
    InlineString16(&tLocal2);
    sub_00000001404109E0(&tLocal2, StrGetStringByKey(Object_140384160((void*)"RepairAllConfirmation")), nLocal1);
    void* pLocal3 = c_str(&tLocal2);
    void* pLocal4 = g_0000000149D5F8F8;
    sub_000000014069F460(pLocal4, pLocal3, 4, 1, 0, 0);
    void* pLocal5 = sub_0000000140F44550(0xD10);
    void* pLocal6 = g_0000000149D5F8F8;
    sub_000000014069F460(pLocal6, pLocal5, 0, 1, (long long)sub_00000001404C26C0, 1);
    void* pLocal7 = sub_0000000140F44550(0xD11);
    void* pLocal8 = g_0000000149D5F8F8;
    sub_000000014069F460(pLocal8, pLocal7, 0, 1, (long long)sub_00000001404C2560, 1);
    FreeBuffer(*(Buffer*)(&tLocal2));
}
