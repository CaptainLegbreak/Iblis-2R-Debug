// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct D2ClientStrc;
struct D2PlayerDataStrc;
struct Object_140D3B530;
struct Object_140D3B530_1;
struct Object_140D3B530_2;
struct Object_140D3B530_3;
struct Object_140D3B530_4;
struct UNIT;
struct Object_140D3B530_4
{
    char _unk0x00[0x8];
    unsigned short n08;                     // 0x08
    char _unk0x0A[0x6];
};
struct Object_140D3B530_3
{
    char _unk0x00[0x8];
    unsigned short n08;                     // 0x08
    char _unk0x0A[0x6];
};
struct Object_140D3B530_2
{
    Object_140D3B530_1** p00;               // 0x00
    UNIT** p08;                             // 0x08
    Object_140D3B530_3* p10;                // 0x10
    unsigned char* p18;                     // 0x18
    Object_140D3B530_4* p20;                // 0x20
    unsigned char* p28;                     // 0x28
};
struct Object_140D3B530_1
{
    char _unk0x00[0x1AAB0];
    unsigned char n1AAB0;                   // 0x1AAB0
};
struct Object_140D3B530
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
D2PlayerDataStrc* UNITS_GetPlayerData(UNIT*);   // 0x00000001409F37A0
void* sub_0000000140BA3EF0(void*);   // 0x0000000140BA3EF0
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void LOGMANAGER_LogWritePrefixedLine(char const*, char const*, ...);   // 0x0000000141962FC0

// 0x0000000140D3B530
int sub_0000000140D3B530(Object_140D3B530_2* pArg1)
{
    Object_140D3B530* pLocal1 = (Object_140D3B530*)sub_0000000140BA3EF0(&(*pArg1->p00)->n1AAB0);
    Buffer tLocal2;
    unsigned char nLocal3;
    bool bLocal4 = pLocal1->Slot10((sub_00000001403353E0(&tLocal2, (void const*)"9FED492F-7A18-4FA5-A566-9AE3D514C0B6", (unsigned long long)sub_0000000140335370(&nLocal3)), &tLocal2));
    FreeBuffer(tLocal2);
    if (bLocal4)
        LOGMANAGER_LogWritePrefixedLine((char const*)"MSGC", (char const*)"\t9FED492F-7A18-4FA5-A566-9AE3D514C0B6\tAccountCreated: %u\tCharacter: %s\tAddress: %u.%u.%u.%u\tUnable to swap items in grid because items do not overlap. XA %u widthA %u XB %u widthB %u.", UnitGetClient(*pArg1->p08)->n7C, UNITS_GetPlayerData(*pArg1->p08), UnitGetClient(*pArg1->p08)->an80[0], UnitGetClient(*pArg1->p08)->an80[1], UnitGetClient(*pArg1->p08)->an80[2], UnitGetClient(*pArg1->p08)->an80[3], pArg1->p10[0].n08, *pArg1->p18, pArg1->p20[1].n08, *pArg1->p28);
    return 1;
}
