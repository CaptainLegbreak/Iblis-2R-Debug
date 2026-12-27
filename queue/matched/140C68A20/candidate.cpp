// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ItemSpotStrc;
struct Object_140C6B580_1;
struct Object_140C6B930;
struct Object_140C6B930_1;
struct Object_140C726B0_1;
struct UNIT;
struct Object_140C68A20_1;
struct Object_140C68A20_2;
struct Object_140C68A20_3;
struct D2ItemSpotStrc
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
    int n0C;                            // 0x0C
};
struct Object_140C68A20_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x18];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x73];
    unsigned char n94;                  // 0x94
    char _unk0x95[0xFF];
    unsigned char n194;                 // 0x194
    char _unk0x195[0xFF];
    unsigned char n294;                 // 0x294
    char _unk0x295[0x19EB];
    unsigned short n1C80;               // 0x1C80
};
struct Object_140C68A20_2
{
    void* p00;                          // 0x00
};
#pragma pack(push, 1)
struct Object_140C68A20_3
{
    int n00;                            // 0x00
    void* p04;                          // 0x04
    int _unk0x0C;
    void* _unk0x10[1];
};
#pragma pack(pop)

int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409F4970(void*);   // 0x00000001409F4970
int sub_00000001409F49A0(void*);   // 0x00000001409F49A0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
int sub_0000000140A40370(UNIT*);   // 0x0000000140A40370
int sub_0000000140A40430(UNIT*, int);   // 0x0000000140A40430
int sub_0000000140A40620(UNIT*);   // 0x0000000140A40620
int sub_0000000140A41D30(UNIT*);   // 0x0000000140A41D30
bool sub_0000000140A6A200(D2ItemSpotStrc*);   // 0x0000000140A6A200
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140A721C0(void*, void*, void*);   // 0x0000000140A721C0
// iblis: differs the types here are placeholders, and the code is the same
void ITEMMODE_ForgetLimitedItem(void*, void*);   // 0x0000000140C6B250
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140C6B580(Object_140C6B580_1*, D2ItemSpotStrc*);   // 0x0000000140C6B580
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140C6B930(Object_140C6B930*, Object_140C6B930_1*, unsigned char);   // 0x0000000140C6B930
void* sub_0000000140C726B0(Object_140C726B0_1*, void*);   // 0x0000000140C726B0
void LOGMANAGER_LogWritePrefixedLine(char const*, char const*, ...);   // 0x0000000141962FC0

// 0x0000000140C68A20
int sub_0000000140C68A20(Object_140C68A20_1* pArg1, D2ItemSpotStrc* pArg2, unsigned char nArg3)
{
    if (!sub_0000000140A6A200((D2ItemSpotStrc*)pArg2) || !sub_0000000140C6B930((Object_140C6B930*)pArg1, (Object_140C6B930_1*)pArg2, nArg3))
    {
        int nLocal1 = pArg2->n0A;
        int nLocal2 = pArg2->n08;
        int nLocal3 = pArg2->n00;
        int nLocal4 = pArg2->n0C;
        int nLocal5 = pArg2->n04;
        int nLocal6 = pArg1->n20;
        int nLocal7 = StatsGetState_1409D1C80((UNIT*)pArg1->p00, 54);
        int nLocal8 = StatsGetState_1409D1C80((UNIT*)pArg1->p00, 7);
        int nLocal9 = UnitIsDead((UNIT*)pArg1->p00);
        LOGMANAGER_LogWritePrefixedLine("MSGC", "Tried to remove unreachable item. Dead: %u, Body: %u, Uninterruptable: %u, near bank: %u, page: %u, loc: %u, mode: %u, x: %u, y: %u", nLocal9, nLocal8, nLocal7, nLocal6, nLocal5, nLocal4, nLocal3, nLocal2, nLocal1);
        return 0;
    }
    Object_140C68A20_2* pLocal10 = (Object_140C68A20_2*)sub_0000000140C6B580((Object_140C6B580_1*)pArg1, (D2ItemSpotStrc*)pArg2);
    if (!pLocal10->p00)
    {
        LOGMANAGER_LogWritePrefixedLine("MSGC", "No item found at page: %u, loc: %u, mode: %u, x: %u, y: %u", pArg2->n04, pArg2->n0C, pArg2->n00, (unsigned short)pArg2->n08, pArg2->n0A);
        return 0;
    }
    Object_140C68A20_3 tLocal14;
    if (sub_0000000140A40430((UNIT*)pLocal10->p00, -1) || ITEMSDataTestFlagsDebug((UNIT*)pLocal10->p00, 745, 0xAE9, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp") || sub_00000001409F4970(pLocal10->p00) || sub_00000001409F49A0(pLocal10->p00))
    {
        int nLocal11 = sub_00000001409F49A0(pLocal10->p00);
        int nLocal12 = sub_00000001409F4970(pLocal10->p00);
        int nLocal13 = sub_0000000140A40370((UNIT*)pLocal10->p00) & 745;
        tLocal14.n00 = sub_0000000140A40620((UNIT*)pLocal10->p00);
        LOGMANAGER_LogWritePrefixedLine("MSGC", "Item has pending action. CmdFlags: 0x%08X, Flags: 0x%08X, InventoryOnlyAdd: %u, InventoryOnlyDestroy: %u", tLocal14.n00, nLocal13, nLocal12, nLocal11);
        return 0;
    }
    if (pArg2->n04 == 3)
    {
        sub_0000000140A721C0(pLocal10->p00, pArg2, &pArg1->n294);
    }
    else
    {
        if (!pArg2->n04)
        {
            sub_0000000140A721C0(pLocal10->p00, pArg2, &pArg1->n94);
        }
        else
        {
            if (pArg2->n04 != 255)
            {
                sub_0000000140A721C0(pLocal10->p00, pArg2, &pArg1->n194);
            }
        }
    }
    if (sub_0000000140A41D30((UNIT*)pLocal10->p00) == 0x20786F62)
    {
        --pArg1->n1C80;
    }
    ITEMMODE_ForgetLimitedItem(pArg1, pLocal10->p00);
    tLocal14.p04 = 0;
    return (int)(long long)sub_0000000140C726B0((Object_140C726B0_1*)pLocal10, &tLocal14.p04);
}
