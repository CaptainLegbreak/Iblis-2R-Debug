// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// A check whose report gets a message and the variables it speaks of.
#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

enum class E8 : unsigned char {};
struct D2AssertSite;
struct D2ClientStrc;
struct D2GameStrc;
struct D2UnitStrc;
struct Object_1409F4B40;
struct Object_140A4B3E0_1;
struct Object_140A6A180;
struct Object_140C05090;
struct UNIT;
struct sub_0000000140A6AC50_Record;
struct Object_140BCB140;
struct Object_140BCB140_1;
struct Object_140BCB140_3;
struct Object_140BCB140_4;
struct Object_140BCB140_5;
struct Object_140BCB140_6;
struct Object_140BCB140_7;
struct Object_140BCB140_8;
struct Object_140BCB140
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                  // 0x04
};
struct Object_140BCB140_1
{
    void* p00;                          // 0x00
};
struct D2GameStrc
{
    char _unk0x00[0x101];
    E8 nGameType;                       // 0x101
    char _unk0x102[0x4];
    unsigned char gameVersion;          // 0x106
    char _unk0x107[0x1];
    int bIsLadderGame;                  // 0x108
};
struct Object_140BCB140_3
{
    int n00;                            // 0x00
    char _unk0x04[0x10];
    int n14;                            // 0x14
};
struct Object_140BCB140_4
{
    void* _unk0x00[2];
};
struct Object_140BCB140_5
{
    char _unk0x00[0x40];
    short n40;                          // 0x40
    char _unk0x42[0x4];
    unsigned short n46;                 // 0x46
};
struct Object_140BCB140_6
{
    void* _unk0x00[2];
};
struct Object_140BCB140_7
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_140BCB140_8
{
    int n00;                            // 0x00
};

int sub_0000000140340BA0(void*);   // 0x0000000140340BA0
void STATLIST_SetUnitStat(void*, int, int, unsigned short);   // 0x0000000140912620
bool sub_00000001409395B0(D2AssertSite*, const char*);   // 0x00000001409395B0
// iblis: differs the variables are handed on by their address
int StatsGetState_1409D1C80(void*, int);   // 0x00000001409D1C80
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_0000000140A40370(UNIT*);   // 0x0000000140A40370
void* ITEMS_GetRunesTxtRecordFromItem(void*);   // 0x0000000140A485B0
int ITEMS_GetCompactItemDataFromBitstream(unsigned char, void*, long long, int, Object_140A4B3E0_1*, unsigned int);   // 0x0000000140A4B3E0
void* sub_0000000140A6A180(Object_140A6A180*, void*);   // 0x0000000140A6A180
void* sub_0000000140A6AB90(void*, int);   // 0x0000000140A6AB90
unsigned char sub_0000000140A6AC50(sub_0000000140A6AC50_Record const*);   // 0x0000000140A6AC50
bool sub_0000000140B990D0();   // 0x0000000140B990D0
int PLRSAVE_PlacePlayerItem(void*, void*, void*, void*);   // 0x0000000140BD0490
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140BD6700(void*, void*, void*, int);   // 0x0000000140BD6700
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140C05090(D2GameStrc*, UNIT*, void*, int, int, Object_140C05090*, int*, int, void*, int);   // 0x0000000140C05090
void ITEMS_RemoveFromAllPlayers(void*, void*);   // 0x0000000140C08680
void sub_0000000140C0A320(void*, unsigned int);   // 0x0000000140C0A320
bool ITEMMODE_MoveItems(void*, void*, void*, void*, void*, void*, void*, unsigned char);   // 0x0000000140C66C50
// iblis: differs the types here are placeholders, and the code is the same
bool ITEMMODE_EquipCursorItem(void*, void*, void*, void*, unsigned char);   // 0x0000000140C67340
void sub_0000000140C776C0(void*, unsigned char, int, unsigned short, int, unsigned short);   // 0x0000000140C776C0
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
void sub_0000000140C98F80(D2GameStrc*, D2UnitStrc*);   // 0x0000000140C98F80
// iblis: differs the types here are placeholders, and the code is the same
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void* AIGENERAL_GetMinionOwner(void*);   // 0x0000000140CC44A0
void* sub_0000000140DC72E0(D2GameStrc*, UNIT*, int, unsigned char, unsigned char, unsigned char, int*);   // 0x0000000140DC72E0
void SUNITMSG_SendUnitToClient(D2GameStrc*, UNIT*, D2ClientStrc*);   // 0x0000000140DED050
void sub_0000000140E01D50(UNIT*);   // 0x0000000140E01D50
void LOGMANAGER_LogWritePrefixedLine(char const*, char const*, ...);   // 0x0000000141962FC0
extern "C" void abort();

// 0x0000000140BCB140
int sub_0000000140BCB140(D2GameStrc* pArg1, void* pArg2, int nArg3, Object_140BCB140* pArg4, int nArg5, Object_140BCB140_8* pArg6, Object_140BCB140_1* pArg7)
{
    void* pLocal1 = pArg4;
    if (pArg4->n00 != 0x4D4A)
    {
        return 27;
    }
    pArg4 = (Object_140BCB140*)(&pArg4->n02);
    int nLocal2 = *(int*)((char*)pArg4 + 0);
    pArg4 = (Object_140BCB140*)(&pArg4->n04);
    int nLocal3 = pArg4->n00;
    pArg4 = (Object_140BCB140*)(&pArg4->n02);
    void* pLocal4 = sub_0000000140DC72E0((D2GameStrc*)pArg1, (UNIT*)pArg2, 0, 0, 1, 0, 0);
    pArg7->p00 = pLocal4;
#line 5219 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp"
    if (!BC_VERIFY_VALUE_WITH(pLocal4, "sharedStashUnit", "\"Failed to create a shared stash proxy while loading\"", sub_00000001409395B0, "Failed to create a shared stash proxy while loading"))
    {
        return 27;
    }
    int nLocal5 = 0;
    for (; nLocal5 < nLocal3; ++nLocal5)
    {
        int nLocal6 = 0;
        long long nLocal7 = (long long)(nArg5 - sub_0000000140340BA0((void*)((char*)pArg4 - (char*)pLocal1)));
        unsigned char nLocal8 = pArg1->gameVersion;
        Object_140BCB140_3 tLocal9;
        ITEMS_GetCompactItemDataFromBitstream(nLocal8, pArg4, nLocal7, 1, (Object_140A4B3E0_1*)(&tLocal9), nArg3);
        if (tLocal9.n00 == -1)
        {
            return 27;
        }
        int nLocal11;
        void* pLocal10 = sub_0000000140C05090((D2GameStrc*)pArg1, 0, pArg4, nArg5 - sub_0000000140340BA0((void*)((char*)pArg4 - (char*)pLocal1)), 1, (Object_140C05090*)(&tLocal9), &nLocal11, nArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x1473);
        if (!pLocal10 && nLocal11 <= 0)
        {
            return 27;
        }
        pArg4 = (Object_140BCB140*)(&((char*)pArg4)[nLocal11]);
        int nLocal12 = 0;
        if (pLocal10)
        {
            nLocal12 = sub_0000000140BD6700(pArg1, pArg2, pLocal10, nArg3);
        }
        if (nLocal12)
        {
            nLocal6 = 7;
        }
        else
        {
            if (pLocal10)
            {
                sub_0000000140C0A320(pLocal10, nArg3);
                sub_0000000140E01D50((UNIT*)pLocal10);
                if (!UnitGetMode((UNIT const*)pLocal10))
                {
                    void* pLocal13 = (void*)1;
                    int nLocal14 = UnitGetIdEx((UNIT*)pLocal10, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x1497);
                    Object_140BCB140_4 tLocal15;
                    sub_0000000140A6A180((Object_140A6A180*)(&tLocal15), pLocal10);
                    if (!ITEMMODE_EquipCursorItem(pLocal4, &tLocal15, &nLocal14, (void*)1, 1))
                    {
                        nLocal6 = 12;
                    }
                }
                else
                {
                    nLocal6 = 12;
                }
            }
        }
        int nLocal16 = tLocal9.n14;
        void* pLocal17 = pLocal10;
        if (nLocal6)
        {
            if (pLocal10)
            {
                sub_0000000140C98F80((D2GameStrc*)pArg1, (D2UnitStrc*)pLocal10);
            }
            pLocal10 = 0;
            pLocal17 = 0;
        }
        int nLocal18 = 0;
        for (; nLocal18 < nLocal16; ++nLocal18)
        {
            long long nLocal19 = (long long)(nArg5 - sub_0000000140340BA0((void*)((char*)pArg4 - (char*)pLocal1)));
            unsigned char nLocal20 = pArg1->gameVersion;
            ITEMS_GetCompactItemDataFromBitstream(nLocal20, pArg4, nLocal19, 1, (Object_140A4B3E0_1*)(&tLocal9), nArg3);
            pLocal10 = sub_0000000140C05090((D2GameStrc*)pArg1, 0, pArg4, nArg5 - sub_0000000140340BA0((void*)((char*)pArg4 - (char*)pLocal1)), 1, (Object_140C05090*)(&tLocal9), &nLocal11, nArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x14B8);
            if (!pLocal10 && nLocal11 <= 0)
            {
                return 27;
            }
            pArg4 = (Object_140BCB140*)(&((char*)pArg4)[nLocal11]);
            int nLocal21 = 0;
            if (nLocal21 || !pLocal17)
            {
                if (pLocal10)
                {
                    sub_0000000140C98F80((D2GameStrc*)pArg1, (D2UnitStrc*)pLocal10);
                    pLocal10 = 0;
                }
                continue;
            }
            if (pLocal10)
            {
                sub_0000000140E01D50((UNIT*)pLocal10);
                nLocal6 = PLRSAVE_PlacePlayerItem(pArg1, pLocal4, &pLocal10, &pLocal17);
            }
        }
        if (pLocal17 && sub_0000000140A40370((UNIT*)pLocal17) & 0x4000000)
        {
            unsigned char nLocal22 = 0;
            Object_140BCB140_5* pLocal23 = (Object_140BCB140_5*)ITEMS_GetRunesTxtRecordFromItem(pLocal17);
            if (!pLocal23)
            {
                nLocal22 = 1;
            }
            else
            {
                if (pLocal23->n40 && pArg1->nGameType == E8() && !pArg1->bIsLadderGame && sub_0000000140B990D0() == 1)
                {
                    if (StatsGetState_1409D1C80(pArg2, 186))
                    {
                        void* pLocal24 = UnitGetClient((UNIT*)pArg2);
                        void* pLocal25 = CLIENTS_GetPlayerFromClient((D2ClientStrc*)pLocal24, 0);
                        int nLocal26 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x14E8);
                        void* pLocal27 = UNITS_GetInventory((Object_1409F4B40*)pLocal25, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x14E8);
                        void* pLocal28 = sub_0000000140A6AB90(pLocal27, nLocal26);
                        nLocal22 = (E8)sub_0000000140A6AC50((sub_0000000140A6AC50_Record const*)pLocal28) != E8() ? true : false;
                    }
                    else
                    {
                        nLocal22 = 1;
                    }
                }
            }
            if (nLocal22)
            {
                Object_140BCB140_6 tLocal29;
                sub_0000000140A6A180((Object_140A6A180*)(&tLocal29), pLocal17);
                int nLocal30 = UnitGetIdEx((UNIT*)pLocal17, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x14F2);
                unsigned char nLocal31 = (unsigned char)ITEMMODE_MoveItems(pArg2, 0, &tLocal29, 0, &nLocal30, 0, (void*)1, 1);
                if (!nLocal31)
                {
                    abort();
                }
                ITEMS_RemoveFromAllPlayers(pArg1, pLocal17);
                pLocal10 = 0;
                pLocal17 = 0;
                Object_140BCB140_7* pLocal32 = UnitGetType((UNIT*)pArg2) == 1 ? (Object_140BCB140_7*)UnitGetClient((UNIT*)AIGENERAL_GetMinionOwner(pArg2)) : (Object_140BCB140_7*)UnitGetClient((UNIT*)pArg2);
                if (pLocal32)
                {
                    LOGMANAGER_LogWritePrefixedLine("ITEM", "5E67D28D-4FE0-4B63-B302-83767B9B9DB5 Game Account Id: %llu, NameId: %04X", pLocal32->p18, pLocal23 ? pLocal23->n46 : (unsigned short)65535);
                }
            }
        }
    }
    if (pArg6)
    {
        pArg6->n00 = sub_0000000140340BA0((void*)((char*)pArg4 - (char*)pLocal1));
    }
    SUNITMSG_SendUnitToClient((D2GameStrc*)pArg1, (UNIT*)pLocal4, UnitGetClient((UNIT*)pArg2));
    STATLIST_SetUnitStat(pLocal4, 15, nLocal2, 0);
    int nLocal33 = UnitGetIdEx((UNIT*)pLocal4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x1506);
    void* pLocal34 = UnitGetClient((UNIT*)pArg2);
    sub_0000000140C776C0(pLocal34, 32, nLocal33, 15, nLocal2, 0);
    return 0;
}
