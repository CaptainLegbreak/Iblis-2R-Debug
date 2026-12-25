// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_000000014034D0B0(D2AssertSite*, const char*, ...);   // 0x000000014034D0B0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014034D0B0(&site, message); }() && (__debugbreak(), 0))))

bool sub_0000000140529370(D2AssertSite*, const char*, ...);   // 0x0000000140529370
#define D2_ASSERT_TEXT_MESSAGE_sub_0000000140529370(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140529370(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct D2DataTables;
struct FJSONUtils;
struct Object_140354060;
struct Object_140355D20;
struct Object_14035E5A0;
struct Object_143C67160;
struct Object_143C67160_1;
struct Object_143C67160
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x57];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x57];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x2F];
    unsigned char nE0;                  // 0xE0
    char _unk0xE1[0x3];
    int nE4;                            // 0xE4
    int nE8;                            // 0xE8
    int nEC;                            // 0xEC
    unsigned char nF0;                  // 0xF0
    unsigned char nF1;                  // 0xF1
    unsigned char nF2;                  // 0xF2
    unsigned char nF3;                  // 0xF3
    unsigned char nF4;                  // 0xF4
    unsigned char nF5;                  // 0xF5
    unsigned char nF6;                  // 0xF6
    unsigned char nF7;                  // 0xF7
    int nF8;                            // 0xF8
    int nFC;                            // 0xFC
};
struct Object_143C67160_1
{
    long long _unk0x00[12];
};

void* sub_0000000140354060(Object_140354060*, void*, void*, void*);   // 0x0000000140354060
void sub_0000000140355D20(Object_140355D20*);   // 0x0000000140355D20
bool sub_000000014035E5A0(Object_14035E5A0*);   // 0x000000014035E5A0
unsigned char sub_00000001404E7BF0(void*, void*, bool*, int);   // 0x00000001404E7BF0
void* sub_00000001408C1EA0(void*);   // 0x00000001408C1EA0
void* String_140488540(void*);   // 0x0000000140F7FF10
bool sub_000000014143AEF0(void*, void*, void*, int);   // 0x000000014143AEF0
bool LoadDocument(FJSONUtils*, void*, void*, void*);   // 0x00000001419C9420
void sub_0000000142F33510(void*, void*, void*, int);   // 0x0000000142F33510
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
extern "C" unsigned long long strlen(const char*);
D2DataTables* DATATBLS_GetDataTables(unsigned char);   // 0x0000000143C68780
void sub_0000000143C68D80(void*, void*, void*, int);   // 0x0000000143C68D80
void sub_0000000143C68F50(void*, void*, void*, int);   // 0x0000000143C68F50

// 0x0000000143C67160
void* sub_0000000143C67160(Object_143C67160* pArg1, void* platformJson)
{
    String_140488540(&pArg1->n00);
    String_140488540(&pArg1->n58);
    sub_00000001408C1EA0(&pArg1->nB0);
    pArg1->nE4 = 1;
    pArg1->nE8 = 99;
    pArg1->nEC = 0;
    pArg1->nF0 = 0;
    pArg1->nF1 = 0;
    pArg1->nF2 = 0;
    pArg1->nF4 = 0;
    pArg1->nF5 = 0;
    pArg1->nF6 = 0;
    pArg1->nF7 = 0;
    pArg1->nF8 = 8;
    pArg1->nFC = 0;
#line 67 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\OnlineGameInfo.cpp"
    D2_ASSERT_TEXT_MESSAGE(platformJson, "platformJson != nullptr", "GameJoinInfo cannot be initialized with a nullptr");
    Object_143C67160_1 tLocal1;
    sub_0000000140354060((Object_140354060*)(&tLocal1), 0, (void*)1024, 0);
    if (LoadDocument((FJSONUtils*)(&tLocal1), platformJson, (void*)strlen((const char*)platformJson), (void*)"unknown file"))
    {
#line 73 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\OnlineGameInfo.cpp"
        D2_ASSERT_TEXT_MESSAGE_sub_0000000140529370(sub_000000014035E5A0((Object_14035E5A0*)(&tLocal1)), "gameJoinDetails.IsObject()", "The game join json object is malformed");
        sub_0000000143C68F50(&tLocal1, DATATBLS_GetDataTables(0), &pArg1->n00, 1);
        sub_0000000143C68F50(&tLocal1, DATATBLS_GetDataTables(1), &pArg1->n58, 1);
        sub_00000001404E7BF0(&tLocal1, DATATBLS_GetDataTables(2), (bool*)(&pArg1->nE0), 1);
        sub_00000001404E7BF0(&tLocal1, DATATBLS_GetDataTables(3), (bool*)(&pArg1->nF3), 1);
        sub_0000000142F33510(&tLocal1, DATATBLS_GetDataTables(6), &pArg1->nEC, 1);
        sub_00000001404E7BF0(&tLocal1, DATATBLS_GetDataTables(7), (bool*)(&pArg1->nF0), 1);
        int nLocal2 = 99;
        sub_0000000142F33510(&tLocal1, DATATBLS_GetDataTables(15), &nLocal2, 1);
        switch (nLocal2)
        {
        case 1:
        case 2:
        case 3:
            pArg1->nF1 = *(unsigned char*)((char*)&nLocal2 + 0);
            break;
        default:
#line 91 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\OnlineGameInfo.cpp"
            D2_ASSERT_TEXT(!"Invalid game version value", "!\"Invalid game version value\"");
        }
        sub_00000001404E7BF0(&tLocal1, DATATBLS_GetDataTables(8), (bool*)(&pArg1->nF2), 1);
        sub_00000001404E7BF0(&tLocal1, DATATBLS_GetDataTables(9), (bool*)(&pArg1->nF4), 1);
        sub_00000001404E7BF0(&tLocal1, DATATBLS_GetDataTables(10), (bool*)(&pArg1->nF5), 1);
        sub_00000001404E7BF0(&tLocal1, DATATBLS_GetDataTables(11), (bool*)(&pArg1->nF6), 1);
        sub_0000000143C68D80(&tLocal1, DATATBLS_GetDataTables(12), &pArg1->nB0, 1);
        sub_000000014143AEF0(&tLocal1, DATATBLS_GetDataTables(13), &pArg1->nF8, 1);
        sub_0000000142F33510(&tLocal1, DATATBLS_GetDataTables(14), &pArg1->nFC, 1);
        sub_000000014143AEF0(&tLocal1, DATATBLS_GetDataTables(4), &pArg1->nE4, 1);
        sub_000000014143AEF0(&tLocal1, DATATBLS_GetDataTables(5), &pArg1->nE8, 1);
        pArg1->nE0 = pArg1->nE4 > 1 || pArg1->nE8 < 99 ? 1 : 0;
    }
    else
    {
        LogWrite("\"Console Multiplayer\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\OnlineGameInfo.cpp", 108, "Received Session information could not be decoded");
    }
    sub_0000000140355D20((Object_140355D20*)(&tLocal1));
    return pArg1;
}
