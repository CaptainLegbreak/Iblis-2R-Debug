// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct D2GameStrc;
struct D2InventoryStrc;
struct Object_1409F4B40;
struct D2ItemSpotStrc;
struct Object_140A72870;
struct Object_140C61640;
struct Object_140C631F0;
struct Object_140C681A0;
struct Object_140C681A0_1;
struct Object_140C68A20_1;
struct Object_140C68E20;
struct Object_140C68E20_5;
struct Object_140C69250;
struct Object_140C69250_1;
struct Object_140C6B930;
struct Object_140C74DB0;
struct Object_140C75030;
struct Object_140C9ED20;
struct UNIT;
struct Object_140C664A0;
struct Object_140C664A0_1;
struct Object_140C664A0_2;
struct Object_140C664A0_3;
struct Object_140C664A0_4;
struct Object_140C664A0_5;
struct Object_140C664A0_6;
struct Object_140C664A0_7;
struct Object_140C664A0_8;
struct D2ItemMoverStrc;
struct Object_140C664A0
{
    void* p00;                          // 0x00
};
struct Object_140C664A0_1
{
    void* _unk0x00[208];
};
struct Object_140C664A0_2
{
    long long _unk0x00[2322];
};
struct Object_140C664A0_3
{
    long long _unk0x00[2321];
};
struct Object_140C664A0_4
{
    void* _unk0x00[798];
    void* p18F0;                        // 0x18F0
    void* _unk0x18F8[1];
    void* p1900;                        // 0x1900
    void* _unk0x1908[2319];
};
struct Object_140C664A0_5
{
    long long _unk0x00[2];
};
struct Object_140C664A0_6
{
    void* p00;                          // 0x00
};
struct Object_140C664A0_7
{
    long long _unk0x00[2];
};
struct Object_140C664A0_8
{
    unsigned char n00;                  // 0x00
};
struct D2ItemMoverStrc
{
    void* hPlayer;                      // 0x00
    char _unk0x08[0x8];
    void* ptGame;                       // 0x10
    char _unk0x18[0xC];
    unsigned char n24;                  // 0x24
};

struct D2Array_140C731C0
{
    void*& operator[](unsigned long long);   // 0x0000000140C731C0
    void* _unk0x00[1];
};
struct D2Array_140C73160
{
    void*& operator[](unsigned long long);   // 0x0000000140C73160
    void* _unk0x00[1];
};
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A70A30(D2InventoryStrc*);   // 0x0000000140A70A30
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void* sub_0000000140A72870(Object_140A72870*);   // 0x0000000140A72870
int sub_0000000140A728E0(void*);   // 0x0000000140A728E0
bool sub_0000000140C61640(Object_140C61640*);   // 0x0000000140C61640
void sub_0000000140C631F0(UNIT*, Object_140C631F0*);   // 0x0000000140C631F0
void sub_0000000140C633E0(void*, void*, int, int);   // 0x0000000140C633E0
void sub_0000000140C64A60(UNIT*, void*);   // 0x0000000140C64A60
void sub_0000000140C64B10(UNIT*, void*);   // 0x0000000140C64B10
void sub_0000000140C65960(UNIT*);   // 0x0000000140C65960
void* sub_0000000140C67CE0(void*, void*, void*, D2GameStrc*, void*, long long);   // 0x0000000140C67CE0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C680E0(void*, void*, unsigned long long);   // 0x0000000140C680E0
void sub_0000000140C68140(void*, void*, void*);   // 0x0000000140C68140
bool sub_0000000140C681A0(Object_140C681A0*, Object_140C681A0_1*);   // 0x0000000140C681A0
bool sub_0000000140C682F0(Object_140C6B930*, UNIT*, D2ItemSpotStrc*, unsigned char);   // 0x0000000140C682F0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140C68A20(Object_140C68A20_1*, D2ItemSpotStrc*, unsigned char);   // 0x0000000140C68A20
// iblis: differs the caller takes 8 bytes
bool sub_0000000140C68E20(Object_140C68E20*, Object_140C68E20_5*, unsigned char);   // 0x0000000140C68E20
void sub_0000000140C69250(Object_140C69250*, Object_140C69250_1*);   // 0x0000000140C69250
void sub_0000000140C730E0(void*);   // 0x0000000140C730E0
void* GetData(void*);   // 0x0000000140C74C90
bool sub_0000000140C74DB0(Object_140C74DB0*);   // 0x0000000140C74DB0
void* sub_0000000140C75030(Object_140C75030*);   // 0x0000000140C75030
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
void LOGMANAGER_LogWritePrefixedLine(char const*, char const*, ...);   // 0x0000000141962FC0

// 0x0000000140C664A0
bool sub_0000000140C664A0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, unsigned char nArg6)
{
    long long nLocal1 = 0;
    void* pLocal2 = StatsGetState_1409D1C80((UNIT*)pArg1, 7) ? (void*)CLIENTS_GetPlayerFromClient(UnitGetClient((UNIT*)pArg1), 0) : (void*)pArg1;
    void* pLocal3 = sub_0000000140A70A30((D2InventoryStrc*)UNITS_GetInventory((Object_1409F4B40*)pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0xD76));
    Object_140C664A0_1 tLocal9;
    for (; pLocal3; pLocal3 = sub_0000000140A72870((Object_140A72870*)pLocal3))
    {
        int nLocal4 = sub_0000000140A728E0(pLocal3);
        void* pLocal5 = SUNIT_GetGameFromUnit((UNIT*)pArg1);
        void* pLocal6 = SUNIT_GetServerUnit((Object_140C9ED20*)pLocal5, 0, nLocal4);
        if (pLocal6 && UNITS_GetInventory((Object_1409F4B40*)pLocal6, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0xD79))
        {
            void* pLocal7 = INVENTORY_GetFirstItem((D2InventoryStrc const*)UNITS_GetInventory((Object_1409F4B40*)pLocal6, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0xD7A));
            for (; pLocal7; pLocal7 = sub_0000000140A72320((UNIT*)pLocal7))
            {
                void* pLocal8 = (void*)nLocal1;
                ((Object_140C664A0*)&((D2Array_140C731C0*)(&tLocal9))->operator[]((unsigned long long)pLocal8))->p00 = pLocal7;
                ++nLocal1;
            }
        }
    }
    void* pLocal10 = GetData(&tLocal9);
    void* pLocal11 = SUNIT_GetGameFromUnit((UNIT*)pArg1);
    void* pLocal12 = UNITS_GetInventory((Object_1409F4B40*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0xD7D);
    Object_140C664A0_2 tLocal13;
    sub_0000000140C67CE0(&tLocal13, pArg1, pLocal12, (D2GameStrc*)pLocal11, pLocal10, nLocal1);
    if (!sub_0000000140C74DB0((Object_140C74DB0*)(&tLocal13)))
    {
        unsigned char nLocal14 = 0;
        sub_0000000140C730E0(&tLocal13);
        return *(bool*)&nLocal14;
    }
    D2ItemMoverStrc* pLocal15 = (D2ItemMoverStrc*)sub_0000000140C75030((Object_140C75030*)(&tLocal13));
    Object_140C664A0_4 tLocal16;
    *(Object_140C664A0_3*)(&tLocal16.p18F0) = *(Object_140C664A0_3*)pLocal15;
    unsigned long long nLocal17 = 0;
    for (; (void*)nLocal17 < pArg5; ++nLocal17)
    {
        void* pLocal18 = sub_0000000140C68A20((Object_140C68A20_1*)(&tLocal16.p18F0), (D2ItemSpotStrc*)(&((Object_140C664A0_5*)pArg2)[nLocal17]), nArg6);
        ((Object_140C664A0_6*)&((D2Array_140C73160*)(&tLocal16))->operator[](nLocal17))->p00 = pLocal18;
        if (!pLocal18 || UnitGetIdEx((UNIT*)((Object_140C664A0_6*)&((D2Array_140C73160*)(&tLocal16))->operator[](nLocal17))->p00, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0xD86) != ((int*)pArg4)[nLocal17])
        {
            if (((Object_140C664A0_6*)&((D2Array_140C73160*)(&tLocal16))->operator[](nLocal17))->p00)
            {
                LOGMANAGER_LogWritePrefixedLine("MSGC", "Unexpected item in specified location.");
            }
            unsigned char nLocal19 = 0;
            sub_0000000140C730E0(&tLocal13);
            return *(bool*)&nLocal19;
        }
    }
    unsigned long long nLocal20 = 0;
    for (; (void*)nLocal20 < pArg5; ++nLocal20)
    {
        if (!sub_0000000140C682F0((Object_140C6B930*)(&tLocal16.p18F0), (UNIT*)((Object_140C664A0_6*)&((D2Array_140C73160*)(&tLocal16))->operator[](nLocal20))->p00, (D2ItemSpotStrc*)(&((Object_140C664A0_8*)(&((Object_140C664A0_7*)pArg3)[nLocal20]))->n00), nArg6))
        {
            unsigned char nLocal22 = 0;
            sub_0000000140C730E0(&tLocal13);
            return *(bool*)&nLocal22;
        }
    }
    if (!sub_0000000140C68E20((Object_140C68E20*)(&tLocal16.p18F0), (Object_140C68E20_5*)pLocal15, nArg6))
    {
        unsigned char nLocal23 = 0;
        sub_0000000140C730E0(&tLocal13);
        return *(bool*)&nLocal23;
    }
    sub_0000000140C680E0(pLocal15, pArg2, (unsigned long long)pArg5);
    sub_0000000140C68140(&tLocal16.p18F0, pArg3, pArg5);
    if (StatsGetState_1409D1C80((UNIT*)pArg1, 186) || StatsGetState_1409D1C80((UNIT*)pArg1, 7))
    {
        unsigned char nLocal24 = 1;
        sub_0000000140C730E0(&tLocal13);
        return *(bool*)&nLocal24;
    }
    sub_0000000140C69250((Object_140C69250*)(&tLocal16.p18F0), (Object_140C69250_1*)pLocal15);
    sub_0000000140C633E0(tLocal16.p1900, tLocal16.p18F0, 0, 0);
    if (!nArg6 && !sub_0000000140C681A0((Object_140C681A0*)(&tLocal16.p18F0), (Object_140C681A0_1*)pLocal15))
    {
        sub_0000000140C680E0(&tLocal16.p18F0, pArg3, (unsigned long long)pArg5);
        sub_0000000140C68140(pLocal15, pArg2, pArg5);
        sub_0000000140C69250((Object_140C69250*)pLocal15, (Object_140C69250_1*)pLocal15);
        sub_0000000140C633E0(pLocal15->ptGame, pLocal15->hPlayer, 0, 0);
        sub_0000000140C631F0((UNIT*)pLocal15->hPlayer, (Object_140C631F0*)(&pLocal15->n24));
        unsigned char nLocal25 = 0;
        sub_0000000140C730E0(&tLocal13);
        return *(bool*)&nLocal25;
    }
    unsigned long long nLocal26 = 0;
    for (; (void*)nLocal26 < pArg5; ++nLocal26)
    {
        if (sub_0000000140C61640((Object_140C61640*)(&((Object_140C664A0_5*)pArg2)[nLocal26])) && !sub_0000000140C61640((Object_140C61640*)(&((Object_140C664A0_7*)pArg3)[nLocal26])))
        {
            int nLocal27 = ((int*)pArg4)[nLocal26];
            void* pLocal28 = SUNIT_GetGameFromUnit((UNIT*)pArg1);
            sub_0000000140C64B10((UNIT*)pArg1, SUNIT_GetServerUnit((Object_140C9ED20*)pLocal28, 4, nLocal27));
        }
        if (!sub_0000000140C61640((Object_140C61640*)(&((Object_140C664A0_5*)pArg2)[nLocal26])) && sub_0000000140C61640((Object_140C61640*)(&((Object_140C664A0_7*)pArg3)[nLocal26])))
        {
            int nLocal29 = ((int*)pArg4)[nLocal26];
            void* pLocal30 = SUNIT_GetGameFromUnit((UNIT*)pArg1);
            sub_0000000140C64A60((UNIT*)pArg1, SUNIT_GetServerUnit((Object_140C9ED20*)pLocal30, 4, nLocal29));
        }
    }
    sub_0000000140C65960((UNIT*)pArg1);
    unsigned char nLocal31 = 1;
    sub_0000000140C730E0(&tLocal13);
    return *(bool*)&nLocal31;
}
