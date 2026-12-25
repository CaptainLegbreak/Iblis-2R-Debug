// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct D2ClientStrc;
struct D2PlayerDataStrc;
struct Object_140D221C0;
struct Object_140D221C0_1;
struct Object_140D221C0_2;
struct UNIT;
struct Object_140D221C0_2
{
    Object_140D221C0_1** p00;               // 0x00
    UNIT** p08;                             // 0x08
    int* p10;                               // 0x10
};
struct Object_140D221C0_1
{
    char _unk0x00[0x1AAB0];
    unsigned char n1AAB0;                   // 0x1AAB0
};
struct Object_140D221C0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual bool Slot10(void*);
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
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
D2PlayerDataStrc* UNITS_GetPlayerData(UNIT*);   // 0x00000001409F37A0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
int sub_0000000140A000F0(UNIT*);   // 0x0000000140A000F0
void* sub_0000000140BA3EF0(void*);   // 0x0000000140BA3EF0
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void LOGMANAGER_LogWritePrefixedLine(char const*, char const*, ...);   // 0x0000000141962FC0

// 0x0000000140D221C0
int sub_0000000140D221C0(Object_140D221C0_2* pArg1)
{
    Object_140D221C0* pLocal1 = (Object_140D221C0*)sub_0000000140BA3EF0(&(*pArg1->p00)->n1AAB0);
    Buffer tLocal2;
    unsigned char nLocal3;
    bool bLocal4 = pLocal1->Slot10((sub_00000001403353E0(&tLocal2, (void const*)"2B6D93C2-6003-46CD-9C87-7F8E92E1634F", (unsigned long long)sub_0000000140335370(&nLocal3)), &tLocal2));
    FreeBuffer(tLocal2);
    if (bLocal4)
        LOGMANAGER_LogWritePrefixedLine((char const*)"MSGC", (char const*)"\t2B6D93C2-6003-46CD-9C87-7F8E92E1634F\tAccountCreated: %u\tCharacter: %s\tAddress: %u.%u.%u.%u\tInvalid gold value. player: %u, value: %d, max: %d.", UnitGetClient(*pArg1->p08)->n7C, UNITS_GetPlayerData(*pArg1->p08), UnitGetClient(*pArg1->p08)->an80[0], UnitGetClient(*pArg1->p08)->an80[1], UnitGetClient(*pArg1->p08)->an80[2], UnitGetClient(*pArg1->p08)->an80[3], UNITS_GetUnitId(*pArg1->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x159D), *pArg1->p10, sub_0000000140A000F0(*pArg1->p08) - StatsGetCurrentStat(*pArg1->p08, 14, 0));
    return 1;
}
