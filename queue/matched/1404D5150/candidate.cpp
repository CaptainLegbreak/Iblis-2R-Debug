// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001404DBE90(D2AssertSite*, const char*, ...);   // 0x00000001404DBE90
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001404DBE90(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct D2SettingStrc;
struct Object_1404D62B0;
struct Object_1404DC330;
struct Object_1419D0A00;
struct Object_142A47E70;
struct Object_1404D5150;
struct Object_1404D5150_1;
struct Object_1404D5150_1;
struct Object_1404D5150_3;
struct Object_1404D5150_4;
struct Object_1404D5150
{
    void* _unk0x00[3];
};
struct Object_1404D5150_1
{
    Object_1404D5150_1() = default;
    Object_1404D5150_1(int, int, int);
    void* _unk0x00[4];
};
struct Object_1404D5150_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
#pragma pack(push, 1)
struct Object_1404D5150_4
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    int n06;                            // 0x06
};
#pragma pack(pop)

struct Temp_14041C7D0
{
    ~Temp_14041C7D0();   // 0x000000014041C7D0
    void* _unk0x00[1];
};
extern void* g_000000014995E908;   // 0x000000014995E908
extern char g_0000000149960510[];   // 0x0000000149960510
extern Object_1404D62B0 g_00000001499605D0[];   // 0x00000001499605D0
void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_0000000140367FA0(int);   // 0x0000000140367FA0
bool sub_0000000140369580();   // 0x0000000140369580
D2SettingStrc* sub_0000000140452970();   // 0x0000000140452970
void sub_00000001404D53B0(int);   // 0x00000001404D53B0
void sub_00000001404D54C0();   // 0x00000001404D54C0
void sub_00000001404D6190(int, unsigned char);   // 0x00000001404D6190
void sub_00000001404D8090();   // 0x00000001404D8090
void sub_00000001404D8DF0();   // 0x00000001404D8DF0
bool sub_00000001404DC330(Object_1404DC330*, void*);   // 0x00000001404DC330
Object_1404D5150_1 sub_00000001404E1F70(void*, void*, void*, void*);   // 0x00000001404E1F70
// iblis: differs it hands back a struct
void* sub_00000001419D0A00(Object_1419D0A00*, void*, unsigned int, void*);   // 0x00000001419D0A00
namespace SaveSystem { 
void* Get();   // 0x00000001419D0F70
}
int sub_0000000142A47E70(Object_142A47E70*);   // 0x0000000142A47E70

// 0x00000001404D5150
void sub_00000001404D5150()
{
    sub_00000001404D54C0();
    unsigned char nLocal1 = (unsigned char)sub_0000000140369580();
    int nLocal2 = sub_0000000140367E00();
    void* pLocal3 = sub_0000000140367FA0(nLocal2);
    unsigned char nLocal4 = 0;
    int nLocal5 = sub_0000000142A47E70((Object_142A47E70*)sub_0000000140452970());
    void* pLocal6 = SaveSystem::Get();
    Object_1404D5150 tLocal7;
    sub_00000001419D0A00((Object_1419D0A00*)pLocal6, &tLocal7, nLocal2, nLocal1 ? pLocal3 : g_000000014995E908);
    Object_1404D5150_1 tLocal8;
    tLocal8 = sub_00000001404E1F70(&nLocal1, &pLocal3, &nLocal4, &nLocal5);
    unsigned char nLocal9 = (unsigned char)sub_00000001404DC330((Object_1404DC330*)(&tLocal7), &tLocal8);
    if (nLocal9)
    {
        sub_00000001404D8090();
        if (nLocal4)
        {
            sub_00000001404D8DF0();
        }
    }
    else
    {
        sub_00000001404D53B0(nLocal5);
        sub_00000001404D8DF0();
    }
    sub_00000001403361E0(g_00000001499605D0, (void*)1380);
    int nLocal10 = 0;
    for (; nLocal10 < 138; ++nLocal10)
    {
        if ((unsigned long long)(long long)nLocal10 < 15)
        {
#line 2060 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\CmdTbl.cpp"
            D2_ASSERT_TEXT_MESSAGE(((Object_1404D5150_3*)g_0000000149960510)[nLocal10].n04 < 0xFFFF, "int(s_defaultControllerMapping[i].action) < CMDMAPPING_NONE", "ControllerAction value is too large to fit in a short.");
            ((Object_1404D5150_4*)g_00000001499605D0)[nLocal10].n00 = ((Object_1404D5150_3*)g_0000000149960510)[nLocal10].n00;
            ((Object_1404D5150_4*)g_00000001499605D0)[nLocal10].n04 = *(unsigned short*)&((Object_1404D5150_3*)g_0000000149960510)[nLocal10].n04;
            ((Object_1404D5150_4*)g_00000001499605D0)[nLocal10].n06 = ((Object_1404D5150_3*)g_0000000149960510)[nLocal10].n08;
        }
        else
        {
            ((Object_1404D5150_4*)g_00000001499605D0)[nLocal10].n04 = 0xFFFF;
        }
    }
    sub_00000001404D6190(1, 0);
    ((Temp_14041C7D0*)(&tLocal7))->Temp_14041C7D0::~Temp_14041C7D0();
}
