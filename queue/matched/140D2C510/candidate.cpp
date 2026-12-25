// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_140D2C510)(void*, void*);
struct Buffer;
struct D2ClientStrc;
struct D2InventoryStrc;
struct D2PlayerDataStrc;
struct Object_140A70680;
struct Object_140D2C510;
struct Object_140D2C510_1;
struct Object_140D2C510_2;
struct UNIT;
struct Object_140D2C510_2
{
    Object_140D2C510_1** p00;               // 0x00
    UNIT** p08;                             // 0x08
    UNIT** p10;                             // 0x10
};
struct Object_140D2C510_1
{
    char _unk0x00[0x1AAB0];
    unsigned char n1AAB0;                   // 0x1AAB0
};
struct Object_140D2C510
{
    char _unk0x00[0x50];
    Fn_140D2C510 p50;                       // 0x50
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct D2ClientStrc
{
    char _unk0x00[0x7C];
    int n7C;                                // 0x7C
    unsigned char an80[1];                  // 0x80
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
int INVENTORYGetLinkUnitId(Object_140A70680*);   // 0x0000000140A70680
void* sub_0000000140BA3EF0(void*);   // 0x0000000140BA3EF0
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void LOGMANAGER_LogWritePrefixedLine(char const*, char const*, ...);   // 0x0000000141962FC0

// 0x0000000140D2C510
int sub_0000000140D2C510(Object_140D2C510_2* pArg1)
{
    Object_140D2C510** pLocal1 = (Object_140D2C510**)sub_0000000140BA3EF0(&(*pArg1->p00)->n1AAB0);
    Fn_140D2C510 pLocal2 = (*pLocal1)->p50;
    Buffer tLocal3;
    unsigned char nLocal4;
    sub_00000001403353E0(&tLocal3, (void const*)"C2FEB1F3-5E02-485D-AE98-1C86C3778D9B", (unsigned long long)sub_0000000140335370(&nLocal4));
    bool bLocal5 = pLocal2(pLocal1, &tLocal3);
    FreeBuffer(tLocal3);
    if (bLocal5)
    {
        int nLocal6;
        if (*pArg1->p10)
            nLocal6 = INVENTORYGetLinkUnitId((Object_140A70680*)UnitGetInventoryEx(*pArg1->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x1570));
        else
            nLocal6 = 0;
        int nLocal7;
        if (*pArg1->p10)
            nLocal7 = StatsGetState(*pArg1->p10, 186);
        else
            nLocal7 = 0;
        int nLocal8;
        if (*pArg1->p10)
            nLocal8 = 1;
        else
            nLocal8 = 0;
        int nLocal9 = UnitGetIdEx(*pArg1->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x1570);
        int nLocal10 = UnitGetClient(*pArg1->p08)->an80[3];
        int nLocal11 = UnitGetClient(*pArg1->p08)->an80[2];
        int nLocal12 = UnitGetClient(*pArg1->p08)->an80[1];
        int nLocal13 = UnitGetClient(*pArg1->p08)->an80[0];
        D2PlayerDataStrc* pLocal14 = UnitGetPlayerInfo(*pArg1->p08);
        int nLocal15 = UnitGetClient(*pArg1->p08)->n7C;
        LOGMANAGER_LogWritePrefixedLine((char const*)"MSGC", (char const*)"\tC2FEB1F3-5E02-485D-AE98-1C86C3778D9B\tAccountCreated: %u\tCharacter: %s\tAddress: %u.%u.%u.%u\tInvalid bank state. player: %u, bank: %d, bankStateSharedStash: %d, bankInventoryLinkUnitId: %u.", nLocal15, pLocal14, nLocal13, nLocal12, nLocal11, nLocal10, nLocal9, nLocal8, nLocal7, nLocal6);
    }
    return 1;
}
