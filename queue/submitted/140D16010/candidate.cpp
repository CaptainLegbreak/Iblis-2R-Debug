// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_140D16010)(void*, void*);
struct Buffer;
struct D2ClientStrc;
struct D2PlayerDataStrc;
struct Object_140C9ED20;
struct Object_140D16010;
struct Object_140D16010_1;
struct UNIT;
struct Object_140D16010_1
{
    Object_140C9ED20** p00;                 // 0x00
    UNIT** p08;                             // 0x08
    int* p10;                               // 0x10
};
struct Object_140D16010
{
    char _unk0x00[0x50];
    Fn_140D16010 p50;                       // 0x50
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_140C9ED20
{
    char _unk0x00[0x5668];
    int n5668;                              // 0x5668
    char _unk0x566C[0x15444];
    unsigned char n1AAB0;                   // 0x1AAB0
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
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_0000000140BA3EF0(void*);   // 0x0000000140BA3EF0
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
int sub_0000000140D88E00(void*, void*, int);   // 0x0000000140D88E00
void LOGMANAGER_LogWritePrefixedLine(char const*, char const*, ...);   // 0x0000000141962FC0

// 0x0000000140D16010
int sub_0000000140D16010(Object_140D16010_1* pArg1)
{
    Object_140D16010** pLocal1 = (Object_140D16010**)sub_0000000140BA3EF0(&(*pArg1->p00)->n1AAB0);
    Fn_140D16010 pLocal2 = (*pLocal1)->p50;
    Buffer tLocal3;
    unsigned char nLocal4;
    sub_00000001403353E0(&tLocal3, (void const*)"03DDF1C7-21F9-4E17-8B8F-9024D811A96A", (unsigned long long)sub_0000000140335370(&nLocal4));
    bool bLocal5 = pLocal2(pLocal1, &tLocal3);
    FreeBuffer(tLocal3);
    if (bLocal5)
    {
        void* pLocal6 = SUNIT_GetServerUnit(*pArg1->p00, 0, *pArg1->p10);
        UNIT* pLocal7 = *pArg1->p08;
        int nLocal8 = sub_0000000140D88E00(pLocal7, pLocal6, 1);
        int nLocal9;
        if (((*pArg1->p00)->n5668 & 0x800) == 0x800)
            nLocal9 = 1;
        else
            nLocal9 = 0;
        int nLocal10 = *pArg1->p10;
        int nLocal11 = UnitGetIdEx(*pArg1->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0xA9A);
        int nLocal12 = UnitGetClient(*pArg1->p08)->an80[3];
        int nLocal13 = UnitGetClient(*pArg1->p08)->an80[2];
        int nLocal14 = UnitGetClient(*pArg1->p08)->an80[1];
        int nLocal15 = UnitGetClient(*pArg1->p08)->an80[0];
        D2PlayerDataStrc* pLocal16 = UnitGetPlayerInfo(*pArg1->p08);
        int nLocal17 = UnitGetClient(*pArg1->p08)->n7C;
        LOGMANAGER_LogWritePrefixedLine((char const*)"MSGC", (char const*)"\t03DDF1C7-21F9-4E17-8B8F-9024D811A96A\tAccountCreated: %u\tCharacter: %s\tAddress: %u.%u.%u.%u\tFlag checks for LootCorpse failed. player: %u, linkId: %u, flagHardcore: %u, playerlistFlagLootable: %u.", nLocal17, pLocal16, nLocal15, nLocal14, nLocal13, nLocal12, nLocal11, nLocal10, nLocal9, nLocal8);
    }
    return 1;
}
