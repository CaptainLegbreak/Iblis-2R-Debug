// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ItemSpotStrc;
struct Object_140C682F0;
struct Object_140C696E0;
struct Object_140C6B580_1;
struct Object_140C6B930;
struct Object_140C6B930_1;
struct UNIT;
struct Object_140C682F0
{
    char sz00[2048];
};
struct D2ItemSpotStrc
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned short n08;                     // 0x08
    unsigned short n0A;                     // 0x0A
    int n0C;                                // 0x0C
};
struct Object_140C6B930
{
    UNIT* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x73];
    unsigned char n94;                      // 0x94
    char _unk0x95[0xFF];
    unsigned char n194;                     // 0x194
    char _unk0x195[0xFF];
    unsigned char n294;                     // 0x294
    char _unk0x295[0x19EB];
    short n1C80;                            // 0x1C80
    char _unk0x1C82[0x682];
    unsigned char n2304;                    // 0x2304
    char _unk0x2305[0x18F3];
    unsigned char n3BF8;                    // 0x3BF8
    char _unk0x3BF9[0x7];
    unsigned char n3C00;                    // 0x3C00
    char _unk0x3C01[0xC7F];
    unsigned char n4880;                    // 0x4880
};

int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int sub_00000001409F4970(void*);   // 0x00000001409F4970
int sub_00000001409F49A0(void*);   // 0x00000001409F49A0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
int ITEMSDataGetFlags(void*);   // 0x0000000140A40370
// iblis: differs the types here are placeholders, and the code is the same
int ItemTestFlag(UNIT*, int);   // 0x0000000140A40430
int ItemGetCommandFlags(UNIT*);   // 0x0000000140A40620
int UnitGetItemCode(UNIT*);   // 0x0000000140A41D30
bool sub_0000000140A6A200(D2ItemSpotStrc*);   // 0x0000000140A6A200
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140A72100(void*, void*, void*);   // 0x0000000140A72100
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140BCBCC0(void*, void*, void*, void*, int);   // 0x0000000140BCBCC0
// iblis: differs the function keeps 4 parameters
bool sub_0000000140C69D20(Object_140C696E0*, UNIT*, D2ItemSpotStrc*);   // 0x0000000140C69D20
// iblis: differs the types here are placeholders, and the code is the same
bool ITEMMODE_CanTakeLimitedItem(void*, void*);   // 0x0000000140C6AB60
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140C6B410(UNIT*, short*, long long*, void**, long long*);   // 0x0000000140C6B410
void* sub_0000000140C6B580(Object_140C6B580_1*, D2ItemSpotStrc*);   // 0x0000000140C6B580
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140C6B930(Object_140C6B930*, Object_140C6B930_1*, unsigned char);   // 0x0000000140C6B930
void LOGMANAGER_LogWritePrefixedLine(char const*, char const*, ...);   // 0x0000000141962FC0

// 0x0000000140C682F0
bool sub_0000000140C682F0(Object_140C6B930* pArg1, UNIT* pArg2, D2ItemSpotStrc* pArg3, unsigned char nArg4)
{
    if (ItemTestFlag(pArg2, -1) || ITEMSDataTestFlagsDebug(pArg2, 745, 0xC0D, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp") || sub_00000001409F4970(pArg2) || sub_00000001409F49A0(pArg2))
    {
        int nLocal1 = sub_00000001409F49A0(pArg2);
        int nLocal2 = sub_00000001409F4970(pArg2);
        int nLocal3 = ITEMSDataGetFlags(pArg2) & 0x2E9;
        int nLocal4 = ItemGetCommandFlags(pArg2);
        LOGMANAGER_LogWritePrefixedLine((char const*)"MSGC", (char const*)"Item has pending action. CmdFlags: 0x%08X, Flags: 0x%08X, InventoryOnlyAdd: %u, InventoryOnlyDestroy: %u", nLocal4, nLocal3, nLocal2, nLocal1);
        return false;
    }
    if (!sub_0000000140A6A200(pArg3) || !sub_0000000140C6B930(pArg1, (Object_140C6B930_1*)pArg3, nArg4))
    {
        int nLocal5 = pArg3->n0A;
        int nLocal6 = pArg3->n08;
        int nLocal7 = pArg3->n00;
        int nLocal8 = pArg3->n0C;
        int nLocal9 = pArg3->n04;
        int nLocal10 = pArg1->n20;
        int nLocal11 = StatsGetState_1409D1C80(pArg1->p00, 54);
        int nLocal12 = StatsGetState_1409D1C80(pArg1->p00, 7);
        int nLocal13 = UnitIsDead(pArg1->p00);
        LOGMANAGER_LogWritePrefixedLine((char const*)"MSGC", (char const*)"Tried to remove unreachable item. Dead: %u, Body: %u, Uninterruptable: %u, near bank: %u, page: %u, loc: %u, mode: %u, x: %u, y: %u", nLocal13, nLocal12, nLocal11, nLocal10, nLocal9, nLocal8, nLocal7, nLocal6, nLocal5);
        return false;
    }
    UNIT** pLocal14 = (UNIT**)sub_0000000140C6B580((Object_140C6B580_1*)pArg1, (D2ItemSpotStrc*)pArg3);
    if (*pLocal14)
    {
        int nLocal15 = pArg3->n0A;
        int nLocal16 = pArg3->n08;
        int nLocal17 = pArg3->n00;
        int nLocal18 = pArg3->n0C;
        int nLocal19 = pArg3->n04;
        int nLocal20 = UnitGetIdEx(*pLocal14, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0xC25);
        LOGMANAGER_LogWritePrefixedLine((char const*)"MSGC", (char const*)"Insert overlaps with item id 0x%08X at: %u, loc: %u, mode: %u, x: %u, y: %u", nLocal20, nLocal19, nLocal18, nLocal17, nLocal16, nLocal15);
        return false;
    }
    if (!sub_0000000140C69D20((Object_140C696E0*)pArg1, pArg2, (D2ItemSpotStrc*)pArg3))
        return false;
    if (!ITEMMODE_CanTakeLimitedItem(pArg1, pArg2))
    {
        Object_140C682F0 tLocal21 = { "" };
        sub_0000000140BCBCC0(pArg1->p10, pArg2, pArg1->p00, &tLocal21, 0x800);
        LOGMANAGER_LogWritePrefixedLine((char const*)"MSGC", (char const*)"Unable to place item due to class restrictions. Item:\n %s", &tLocal21);
        return false;
    }
    if (UnitGetItemCode(pArg2) == 0x20786F62 && sub_0000000140C6B930(pArg1, (Object_140C6B930_1*)pArg3, 0))
        ++pArg1->n1C80;
    sub_0000000140C6B410(pArg2, (short*)(&pArg1->n3C00), (long long*)(&pArg1->n4880), (void**)(&pArg1->n2304), (long long*)(&pArg1->n3BF8));
    if (pArg3->n04 == 3)
        sub_0000000140A72100(pArg2, pArg3, &pArg1->n294);
    else if (pArg3->n04 == 0)
        sub_0000000140A72100(pArg2, pArg3, &pArg1->n94);
    else if (pArg3->n04 != 255)
        sub_0000000140A72100(pArg2, pArg3, &pArg1->n194);
    *pLocal14 = pArg2;
    return true;
}
