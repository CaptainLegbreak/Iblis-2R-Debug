// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

typedef void (*Fn_140C86120)(void*, void*);
struct D2ClientStrc;
struct IAllocator_415AEB00;
struct Object_140C84610;
struct Object_140C86120;
struct Object_140C86120_1;
struct Object_140C86120_2;
struct ROOM;
struct Registry_1409A3300;
struct UNIT;
struct Object_140C86120_2
{
    char _unk0x00[0x20];
    Fn_140C86120 p20;                       // 0x20
};
struct Object_140C86120_1
{
    char _unk0x00[0x208];
    Object_140C86120_1* p208;               // 0x208
};
struct Object_140C86120
{
    char _unk0x00[0x102];
    unsigned char n102;                     // 0x102
    char _unk0x103[0x35];
    D2ClientStrc* p138;                     // 0x138
    int n140;                               // 0x140
};
struct Registry_1409A3300
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0x3C];
};
struct D2ClientStrc
{
    int n00;                                // 0x00
    char _unk0x04[0x168];
    unsigned char n16C;                     // 0x16C
    char _unk0x16D[0x143];
    void* p2B0;                             // 0x2B0
    char _unk0x2B8[0x8];
    void* p2C0;                             // 0x2C0
    char _unk0x2C8[0x10];
    Object_140C86120_1* p2D8;               // 0x2D8
    char _unk0x2E0[0x348];
    D2ClientStrc* pNext;                    // 0x628
};
struct Object_140C84610
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    void* p10;                              // 0x10
    char _unk0x18[0x14];
    unsigned char n2C;                      // 0x2C
    char _unk0x2D[0x603];
    Object_140C84610* ptSrvNext;            // 0x630
};
struct IAllocator_415AEB00
{
    Object_140C86120_2* pVtbl;              // 0x00
};

extern Object_140C84610* g_0000000149EA9900[];   // 0x0000000149EA9900
extern int g_0000000149EAA100;   // 0x0000000149EAA100
void sub_00000001404853B0(Registry_1409A3300*, void*);   // 0x00000001404853B0
void sub_000000014090CBB0(ROOM*, int, int);   // 0x000000014090CBB0
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000140B9A750(void*, void*);   // 0x0000000140B9A750
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
void* sub_0000000140C83BB0(void*);   // 0x0000000140C83BB0
D2ClientStrc* CLIENTS_GetNext(D2ClientStrc*);   // 0x0000000140C83BD0
int ClientGetState(void*);   // 0x0000000140C83BF0
void* sub_0000000140C83D50(void*);   // 0x0000000140C83D50
void* sub_0000000140C846F0(void*, int);   // 0x0000000140C846F0
void* sub_0000000140C84B60(int);   // 0x0000000140C84B60
int sub_0000000140C874D0(int*);   // 0x0000000140C874D0
void sub_0000000140C878A0(void*, void*, void*);   // 0x0000000140C878A0
void sub_0000000140C87960(void*, void*);   // 0x0000000140C87960
void sub_0000000140C8A520(void*, void*);   // 0x0000000140C8A520
void sub_0000000140C90C80(void*, void*);   // 0x0000000140C90C80
void sub_0000000140C98F80(void*, void*);   // 0x0000000140C98F80
void sub_0000000140D76980(void*, void*);   // 0x0000000140D76980
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140D7E550(void*, void*);   // 0x0000000140D7E550
void sub_0000000140D86CF0(void*, void*);   // 0x0000000140D86CF0
void sub_0000000140D9BF70(void*, void*);   // 0x0000000140D9BF70
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000141969E50(void*, ...);   // 0x0000000141969E50
void* sub_0000000141A00380();   // 0x0000000141A00380
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960

// 0x0000000140C86120
void sub_0000000140C86120(Object_140C86120* ptGame, int nArg2)
{
#line 1207 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(ptGame);
    sub_0000000140C84B60(nArg2);
    D2ClientStrc* ptClient = (D2ClientStrc*)sub_0000000140C846F0(ptGame, nArg2);
#line 1214 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(ptClient);
#line 1215 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(!CLIENTS_GetPlayerFromClient(ptClient, 0) || ClientGetState(ptClient) > 2, "!ClientGetControlUnit(ptClient) || ClientGetState(ptClient) > CS_RECV_ACTDATA");
    if (ptClient)
        sub_0000000140C87960(ptClient, &ptClient->n16C);
    UNIT* pLocal1 = CLIENTS_GetPlayerFromClient(ptClient, 0);
    if (pLocal1)
    {
        UNIT* pLocal2 = nullptr;
        for (D2ClientStrc* pLocal3 = (D2ClientStrc*)sub_0000000140C83BB0(ptGame); pLocal3 && CLIENTS_GetPlayerFromClient(pLocal3, 0) != pLocal1; pLocal3 = CLIENTS_GetNext(pLocal3))
        {
            UNIT* pLocal4 = CLIENTS_GetPlayerFromClient(pLocal3, 0);
            if (pLocal4)
                pLocal2 = pLocal4;
        }
        UNIT* pLocal5 = pLocal1;
        for (D2ClientStrc* pLocal6 = ptClient; pLocal6; pLocal6 = CLIENTS_GetNext(pLocal6))
        {
            UNIT* pLocal7 = CLIENTS_GetPlayerFromClient(pLocal6, 0);
            if (pLocal7)
                pLocal5 = pLocal7;
        }
        if (pLocal2 && pLocal5 == CLIENTS_GetPlayerFromClient(ptClient, 0))
            ptGame->n102 = STATLIST_GetUnitBaseStat(pLocal2, 12, 0);
    }
    int nLocal8 = sub_0000000140C874D0(&nArg2);
    char szLocal9[61];
    szLocal9[0] = 0;
    void* pLocal10 = nullptr;
    if (g_0000000149EAA100 != 0 && g_0000000149EA9900[nLocal8])
    {
        if (g_0000000149EA9900[nLocal8]->n00 == nArg2)
        {
            sub_00000001404853B0((Registry_1409A3300*)szLocal9, &g_0000000149EA9900[nLocal8]->n2C);
            pLocal10 = g_0000000149EA9900[nLocal8]->p10;
            g_0000000149EA9900[nLocal8] = g_0000000149EA9900[nLocal8]->ptSrvNext;
        }
        else
        {
            Object_140C84610* ptSrvClient = g_0000000149EA9900[nLocal8];
            while (ptSrvClient->ptSrvNext->n00 != nArg2)
            {
                ptSrvClient = ptSrvClient->ptSrvNext;
            }
#line 1286 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
            D2_ASSERT(ptSrvClient->ptSrvNext);
            sub_00000001404853B0((Registry_1409A3300*)szLocal9, &ptSrvClient->ptSrvNext->n2C);
            pLocal10 = ptSrvClient->ptSrvNext->p10;
            ptSrvClient->ptSrvNext = ptSrvClient->ptSrvNext->ptSrvNext;
        }
    }
    D2ClientStrc* pLocal11 = ptGame->p138;
    D2ClientStrc* pLocal12 = nullptr;
    if (pLocal11)
    {
        if (pLocal11->n00 == nArg2)
        {
            pLocal12 = ptGame->p138;
            ptGame->p138 = pLocal11->pNext;
        }
        else
        {
            while (pLocal11->pNext)
            {
                if (pLocal11->pNext->n00 == nArg2)
                    break;
                pLocal11 = pLocal11->pNext;
            }
            if (pLocal11->pNext)
            {
                pLocal12 = pLocal11->pNext;
                pLocal11->pNext = pLocal12->pNext;
            }
        }
    }
    if (!pLocal12)
        return;
    sub_0000000140B9A750(ptGame, pLocal12);
    UNIT* pLocal13 = CLIENTS_GetPlayerFromClient(pLocal12, 0);
    if (pLocal13)
    {
        sub_0000000140D86CF0(ptGame, pLocal13);
        sub_0000000140D76980(ptGame, pLocal13);
        sub_0000000140D7E550(ptGame, pLocal13);
        sub_0000000140D9BF70(ptGame, pLocal13);
        ROOM* pLocal14 = UnitGetRoom(pLocal13);
        if (pLocal14)
        {
            int nLocal15 = UnitGetIdEx(pLocal13, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp", 0x54F);
            int nLocal16 = UnitGetType(pLocal13);
            sub_000000014090CBB0(pLocal14, nLocal16, nLocal15);
        }
        sub_0000000140C98F80(pLocal12->p2B0, pLocal13);
        sub_0000000140C878A0(pLocal12, nullptr, pLocal14);
    }
    if (pLocal12->p2C0)
        sub_0000000140C90C80(pLocal12->p2C0, pLocal12);
    while (pLocal12->p2D8)
    {
        Object_140C86120_1* pLocal17 = pLocal12->p2D8;
        pLocal12->p2D8 = pLocal17->p208;
        IAllocator_415AEB00* pLocal18 = FOG_GetAllocator();
        pLocal18->pVtbl->p20(pLocal18, pLocal17);
    }
    void* pLocal19 = sub_0000000140C83D50(pLocal12);
    while (pLocal19)
    {
        IAllocator_415AEB00* pLocal20 = FOG_GetAllocator();
        pLocal20->pVtbl->p20(pLocal20, pLocal19);
        pLocal19 = sub_0000000140C83D50(pLocal12);
    }
    void* pLocal21 = sub_0000000141A00380();
    sub_0000000140C8A520(pLocal21, pLocal12);
    sub_0000000141969E50((void*)"Deallocate client: %p\n", pLocal12);
    --ptGame->n140;
}
