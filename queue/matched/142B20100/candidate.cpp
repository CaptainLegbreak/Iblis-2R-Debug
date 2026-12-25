// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000140558300(D2AssertSite*, const char*, ...);   // 0x0000000140558300
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140558300(&site, message); }() && (__debugbreak(), 0))))

struct Object_142B20100;
struct Object_142B20100_1;
struct Object_142B20100_2;
struct Object_142B20100_3;
struct Object_142B20100_4;
struct Object_142B20100_5;
struct Object_142B45140;
struct Object_142B20100_5
{
    char _unk0x00[0xB8];
    void* pB8;                              // 0xB8
};
struct Object_142B20100_4
{
    void* _unk0x00[2];
    unsigned char n10;                      // 0x10
    char _unk0x11;
    short _unk0x12;
    int _unk0x14;
    void* _unk0x18[4];
};
struct Object_142B20100_3
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xEEF];
    unsigned char nEF0;                     // 0xEF0
};
struct Object_142B20100_2
{
    char _unk0x00[0x8];
    Object_142B20100_3* p08;                // 0x08
};
struct Object_142B20100_1
{
    void* _unk0x00[3];
};
struct Object_142B20100
{
    void* _unk0x00[3];
};
struct Object_142B45140
{
    unsigned char n00;                      // 0x00
};

extern char g_000000014AFC3650[];   // 0x000000014AFC3650
extern char g_000000014AFC3660[];   // 0x000000014AFC3660
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
void sub_0000000142B3EA90(void*);   // 0x0000000142B3EA90
bool sub_0000000142B3FCD0(void*, void*);   // 0x0000000142B3FCD0
bool sub_0000000142B3FFF0(void*, void*);   // 0x0000000142B3FFF0
void* sub_0000000142B408D0(void*);   // 0x0000000142B408D0
void* sub_0000000142B40E30(void*);   // 0x0000000142B40E30
void* sub_0000000142B40F10(void*);   // 0x0000000142B40F10
void* sub_0000000142B41C10(void*);   // 0x0000000142B41C10
void* sub_0000000142B45140(Object_142B45140*);   // 0x0000000142B45140
int sub_0000000142B45290(void*);   // 0x0000000142B45290
void* sub_0000000142B457B0(void*, void*);   // 0x0000000142B457B0
void* sub_0000000142B55FF0(void*, void*);   // 0x0000000142B55FF0
void* sub_0000000142B56BB0(void*, void*);   // 0x0000000142B56BB0
bool sub_0000000142B57990(void*);   // 0x0000000142B57990
bool sub_0000000142B579D0(void*);   // 0x0000000142B579D0
void* sub_0000000142B57A10(void*, void*);   // 0x0000000142B57A10
void* sub_0000000142B57DE0(void*, void*);   // 0x0000000142B57DE0
int sub_0000000142B58FC0(void*, int);   // 0x0000000142B58FC0
unsigned char* GetInstance();   // 0x0000000142B78350
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void sub_000000014378F680(void*);   // 0x000000014378F680
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142B20100
void sub_0000000142B20100()
{
    void* pLocal1;
    sub_0000000140A26B90(&pLocal1, g_000000014AFC3650);
    void* pLocal2 = g_000000014AFC3660;
    Object_142B20100 tLocal3;
    sub_0000000142B55FF0(pLocal2, &tLocal3);
    Object_142B20100_1 tLocal4;
    sub_0000000142B57A10(pLocal2, &tLocal4);
    for (; sub_0000000142B3FCD0(&tLocal3, &tLocal4); sub_0000000142B40F10(&tLocal3))
    {
        Object_142B20100_2* pLocal5 = (Object_142B20100_2*)sub_0000000142B408D0(&tLocal3);
        void* pLocal6 = sub_000000014033DC20(&pLocal5->p08->n00);
        void* pLocal7 = &pLocal5->p08->nEF0;
        int nLocal8 = sub_0000000142B58FC0(pLocal7, 5);
        LogWrite((char const*)"ResourceManager", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Glue\\src\\resource_manager.cpp", 715, (char const*)"Asset manifest leaked! %d refs for %s", nLocal8, pLocal6);
    }
    if (!sub_0000000142B57990(g_000000014AFC3660))
    {
        void* pLocal9 = sub_0000000142B45140((Object_142B45140*)GetInstance());
        Object_142B20100_4 tLocal10;
        sub_0000000142B457B0(pLocal9, &tLocal10);
        if (sub_0000000142B579D0(&tLocal10.n10))
            LogWrite((char const*)"ResourceManager", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Glue\\src\\resource_manager.cpp", 723, (char const*)"Animation asset cache was empty.");
        else
        {
            void* pLocal11 = &tLocal10.n10;
            void* pLocal12;
            sub_0000000142B56BB0(pLocal11, &pLocal12);
            void* pLocal13;
            sub_0000000142B57DE0(pLocal11, &pLocal13);
            for (; sub_0000000142B3FFF0(&pLocal12, &pLocal13); sub_0000000142B41C10(&pLocal12))
            {
                Object_142B20100_5* pLocal14 = (Object_142B20100_5*)sub_0000000142B40E30(&pLocal12);
                void* pLocal15 = sub_000000014033DC20(sub_0000000141119B50(pLocal14->pB8));
                int nLocal16 = sub_0000000142B45290(pLocal14->pB8);
                LogWrite((char const*)"ResourceManager", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Glue\\src\\resource_manager.cpp", 729, (char const*)" *   %d refs for %s", nLocal16, pLocal15);
            }
        }
        sub_0000000142B3EA90(&tLocal10);
    }
#line 734 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Glue\\src\\resource_manager.cpp"
    D2_ASSERT_TEXT_MESSAGE(sub_0000000142B57990(g_000000014AFC3660), "s_loadedAssetChunks.empty()", "Assets have been leaked! See log for details.");
    sub_0000000140A26BD0(&pLocal1);
    sub_000000014378F680(g_000000014AFC3650);
}
