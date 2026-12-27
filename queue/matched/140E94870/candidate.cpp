// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ClientStrc;
struct D2GameStrc;
struct Object_140E94870_1;
struct Object_140E94870_2;
struct Object_140E94870_3;
struct UNIT;
struct Object_140E94870_3
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned long long n28;                 // 0x28
};
struct Object_140E94870_2
{
    void* _unk0x00[3];
};
struct Object_140E94870_1
{
    void* _unk0x00[4];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct D2ClientStrc
{
    int nId;                            // 0x00
    char _unk0x04[0x28];
    unsigned char n2C;                      // 0x2C
    char _unk0x2D[0x123];
    unsigned char n150;                     // 0x150
};

extern char g_000000014A890DE0[];   // 0x000000014A890DE0
extern char g_000000014A890E08[];   // 0x000000014A890E08
extern char g_000000014A890E30[];   // 0x000000014A890E30
bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20
void* sub_0000000140828B00(void*);   // 0x0000000140828B00
void* sub_00000001408A7800(void*);   // 0x00000001408A7800
void* SinceEpoch(void*, void*);   // 0x00000001408A7A40
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs its verified types are not declared in this unit
void SrvPrint(int, void*, ...);   // 0x0000000140B99CF0
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
void D2GAME_UpdateAttribute(UNIT*, int, int, UNIT*, unsigned short);   // 0x0000000140CCAEA0
void* sub_0000000140E95480(void*, void*);   // 0x0000000140E95480
bool sub_0000000140E95820(void*, void*, void*);   // 0x0000000140E95820
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140E95890(void*, void*, void*, void*);   // 0x0000000140E95890
void* sub_0000000140E95930(void*, void*);   // 0x0000000140E95930
void* sub_0000000140E95B30(void*);   // 0x0000000140E95B30
void sub_0000000140E95BA0(void*);   // 0x0000000140E95BA0
void* sub_0000000140E95DA0(void*, void*);   // 0x0000000140E95DA0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140E96620(void*);   // 0x0000000140E96620
void* sub_0000000140E96830(void*);   // 0x0000000140E96830

// 0x0000000140E94870
void sub_0000000140E94870(D2GameStrc* game, D2ClientStrc* hClient, UNIT* hPlayer)
{
#line 123 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrBonuses.cpp"
    D2_ASSERT(game);
#line 124 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrBonuses.cpp"
    D2_ASSERT(hClient);
#line 125 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrBonuses.cpp"
    D2_ASSERT(hPlayer);
#line 126 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrBonuses.cpp"
    D2_ASSERT_TEXT(CLIENTS_GetPlayerFromClient(hClient, 0) == hPlayer, "ClientGetControlUnit(hClient) == hPlayer");
    void* pLocal1;
    void* pLocal2 = sub_00000001408A7800(&pLocal1);
    void* pLocal3;
    void* pLocal4;
    unsigned long long nLocal5 = (unsigned long long)sub_0000000140828B00(sub_0000000140E95480(&pLocal3, SinceEpoch(pLocal2, &pLocal4)));
    void* pLocal6;
    void* pLocal7 = *(void**)sub_0000000140E95930(&pLocal6, &nLocal5);
    void* pLocal8 = pLocal7;
    void* pLocal9 = sub_0000000140E96830(&hClient->n150);
    void* pLocal10 = sub_0000000140E96620(&hClient->n150);
    if (sub_0000000140E95820(pLocal10, pLocal9, pLocal8))
        return;
    Object_140E94870_1 tLocal11;
    sub_0000000140E95B30(&tLocal11);
    Object_140E94870_2 tLocal12;
    sub_0000000140E95890(&tLocal12, &tLocal11, &game, &hPlayer);
    void* pLocal13 = &hClient->n150;
    Object_140E94870_3* pLocal14 = (Object_140E94870_3*)sub_0000000140E96620(pLocal13);
    for (Object_140E94870_3* pLocal15 = (Object_140E94870_3*)sub_0000000140E96830(pLocal13); pLocal14 != pLocal15; ++pLocal14)
    {
        Object_140E94870_3* pLocal16 = pLocal14;
        if (nLocal5 > pLocal16->n28)
            continue;
        long long nLocal17 = pLocal16->n28 - nLocal5;
        if (sub_000000014034CF20(&pLocal16->n00, g_000000014A890E30))
        {
            void* pLocal18 = sub_0000000140E95DA0(&tLocal12, (void*)nLocal17);
            if (pLocal18)
            {
                SrvPrint(2, (void*)"Client %u Adding Xp bonus to %s for %llu", hClient->nId, &hClient->n2C, nLocal17);
                StatListSetStat(game->gameVersion, pLocal18, 85, 30, 0);
                D2GAME_UpdateAttribute(hPlayer, 85, 30, hPlayer, 0);
            }
        }
        else if (sub_000000014034CF20(&pLocal16->n00, g_000000014A890E08))
        {
            void* pLocal19 = sub_0000000140E95DA0(&tLocal12, (void*)nLocal17);
            if (pLocal19)
            {
                SrvPrint(2, (void*)"Client %u Adding Magic Find bonus to %s for %llu", hClient->nId, &hClient->n2C, nLocal17);
                StatListSetStat(game->gameVersion, pLocal19, 80, 30, 0);
                D2GAME_UpdateAttribute(hPlayer, 80, 30, hPlayer, 0);
            }
        }
        else if (sub_000000014034CF20(&pLocal16->n00, g_000000014A890DE0))
        {
            void* pLocal20 = sub_0000000140E95DA0(&tLocal12, (void*)nLocal17);
            if (pLocal20)
            {
                SrvPrint(2, (void*)"Client %u Adding Gold bonus to %s for %llu", hClient->nId, &hClient->n2C, nLocal17);
                StatListSetStat(game->gameVersion, pLocal20, 79, 30, 0);
                D2GAME_UpdateAttribute(hPlayer, 79, 30, hPlayer, 0);
            }
        }
    }
    sub_0000000140E95BA0(&tLocal11);
}
