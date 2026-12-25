// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001406A2A40(D2AssertSite*, const char*, ...);   // 0x00000001406A2A40
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_00000001406A2A40(&site, message); }() && (__debugbreak(), 0))))

struct D2ClientGlobalsStrc;
struct Object_140356B90;
struct Object_1406A07B0;
struct Object_1406A07B0_1;
struct Object_1406A07B0_2;
struct Object_1406A07B0_3;
struct Object_1406A3D90;
struct UNIT;
struct Object_1406A07B0_3
{
    char _unk0x00[0x18];
};
struct Object_1406A07B0_2
{
    char _unk0x00[0x10];
};
struct Object_1406A07B0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
};
struct Object_1406A07B0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x87];
    unsigned char n110;                     // 0x110
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};

extern unsigned char g_0000000149974669;   // 0x0000000149974669
extern int g_0000000149E89BA0;   // 0x0000000149E89BA0
extern Object_1406A07B0_1 g_0000000149E89BC0[];   // 0x0000000149E89BC0
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
int UnitGetControlIndex();   // 0x0000000140367E00
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000140385CB0(void*);   // 0x0000000140385CB0
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
void sub_0000000140481EC0(unsigned char, int);   // 0x0000000140481EC0
void* sub_00000001404C5B80(void*);   // 0x00000001404C5B80
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
void* sub_0000000140699710(void*);   // 0x0000000140699710
void sub_00000001406A0EC0(Object_1406A3D90*, int);   // 0x00000001406A0EC0
bool sub_00000001406A2980(void*, void*);   // 0x00000001406A2980
bool sub_0000000140906580(int);   // 0x0000000140906580
bool DrlgGetActNum(unsigned char, int);   // 0x00000001409A5C40
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
void sub_0000000141590370(void*, void*, void*, unsigned char);   // 0x0000000141590370
bool sub_00000001419FC520(int);   // 0x00000001419FC520

// 0x00000001406A07B0
void sub_00000001406A07B0(Object_1406A3D90* pArg1, Object_1406A07B0* pArg2)
{
    unsigned char nLocal1 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : GetGlobalInitParams()->n9CF;
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
    {
    case 0x5F721683806067AAULL:
        sub_00000001404035E0(19, 0);
        break;
    case 0xCEB2CC255C18D304ULL:
        sub_00000001406A0EC0(pArg1, *(int*)sub_00000001404C5B80(pArg2));
        break;
    case 0x563881B7AF78DE22ULL:
        g_0000000149E89BA0 = sub_00000001406A2980(&pArg2->n110, nullptr) ? -1 : *(int*)sub_00000001404C5B80(pArg2);
        if (g_0000000149E89BA0 != -1)
        {
            int nLocal2 = g_0000000149E89BC0[g_0000000149E89BA0].n00;
            bool bLocal3 = sub_0000000140906580(DrlgGetActNum(nLocal1, nLocal2));
            if (sub_00000001419FC520(bLocal3))
            {
                g_0000000149974669 = 1;
                sub_00000001404035E0(19, 0);
                sub_0000000140481EC0(75, nLocal2);
                sub_0000000140601530(0x8B7, nullptr, 0, 0, 0);
            }
            else
            {
                Object_140356B90 tLocal4;
                sub_0000000140385CB0(&tLocal4);
                Object_1406A07B0_2 tLocal5;
                Object_1406A07B0_2* pLocal6 = &tLocal5;
                void* pLocal7 = sub_0000000140F44630(sub_0000000140384160(pLocal6, (void*)"strOk"));
                Object_1406A07B0_3 tLocal8;
                Object_1406A07B0_3* pLocal9 = &tLocal8;
                void* pLocal10 = sub_0000000140F44630(sub_0000000140384160(pLocal9, (void*)"DataNotDownloaded"));
                sub_0000000141590370(pLocal10, pLocal7, &tLocal4, 0);
                sub_0000000140356B90(&tLocal4);
            }
        }
        break;
    default:
#line 317 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\WaypointsPanel.cpp"
        D2_ASSERT_MESSAGE(false, "Unknown Waypoints message");
    }
}
