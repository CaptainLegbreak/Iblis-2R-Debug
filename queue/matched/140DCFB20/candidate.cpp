// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

enum class E8 : unsigned char {};
struct D2ClientStrc;
struct D2GameStrc;
struct D2UnitStrc;
struct Object_140C05090;
struct UNIT;
struct Object_140DCFB20;
struct Object_140DCFB20_1;
struct Object_140DCFB20_3;
struct Object_140DCFB20_4;
struct Object_140DCFB20_5;
struct Object_140DCFB20
{
    void* p00;                          // 0x00
};
struct Object_140DCFB20_1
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
struct Object_140DCFB20_3
{
    int n00;                            // 0x00
    char _unk0x04[0x10];
    int n14;                            // 0x14
};
struct Object_140DCFB20_4
{
    char _unk0x00[0x40];
    short n40;                          // 0x40
    char _unk0x42[0x4];
    unsigned short n46;                 // 0x46
};
struct Object_140DCFB20_5
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

int sub_0000000140340BA0(void*);   // 0x0000000140340BA0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140A40370(UNIT*);   // 0x0000000140A40370
void* ITEMS_GetRunesTxtRecordFromItem(void*);   // 0x0000000140A485B0
int ITEMS_GetCompactItemDataFromBitstream(unsigned char, void*, void*, int, void*, int);   // 0x0000000140A4B3E0
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140B990D0();   // 0x0000000140B990D0
int sub_0000000140BD6700(void*, void*, void*, int);   // 0x0000000140BD6700
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140C05090(D2GameStrc*, UNIT*, void*, int, int, Object_140C05090*, int*, int, void*, int);   // 0x0000000140C05090
void ITEMS_RemoveFromAllPlayers(void*, void*);   // 0x0000000140C08680
void sub_0000000140C0A320(void*, unsigned int);   // 0x0000000140C0A320
int ITEMMODE_PlaceCursorItemInBelt(void*, void*, int, int, unsigned char);   // 0x0000000140C63EA0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C98F80(D2GameStrc*, D2UnitStrc*);   // 0x0000000140C98F80
// iblis: differs the types here are placeholders, and the code is the same
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void sub_0000000140E01D50(UNIT*);   // 0x0000000140E01D50
void LOGMANAGER_LogWritePrefixedLine(char const*, char const*, ...);   // 0x0000000141962FC0

// 0x0000000140DCFB20
int PLRSAVE2_CreateItem(D2GameStrc* pArg1, void* pArg2, Object_140DCFB20_1* pArg3, Object_140DCFB20* pArg4, void* pArg5, int nArg6)
{
    void* pLocal1 = pArg4->p00;
    pArg3->p00 = 0;
    int nLocal2 = sub_0000000140340BA0((void*)((char*)pArg5 - (char*)pLocal1));
    Object_140DCFB20_3 tLocal3;
    ITEMS_GetCompactItemDataFromBitstream(pArg1->gameVersion, pLocal1, (void*)(long long)nLocal2, 1, &tLocal3, nArg6);
    if (tLocal3.n00 == -1)
    {
        return 0;
    }
    void* pLocal4 = sub_0000000140C05090((D2GameStrc*)pArg1, 0, pLocal1, nLocal2, 1, (Object_140C05090*)(&tLocal3), &nLocal2, nArg6, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xF82);
    if (!pLocal4)
    {
        return 0;
    }
    pLocal1 = &((char*)pLocal1)[nLocal2];
    if (sub_0000000140BD6700(pArg1, pArg2, pLocal4, nArg6))
    {
        sub_0000000140C98F80((D2GameStrc*)pArg1, (D2UnitStrc*)pLocal4);
        pLocal4 = 0;
    }
    if (pLocal4)
    {
        sub_0000000140C0A320(pLocal4, nArg6);
        sub_0000000140E01D50((UNIT*)pLocal4);
    }
    int nLocal5 = tLocal3.n14;
    void* pLocal6 = pLocal4;
    int nLocal7 = 0;
    for (; nLocal7 < nLocal5; ++nLocal7)
    {
        nLocal2 = sub_0000000140340BA0((void*)((char*)pArg5 - (char*)pLocal1));
        ITEMS_GetCompactItemDataFromBitstream(pArg1->gameVersion, pLocal1, (void*)(long long)nLocal2, 1, &tLocal3, nArg6);
        pLocal4 = sub_0000000140C05090((D2GameStrc*)pArg1, 0, pLocal1, nLocal2, 1, (Object_140C05090*)(&tLocal3), &nLocal2, nArg6, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xFA3);
        if (!pLocal4)
        {
            sub_0000000140C98F80((D2GameStrc*)pArg1, (D2UnitStrc*)pLocal6);
            return 0;
        }
        pLocal1 = &((char*)pLocal1)[nLocal2];
        if (sub_0000000140BD6700(pArg1, pArg2, pLocal4, nArg6))
        {
            sub_0000000140C98F80((D2GameStrc*)pArg1, (D2UnitStrc*)pLocal4);
            pLocal4 = 0;
        }
        if (pLocal4)
        {
            sub_0000000140C0A320(pLocal4, nArg6);
            sub_0000000140E01D50((UNIT*)pLocal4);
            UNITS_ChangeAnimMode((UNIT*)pLocal4, 4);
            if (!ITEMMODE_PlaceCursorItemInBelt(pArg1, pArg2, UnitGetIdEx((UNIT*)pLocal4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xFBC), UnitGetIdEx((UNIT*)pLocal6, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xFBC), 0))
            {
                sub_0000000140C98F80((D2GameStrc*)pArg1, (D2UnitStrc*)pLocal6);
                return 0;
            }
        }
    }
    if (sub_0000000140A40370((UNIT*)pLocal6) & 0x4000000)
    {
        unsigned char nLocal8 = 0;
        Object_140DCFB20_4* pLocal9 = (Object_140DCFB20_4*)ITEMS_GetRunesTxtRecordFromItem(pLocal6);
        if (!pLocal9)
        {
            nLocal8 = 1;
        }
        else
        {
            if (pLocal9->n40 && pArg1->nGameType == E8() && !pArg1->bIsLadderGame && sub_0000000140B990D0() == 1)
            {
                nLocal8 = 1;
            }
        }
        if (nLocal8)
        {
            ITEMS_RemoveFromAllPlayers(pArg1, pLocal6);
            pLocal4 = 0;
            pLocal6 = 0;
            LOGMANAGER_LogWritePrefixedLine("ITEM", "FA454263-EC65-43EE-B05E-23127062668E Game Account Id: %llu, NameId: %04X", ((Object_140DCFB20_5*)UnitGetClient((UNIT*)pArg2))->p18, pLocal9 ? pLocal9->n46 : (unsigned short)65535);
        }
    }
    pArg4->p00 = pLocal1;
    pArg3->p00 = pLocal6;
    return 1;
}
