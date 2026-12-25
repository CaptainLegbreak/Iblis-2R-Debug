// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_140D2F6D0)(void*, void*);
struct Buffer;
struct D2ClientStrc;
struct D2PlayerDataStrc;
struct Object_140D2F6D0;
struct Object_140D2F6D0_1;
struct Object_140D2F6D0_2;
struct Object_140D2F6D0_3;
struct UNIT;
#pragma pack(push, 1)
struct Object_140D2F6D0_3
{
    char _unk0x00[0x1];
    int n01;                                // 0x01
    int n05;                                // 0x05
    int n09;                                // 0x09
    int n0D;                                // 0x0D
    int n11;                                // 0x11
};
#pragma pack(pop)
struct Object_140D2F6D0_2
{
    Object_140D2F6D0_1** p00;               // 0x00
    UNIT** p08;                             // 0x08
    void** p10;                             // 0x10
    Object_140D2F6D0_3** p18;               // 0x18
};
struct Object_140D2F6D0_1
{
    char _unk0x00[0x1AAB0];
    unsigned char n1AAB0;                   // 0x1AAB0
};
struct Object_140D2F6D0
{
    char _unk0x00[0x50];
    Fn_140D2F6D0 p50;                       // 0x50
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
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_0000000140BA3EF0(void*);   // 0x0000000140BA3EF0
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void LOGMANAGER_LogWritePrefixedLine(char const*, char const*, ...);   // 0x0000000141962FC0

// 0x0000000140D2F6D0
int sub_0000000140D2F6D0(Object_140D2F6D0_2* pArg1)
{
    Object_140D2F6D0** pLocal1 = (Object_140D2F6D0**)sub_0000000140BA3EF0(&(*pArg1->p00)->n1AAB0);
    Fn_140D2F6D0 pLocal2 = (*pLocal1)->p50;
    Buffer tLocal3;
    unsigned char nLocal4;
    sub_00000001403353E0(&tLocal3, (void const*)"8078B33B-874B-42EB-9DFD-32CDEEA602FF", (unsigned long long)sub_0000000140335370(&nLocal4));
    bool bLocal5 = pLocal2(pLocal1, &tLocal3);
    FreeBuffer(tLocal3);
    if (bLocal5)
    {
        int nLocal6 = (*pArg1->p18)->n11;
        int nLocal7 = (*pArg1->p18)->n0D;
        int nLocal8 = (*pArg1->p18)->n09;
        int nLocal9 = (*pArg1->p18)->n05;
        int nLocal10 = (*pArg1->p18)->n01;
        int nLocal11;
        if (*pArg1->p10)
            nLocal11 = 1;
        else
            nLocal11 = 0;
        int nLocal12 = UnitGetIdEx(*pArg1->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x1878);
        int nLocal13 = UnitGetClient(*pArg1->p08)->an80[3];
        int nLocal14 = UnitGetClient(*pArg1->p08)->an80[2];
        int nLocal15 = UnitGetClient(*pArg1->p08)->an80[1];
        int nLocal16 = UnitGetClient(*pArg1->p08)->an80[0];
        D2PlayerDataStrc* pLocal17 = UnitGetPlayerInfo(*pArg1->p08);
        int nLocal18 = UnitGetClient(*pArg1->p08)->n7C;
        LOGMANAGER_LogWritePrefixedLine((char const*)"MSGC", (char const*)"\t8078B33B-874B-42EB-9DFD-32CDEEA602FF\tAccountCreated: %u\tCharacter: %s\tAddress: %u.%u.%u.%u\tInvalid item state. player: %u, item: %d, dwParam1: %u, dwParam2: %u, dwParam3: %u, dwParam4: %u, dwParam5: %u.", nLocal18, pLocal17, nLocal16, nLocal15, nLocal14, nLocal13, nLocal12, nLocal11, nLocal10, nLocal9, nLocal8, nLocal7, nLocal6);
    }
    return 1;
}
