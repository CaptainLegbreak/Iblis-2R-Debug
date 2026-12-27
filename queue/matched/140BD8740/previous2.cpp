// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct D2ClientStrc;
struct D2GameStrc;
struct D2ItemSpotStrc;
struct D2ItemsTxt;
struct D2StatListStrc;
struct D2UnitStrc;
struct Element_140BE0B40;
struct ItemData;
struct Object_1404D3960;
struct Object_1409F4B40;
struct Object_140A40AB0;
struct Object_140A4B3E0_1;
struct Object_140A6A180;
struct Object_140BE0930;
struct Object_140C05090;
struct Object_140C9ED20;
struct UNIT;
struct sub_0000000140A6AC50_Record;
struct Object_140BD8740;
struct Object_140BD8740_2;
struct Object_140BD8740_3;
struct Object_140BD8740_4;
struct Object_140BD8740_5;
struct Object_140BD8740_6;
struct Object_140BD8740_7;
struct Object_140BD8740_8;
struct Object_140BD8740_9;
struct Object_140BD8740_10;
struct Object_140BD8740_11;
struct Object_140BD8740_12;
struct Object_140BD8740_13;
struct Object_140BD8740_13;
struct Object_140BD8740_15;
struct Object_140BD8740
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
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
struct Object_140BD8740_2
{
    int n00;                            // 0x00
    char _unk0x04[0x10];
    int n14;                            // 0x14
};
struct Object_140BD8740_3
{
    char _unk0x00[0x80];
    char n80;                           // 0x80
    char n81;                           // 0x81
    char n82;                           // 0x82
    char n83;                           // 0x83
    char _unk0x84[0x78];
    unsigned short nFC;                 // 0xFC
    char _unk0xFE[0x20];
    unsigned char n11E;                 // 0x11E
    unsigned char n11F;                 // 0x11F
    char _unk0x120[0x23];
    unsigned char n143;                 // 0x143
};
struct Object_140BD8740_4
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_140BD8740_5
{
    char _unk0x00[0x2C];
    unsigned char n2C;                  // 0x2C
};
struct Object_140BD8740_6
{
    char _unk0x00[0x2C];
    unsigned char n2C;                  // 0x2C
};
struct Object_140BD8740_7
{
    char _unk0x00[0x40];
    short n40;                          // 0x40
    char _unk0x42[0x4];
    unsigned short n46;                 // 0x46
};
struct Object_140BD8740_8
{
    void* _unk0x00[2];
};
struct Object_140BD8740_9
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_140BD8740_10
{
    void* _unk0x00[1];
    unsigned short n08;                 // 0x08
    unsigned short _unk0x0A;
    int _unk0x0C;
};
struct Object_140BD8740_11
{
    long long _unk0x00[2];
};
struct Object_140BD8740_12
{
    int n00;                            // 0x00
};
struct Object_140BD8740_13
{
    void* _unk0x00[2];
};
struct Object_140BD8740_15
{
    int n00;                            // 0x00
};

struct Array_140BE0B40
{
    Element_140BE0B40& operator[](unsigned long long);   // 0x0000000140BE0B40
    void* _unk0x00[1];
};
extern int g_00000001499C3350;   // 0x00000001499C3350
int sub_0000000140340BA0(void*);   // 0x0000000140340BA0
bool sub_0000000140388CA0(unsigned char);   // 0x0000000140388CA0
void* sub_00000001403BE0C0(void*, void*);   // 0x00000001403BE0C0
void* sub_00000001403BE0F0(void*, void*);   // 0x00000001403BE0F0
void* sub_000000014040F000(unsigned char, int);   // 0x000000014040F000
void* sub_000000014040F100(unsigned char, int);   // 0x000000014040F100
void* sub_00000001404D3960(Object_1404D3960*, void*, void*);   // 0x00000001404D3960
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void* sub_0000000140912DF0(UNIT*, int, int);   // 0x0000000140912DF0
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
int StatsGetState_1409D1C80(void*, int);   // 0x00000001409D1C80
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
ItemData* UnitGetItemData(UNIT*);   // 0x00000001409F4C50
int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
int sub_0000000140A40370(UNIT*);   // 0x0000000140A40370
int sub_0000000140A40920(UNIT*);   // 0x0000000140A40920
unsigned char sub_0000000140A40AB0(UNIT*, Object_140A40AB0*);   // 0x0000000140A40AB0
bool sub_0000000140A45150(unsigned char*);   // 0x0000000140A45150
void* ITEMS_GetRunesTxtRecordFromItem(void*);   // 0x0000000140A485B0
int ITEMS_GetCompactItemDataFromBitstream(unsigned char, void*, long long, int, Object_140A4B3E0_1*, unsigned int);   // 0x0000000140A4B3E0
void* sub_0000000140A6A180(Object_140A6A180*, void*);   // 0x0000000140A6A180
bool sub_0000000140A6A200(D2ItemSpotStrc*);   // 0x0000000140A6A200
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140A6AB90(void*, int);   // 0x0000000140A6AB90
unsigned char sub_0000000140A6AC50(sub_0000000140A6AC50_Record const*);   // 0x0000000140A6AC50
bool sub_0000000140B990D0();   // 0x0000000140B990D0
int PLRSAVE_PlacePlayerItem(void*, void*, void*, void*);   // 0x0000000140BD0490
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140BD0D80(void*, void*, UNIT*, UNIT*, unsigned int);   // 0x0000000140BD0D80
int sub_0000000140BD6700(void*, void*, void*, int);   // 0x0000000140BD6700
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140BE06F0(void*);   // 0x0000000140BE06F0
void* sub_0000000140BE0930(Object_140BE0930*);   // 0x0000000140BE0930
void* sub_0000000140BE0AE0(void*, void*);   // 0x0000000140BE0AE0
void* sub_0000000140BE1460(void*);   // 0x0000000140BE1460
void* sub_0000000140C05090(D2GameStrc*, UNIT*, void*, int, int, Object_140C05090*, int*, int, void*, int);   // 0x0000000140C05090
void ITEMS_RemoveFromAllPlayers(void*, void*);   // 0x0000000140C08680
void sub_0000000140C0A320(void*, unsigned int);   // 0x0000000140C0A320
bool ITEMMODE_MoveItems(UNIT*, D2ItemSpotStrc*, D2ItemSpotStrc*, int*, int*, unsigned long long, unsigned long long, bool);   // 0x0000000140C66C50
bool ITEMMODE_EquipCursorItem(void*, void*, void*, void*, unsigned char);   // 0x0000000140C67340
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
void sub_0000000140C98F80(D2GameStrc*, D2UnitStrc*);   // 0x0000000140C98F80
// iblis: differs the types here are placeholders, and the code is the same
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void* AIGENERAL_GetMinionOwner(void*);   // 0x0000000140CC44A0
void sub_0000000140E01D50(UNIT*);   // 0x0000000140E01D50
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void LOGMANAGER_LogWritePrefixedLine(char const*, char const*, ...);   // 0x0000000141962FC0
void sub_0000000141969520(int, void*, void*);   // 0x0000000141969520
void sub_0000000141969E50(void*, ...);   // 0x0000000141969E50
int SStrPrintf(char*, unsigned long long, char const*, ...);   // 0x00000001437DCF20
extern "C" void abort();

// 0x0000000140BD8740
int PLRSAVE_ReadItems(D2GameStrc* pArg1, void* pArg2, Object_140BD8740* pArg3, unsigned int nArg4, int nArg5, int nArg6, Object_140BD8740_15* pArg7)
{
    void* pLocal1 = pArg3;
    if (pArg3->n00 != 0x4D4A)
    {
        return 14;
    }
    pArg3 = (Object_140BD8740*)(&pArg3->n02);
    int nLocal2 = pArg3->n00;
    pArg3 = (Object_140BD8740*)(&pArg3->n02);
    char aLocal3[192];
    sub_0000000140BE0930((Object_140BE0930*)aLocal3);
    unsigned long long nLocal4 = 0;
    int nLocal5 = 0;
    char aLocal78[48];
    for (; nLocal5 < nLocal2; ++nLocal5)
    {
        int nLocal6 = 0;
        long long nLocal7 = (long long)(nArg5 - sub_0000000140340BA0((void*)((char*)pArg3 - (char*)pLocal1)));
        unsigned char nLocal8 = pArg1->gameVersion;
        Object_140BD8740_2 tLocal9;
        ITEMS_GetCompactItemDataFromBitstream(nLocal8, pArg3, nLocal7, 1, (Object_140A4B3E0_1*)(&tLocal9), nArg4);
        if (tLocal9.n00 == -1)
        {
            return 14;
        }
        Object_140BD8740_3* pLocal10 = (Object_140BD8740_3*)DataTables_GetItemsTxt(pArg1->gameVersion, tLocal9.n00);
        if (false)
        {
            sub_0000000140BE06F0(&pLocal10);
        }
        char aLocal11[512];
        sub_00000001403BE0F0(aLocal11, sub_0000000140F44550(pLocal10->nFC));
        char aLocal12[256];
        sub_00000001403BE0C0(aLocal12, aLocal11);
        int nLocal13;
        if (pLocal10->n80 != 32)
        {
            nLocal13 = pLocal10->n80;
        }
        else
        {
            nLocal13 = 0;
        }
        unsigned char aLocal14[256];
        aLocal14[0] = *(unsigned char*)((char*)&nLocal13 + 0);
        int nLocal15;
        if (pLocal10->n81 != 32)
        {
            nLocal15 = pLocal10->n81;
        }
        else
        {
            nLocal15 = 0;
        }
        aLocal14[1] = *(unsigned char*)((char*)&nLocal15 + 0);
        int nLocal16;
        if (pLocal10->n82 != 32)
        {
            nLocal16 = pLocal10->n82;
        }
        else
        {
            nLocal16 = 0;
        }
        aLocal14[2] = *(unsigned char*)((char*)&nLocal16 + 0);
        int nLocal17;
        if (pLocal10->n83 != 32)
        {
            nLocal17 = pLocal10->n83;
        }
        else
        {
            nLocal17 = 0;
        }
        aLocal14[3] = *(unsigned char*)((char*)&nLocal17 + 0);
        aLocal14[4] = 0;
        char aLocal18[256];
        SStrPrintf((char*)aLocal18, 256, "%08X '%s' %s", *(int*)((char*)pLocal10 + 128), aLocal14, aLocal12);
        unsigned char nLocal19 = 0;
        unsigned char nLocal20 = 0;
        if (sub_0000000140388CA0(pArg1->gameVersion) < sub_0000000140388CA0(3) && nArg4 >= 100 && nArg4 < 104)
        {
            nLocal19 = 1;
            if (!pLocal10->n143 && (!pLocal10->n11E || !pLocal10->n11F))
            {
                nLocal20 = 1;
            }
        }
        int nLocal22;
        void* pLocal21 = sub_0000000140C05090((D2GameStrc*)pArg1, 0, pArg3, nArg5 - sub_0000000140340BA0((void*)((char*)pArg3 - (char*)pLocal1)), 1, (Object_140C05090*)(&tLocal9), &nLocal22, nArg4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x12F7);
        if (!pLocal21 && nLocal22 <= 0)
        {
            return 14;
        }
        pArg3 = (Object_140BD8740*)(&((char*)pArg3)[nLocal22]);
        if (sub_0000000140388CA0(pArg1->gameVersion) < sub_0000000140388CA0(3) && pLocal21)
        {
            Object_140BD8740_4* pLocal23 = (Object_140BD8740_4*)UnitGetItemData((UNIT*)pLocal21);
            if (pLocal23)
            {
                if (pLocal23->n04 == 7)
                {
                    int nLocal24 = sub_0000000140A40920((UNIT*)pLocal21);
                    unsigned char nLocal25 = pArg1->gameVersion;
                    Object_140BD8740_5* pLocal26 = (Object_140BD8740_5*)sub_000000014040F100(nLocal25, nLocal24);
                    if (pLocal26 && !sub_0000000140A45150(&pLocal26->n2C))
                    {
                        nLocal20 = 1;
                    }
                }
                else
                {
                    if (pLocal23->n04 == 5)
                    {
                        int nLocal27 = sub_0000000140A40920((UNIT*)pLocal21);
                        unsigned char nLocal28 = pArg1->gameVersion;
                        Object_140BD8740_6* pLocal29 = (Object_140BD8740_6*)sub_000000014040F000(nLocal28, nLocal27);
                        if (pLocal29 && !sub_0000000140A45150(&pLocal29->n2C))
                        {
                            nLocal20 = 1;
                        }
                    }
                }
            }
            if (StatsGetCurrentStat((UNIT*)pLocal21, 83, 7) > 0)
            {
                nLocal20 = 1;
            }
            if (StatsGetCurrentStat((UNIT*)pLocal21, 188, 56) > 0 || StatsGetCurrentStat((UNIT*)pLocal21, 188, 57) > 0 || StatsGetCurrentStat((UNIT*)pLocal21, 188, 58) > 0)
            {
                nLocal20 = 1;
            }
            unsigned short nLocal30 = 373;
            for (; nLocal30 < 426; ++nLocal30)
            {
                if (StatsGetCurrentStat((UNIT*)pArg2, 107, nLocal30) > 0)
                {
                    nLocal20 = 1;
                    break;
                }
            }
            void* pLocal31 = sub_0000000140912DF0((UNIT*)pLocal21, 0, 64);
            if (pLocal31)
            {
                unsigned short nLocal32 = 373;
                for (; nLocal32 < 426; ++nLocal32)
                {
                    if (STATLIST_GetStatValue(pArg1->gameVersion, (D2StatListStrc*)pLocal31, 107, nLocal32) > 0)
                    {
                        nLocal20 = 1;
                        break;
                    }
                }
            }
        }
        if (nLocal20)
        {
            char aLocal33[1024];
            SStrPrintf((char*)aLocal33, 0x400, "Skipping garden item in save: %s", aLocal18);
            sub_0000000141969520(7, (void*)"[sUnitLoadInventoryFromStreamEx] ITEMSCreateEx", aLocal33);
            if (pLocal21)
            {
                sub_0000000140C98F80((D2GameStrc*)pArg1, (D2UnitStrc*)pLocal21);
                pLocal21 = 0;
            }
            int nLocal34 = tLocal9.n14;
            int nLocal35 = 0;
            for (; nLocal35 < nLocal34; ++nLocal35)
            {
                long long nLocal36 = (long long)(nArg5 - sub_0000000140340BA0((void*)((char*)pArg3 - (char*)pLocal1)));
                unsigned char nLocal37 = pArg1->gameVersion;
                ITEMS_GetCompactItemDataFromBitstream(nLocal37, pArg3, nLocal36, 1, (Object_140A4B3E0_1*)(&tLocal9), nArg4);
                pLocal21 = sub_0000000140C05090((D2GameStrc*)pArg1, 0, pArg3, nArg5 - sub_0000000140340BA0((void*)((char*)pArg3 - (char*)pLocal1)), 1, (Object_140C05090*)(&tLocal9), &nLocal22, nArg4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x136F);
                if (!pLocal21)
                {
                    if (nLocal22 <= 0)
                    {
                        return 14;
                    }
                }
                else
                {
                    sub_0000000140C98F80((D2GameStrc*)pArg1, (D2UnitStrc*)pLocal21);
                    pLocal21 = 0;
                }
                pArg3 = (Object_140BD8740*)(&((char*)pArg3)[nLocal22]);
            }
            continue;
        }
        if (pLocal21 && sub_0000000140A3F7E0((UNIT*)pLocal21) == 7)
        {
            unsigned char aLocal38[16];
            sub_0000000140A40AB0((UNIT*)pLocal21, (Object_140A40AB0*)aLocal38);
            int nLocal39 = aLocal38[15];
            int nLocal40 = aLocal38[14];
            int nLocal41 = aLocal38[13];
            int nLocal42 = aLocal38[12];
            int nLocal43 = aLocal38[11];
            int nLocal44 = aLocal38[10];
            int nLocal45 = aLocal38[9];
            int nLocal46 = aLocal38[8];
            int nLocal47 = aLocal38[7];
            int nLocal48 = aLocal38[6];
            int nLocal49 = aLocal38[5];
            int nLocal50 = aLocal38[4];
            int nLocal51 = aLocal38[3];
            int nLocal52 = aLocal38[2];
            int nLocal53 = aLocal38[1];
            int nLocal54 = aLocal38[0];
            int nLocal55 = UnitGetClassEx((UNIT*)pLocal21, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x1393);
            sub_0000000141969E50((void*)"Uni (%d)  guid: %02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX\n", nLocal55, nLocal54, nLocal53, nLocal52, nLocal51, nLocal50, nLocal49, nLocal48, nLocal47, nLocal46, nLocal45, nLocal44, nLocal43, nLocal42, nLocal41, nLocal40, nLocal39);
        }
        int nLocal56 = 0;
        if (pLocal21 && g_00000001499C3350)
        {
            nLocal56 = sub_0000000140BD6700(pArg1, pArg2, pLocal21, nArg4);
        }
        if (nLocal56)
        {
            nLocal6 = 7;
        }
        else
        {
            if (pLocal21)
            {
                sub_0000000140C0A320(pLocal21, nArg4);
                sub_0000000140E01D50((UNIT*)pLocal21);
                if (nArg6)
                {
                    nLocal6 = sub_0000000140BD0D80(pArg1, pArg2, (UNIT*)pLocal21, 0, nArg4);
                }
                else
                {
                    void* pLocal57 = 0;
                    nLocal6 = PLRSAVE_PlacePlayerItem(pArg1, pArg2, &pLocal21, &pLocal57);
                }
            }
        }
        int nLocal58 = tLocal9.n14;
        void* pLocal59 = pLocal21;
        if (nLocal6 && nLocal6 != 28)
        {
            if (pLocal21)
            {
                sub_0000000140C98F80((D2GameStrc*)pArg1, (D2UnitStrc*)pLocal21);
            }
            pLocal21 = 0;
            pLocal59 = 0;
        }
        int nLocal60 = 0;
        for (; nLocal60 < nLocal58; ++nLocal60)
        {
            long long nLocal61 = (long long)(nArg5 - sub_0000000140340BA0((void*)((char*)pArg3 - (char*)pLocal1)));
            unsigned char nLocal62 = pArg1->gameVersion;
            ITEMS_GetCompactItemDataFromBitstream(nLocal62, pArg3, nLocal61, 1, (Object_140A4B3E0_1*)(&tLocal9), nArg4);
            pLocal21 = sub_0000000140C05090((D2GameStrc*)pArg1, 0, pArg3, nArg5 - sub_0000000140340BA0((void*)((char*)pArg3 - (char*)pLocal1)), 1, (Object_140C05090*)(&tLocal9), &nLocal22, nArg4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x13D3);
            if (!pLocal21 && nLocal22 <= 0)
            {
                return 14;
            }
            pArg3 = (Object_140BD8740*)(&((char*)pArg3)[nLocal22]);
            int nLocal63 = 0;
            if (pLocal21 && g_00000001499C3350)
            {
                nLocal63 = sub_0000000140BD6700(pArg1, pArg2, pLocal21, nArg4);
            }
            if (nLocal63 || !pLocal59)
            {
                if (pLocal21)
                {
                    sub_0000000140C98F80((D2GameStrc*)pArg1, (D2UnitStrc*)pLocal21);
                    pLocal21 = 0;
                }
                continue;
            }
            if (pLocal21)
            {
                sub_0000000140C0A320(pLocal21, nArg4);
                sub_0000000140E01D50((UNIT*)pLocal21);
                if (nArg6)
                {
                    nLocal6 = sub_0000000140BD0D80(pArg1, pArg2, (UNIT*)pLocal21, (UNIT*)pLocal59, nArg4);
                }
                else
                {
                    nLocal6 = PLRSAVE_PlacePlayerItem(pArg1, pArg2, &pLocal21, &pLocal59);
                }
            }
        }
        if (pLocal59 && sub_0000000140A40370((UNIT*)pLocal59) & 0x4000000)
        {
            unsigned char nLocal64 = 0;
            Object_140BD8740_7* pLocal65 = (Object_140BD8740_7*)ITEMS_GetRunesTxtRecordFromItem(pLocal59);
            if (!pLocal65)
            {
                nLocal64 = 1;
            }
            else
            {
                if (pLocal65->n40 && pArg1->nGameType == E8() && !pArg1->bIsLadderGame && sub_0000000140B990D0() == 1)
                {
                    if (StatsGetState_1409D1C80(pArg2, 186))
                    {
                        void* pLocal66 = UnitGetClient((UNIT*)pArg2);
                        void* pLocal67 = CLIENTS_GetPlayerFromClient((D2ClientStrc*)pLocal66, 0);
                        int nLocal68 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x141F);
                        void* pLocal69 = UNITS_GetInventory((Object_1409F4B40*)pLocal67, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x141F);
                        void* pLocal70 = sub_0000000140A6AB90(pLocal69, nLocal68);
                        nLocal64 = (E8)sub_0000000140A6AC50((sub_0000000140A6AC50_Record const*)pLocal70) != E8() ? true : false;
                    }
                    else
                    {
                        nLocal64 = 1;
                    }
                }
            }
            if (nLocal64)
            {
                Object_140BD8740_8 tLocal71;
                sub_0000000140A6A180((Object_140A6A180*)(&tLocal71), pLocal59);
                int nLocal72 = UnitGetIdEx((UNIT*)pLocal59, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x1429);
                unsigned char nLocal73 = (unsigned char)ITEMMODE_MoveItems((UNIT*)pArg2, 0, (D2ItemSpotStrc*)(&tLocal71), 0, &nLocal72, 0, 1, 1);
                if (!nLocal73)
                {
                    abort();
                }
                ITEMS_RemoveFromAllPlayers(pArg1, pLocal59);
                pLocal21 = 0;
                pLocal59 = 0;
                Object_140BD8740_9* pLocal74 = UnitGetType((UNIT*)pArg2) == 1 ? (Object_140BD8740_9*)UnitGetClient((UNIT*)AIGENERAL_GetMinionOwner(pArg2)) : (Object_140BD8740_9*)UnitGetClient((UNIT*)pArg2);
                if (pLocal74)
                {
                    LOGMANAGER_LogWritePrefixedLine("ITEM", "03662289-16C3-4080-B4B9-AD13AC8182ED Game Account Id: %llu, NameId: %04X", pLocal74->p18, pLocal65 ? pLocal65->n46 : (unsigned short)65535);
                }
            }
        }
        if (nLocal6 == 28 && pLocal21)
        {
            Object_140BD8740_10 tLocal75;
            sub_0000000140A6A180((Object_140A6A180*)(&tLocal75), pLocal21);
            void* pLocal76 = (Object_140BD8740_11*)sub_0000000140BE1460(aLocal3) + (nLocal4);
            if (sub_0000000140A6A200((D2ItemSpotStrc*)(&tLocal75)) && tLocal75.n08 >= 4 && pLocal76 == sub_00000001404D3960((Object_1404D3960*)sub_0000000140BE1460(aLocal3), pLocal76, &tLocal75))
            {
                int nLocal77 = UnitGetIdEx((UNIT*)pLocal21, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x143A);
                ((Object_140BD8740_12*)sub_0000000140BE0AE0(aLocal78, (void*)nLocal4))->n00 = nLocal77;
                Object_140BD8740_13 tLocal79;
                tLocal79 = *(Object_140BD8740_13*)(&tLocal75);
                unsigned long long nLocal80 = nLocal4;
                *(Object_140BD8740_13*)&((Array_140BE0B40*)aLocal3)->operator[](nLocal80) = tLocal79;
                ++nLocal4;
            }
        }
    }
    unsigned long long nLocal81 = 0;
    for (; nLocal81 < nLocal4; ++nLocal81)
    {
        void* pLocal82 = sub_0000000140BE0AE0(aLocal78, (void*)nLocal81);
        void* pLocal83 = &((Array_140BE0B40*)aLocal3)->operator[](nLocal81);
        if (!ITEMMODE_EquipCursorItem(pArg2, pLocal83, pLocal82, (void*)1, 0))
        {
            sub_0000000140C98F80((D2GameStrc*)pArg1, (D2UnitStrc*)SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 4, ((Object_140BD8740_12*)sub_0000000140BE0AE0(aLocal78, (void*)nLocal81))->n00));
        }
    }
    if (pArg7)
    {
        pArg7->n00 = sub_0000000140340BA0((void*)((char*)pArg3 - (char*)pLocal1));
    }
    return 0;
}
