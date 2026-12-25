// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4670;
struct Object_14294F280_5;
struct Object_142997250_1;
struct Object_1429F9680;
struct Object_1429F9680
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};

extern char g_00000001478CCE93[];   // 0x00000001478CCE93
extern char g_0000000149A51B28[];   // 0x0000000149A51B28
extern char g_0000000149A51B2C[];   // 0x0000000149A51B2C
extern char g_0000000149A51B30[];   // 0x0000000149A51B30
extern char g_000000014AFBEB28[];   // 0x000000014AFBEB28
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void sub_000000014294DFB0();   // 0x000000014294DFB0
void sub_000000014294E150(void*);   // 0x000000014294E150
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
bool sub_000000014294F280(void*, Object_14294F280_5*);   // 0x000000014294F280
unsigned long long sub_00000001429510E0(void*, void*, void*, int);   // 0x00000001429510E0
bool sub_0000000142952520(void*, void*, float, float, void*, float);   // 0x0000000142952520
bool sub_0000000142953A90(void*, void*, float, float, void*, int);   // 0x0000000142953A90
bool sub_000000014295B8D0(void*, unsigned char);   // 0x000000014295B8D0
float sub_000000014295C580();   // 0x000000014295C580
bool sub_000000014295C620(void*, void*, unsigned char, unsigned char);   // 0x000000014295C620
unsigned char sub_000000014295CAF0(void*, void*, bool*, unsigned char);   // 0x000000014295CAF0
bool sub_00000001429946F0(void*, void*, unsigned char, int);   // 0x00000001429946F0
void sub_00000001429947C0();   // 0x00000001429947C0
void* sub_0000000142994E60();   // 0x0000000142994E60
int sub_0000000142996220(int, float);   // 0x0000000142996220
void sub_0000000142996790(float, float);   // 0x0000000142996790
void* sub_0000000142997250(Object_142997250_1*);   // 0x0000000142997250
float sub_0000000142997300();   // 0x0000000142997300
void* sub_0000000142999F40(int);   // 0x0000000142999F40
void sub_00000001429CCD20(void*, void*, void*, int, float, int);   // 0x00000001429CCD20
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429F9680
int sub_00000001429F9680()
{
    sub_000000014295C620((void*)"(dummy menu)", 0, 0, 0);
    if (sub_000000014295C620((void*)"New", 0, 0, 1)) {}
    if (sub_000000014295C620((void*)"Open", (void*)"Ctrl+O", 0, 1)) {}
    if (sub_000000014295B8D0((void*)"Open Recent", 1))
    {
        sub_000000014295C620((void*)"fish_hat.c", 0, 0, 1);
        sub_000000014295C620((void*)"fish_hat.inl", 0, 0, 1);
        sub_000000014295C620((void*)"fish_hat.h", 0, 0, 1);
        if (sub_000000014295B8D0((void*)"More..", 1))
        {
            sub_000000014295C620((void*)"Hello", 0, 0, 1);
            sub_000000014295C620((void*)"Sailor", 0, 0, 1);
            if (sub_000000014295B8D0((void*)"Recurse..", 1))
            {
                sub_00000001429F9680();
                sub_000000014295C580();
            }
            sub_000000014295C580();
        }
        sub_000000014295C580();
    }
    if (sub_000000014295C620((void*)"Save", (void*)"Ctrl+S", 0, 1)) {}
    if (sub_000000014295C620((void*)"Save As..", 0, 0, 1)) {}
    sub_000000014294DFB0();
    if (sub_000000014295B8D0((void*)"Options", 1))
    {
        sub_000000014295CAF0((void*)"Enabled", g_00000001478CCE93, (bool*)g_0000000149A51B28, 1);
        void* pLocal1;
        sub_00000001429946F0((void*)"child", sub_00000001403D4670((Object_1403D4670*)(&pLocal1), 0.0f, 60.0f), 1, 0);
        int nLocal2 = 0;
        for (; nLocal2 < 10; ++nLocal2)
        {
            sub_000000014294E2D0((void*)"Scrolling Text %d", nLocal2);
        }
        sub_00000001429947C0();
        sub_0000000142952520((void*)"Value", g_0000000149A51B2C, 0.0f, 1.0f, (void*)"%.3f", 1.0f);
        sub_0000000142953A90((void*)"Input", g_0000000149A51B2C, 0.100000001f, 0.0f, (void*)"%.3f", 0);
        sub_00000001429510E0((void*)"Combo", g_000000014AFBEB28, (void*)"Yes", -1);
        sub_000000014295C580();
    }
    if (sub_000000014295B8D0((void*)"Colors", 1))
    {
        float fLocal3 = sub_0000000142997300();
        int nLocal4 = 0;
        for (; nLocal4 < 48; ++nLocal4)
        {
            void* pLocal5 = sub_0000000142999F40(nLocal4);
            Object_1429F9680 tLocal6;
            sub_0000000142997250((Object_142997250_1*)(&tLocal6));
            void* pLocal7 = sub_0000000142994E60();
            int nLocal8 = sub_0000000142996220(nLocal4, 1.0f);
            void* pLocal10;
            void* pLocal9 = sub_00000001403D4670((Object_1403D4670*)(&pLocal10), tLocal6.f00 + fLocal3, tLocal6.f04 + fLocal3);
            sub_00000001429CCD20(pLocal7, &tLocal6, pLocal9, nLocal8, 0.0f, 15);
            void* pLocal11;
            sub_000000014294E150(sub_00000001403D4670((Object_1403D4670*)(&pLocal11), fLocal3, fLocal3));
            sub_0000000142996790(0.0f, -1.0f);
            sub_000000014295C620(pLocal5, 0, 0, 1);
        }
        sub_000000014295C580();
    }
    if (sub_000000014295B8D0((void*)"Options", 1))
    {
        sub_000000014294F280((void*)"SomeOption", (Object_14294F280_5*)g_0000000149A51B30);
        sub_000000014295C580();
    }
    !sub_000000014295B8D0((void*)"Disabled", 0) || false || (_wassert(L"0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_demo.cpp", 0xF74), 0);
    if (sub_000000014295C620((void*)"Checked", 0, 1, 1)) {}
    return sub_000000014295C620((void*)"Quit", (void*)"Alt+F4", 0, 1);
}
