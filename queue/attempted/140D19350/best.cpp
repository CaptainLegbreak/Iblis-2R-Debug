// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct D2ClientStrc;
struct D2PlayerDataStrc;
struct Object_140D19350;
struct Object_140D19350_1;
struct Object_140D19350_2;
struct Object_140D19350_3;
struct Object_140D19350_4;
struct UNIT;
struct Object_140D19350_4
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
#pragma pack(push, 1)
struct Object_140D19350_3
{
    char _unk0x00[0x9];
    int n09;                                // 0x09
    char _unk0x0D[0x4];
    int n11;                                // 0x11
};
#pragma pack(pop)
struct Object_140D19350_2
{
    Object_140D19350_1** p00;               // 0x00
    UNIT** p08;                             // 0x08
    int* p10;                               // 0x10
    Object_140D19350_3* p18;                // 0x18
    Object_140D19350_4* p20;                // 0x20
};
struct Object_140D19350_1
{
    char _unk0x00[0x1AAB0];
    unsigned char n1AAB0;                   // 0x1AAB0
};
struct Object_140D19350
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

// 0x0000000140D19350
int sub_0000000140D19350(Object_140D19350_2* pArg1)
{
    Object_140D19350* pLocal1 = (Object_140D19350*)sub_0000000140BA3EF0(&(*pArg1->p00)->n1AAB0);
    Buffer tLocal2;
    unsigned char nLocal3;
    bool bLocal4 = pLocal1->Slot10((sub_00000001403353E0(&tLocal2, (void const*)"E521AED9-81B7-4028-8E62-789BA98792ED", (unsigned long long)sub_0000000140335370(&nLocal3)), &tLocal2));
    FreeBuffer(tLocal2);
    if (bLocal4)
        LOGMANAGER_LogWritePrefixedLine((char const*)"MSGC", (char const*)"\tE521AED9-81B7-4028-8E62-789BA98792ED\tAccountCreated: %u\tCharacter: %s\tAddress: %u.%u.%u.%u\tUnable to sGridToBodyRmvOpp insert 0x%08X from %u into body location %u & remove 0x%08X and put it in %u because player could carry both.", UnitGetClient(*pArg1->p08)->n7C, UNITS_GetPlayerData(*pArg1->p08), UnitGetClient(*pArg1->p08)->an80[0], UnitGetClient(*pArg1->p08)->an80[1], UnitGetClient(*pArg1->p08)->an80[2], UnitGetClient(*pArg1->p08)->an80[3], pArg1->p10[0], pArg1->p18->n09, pArg1->p20[1].n0C, pArg1->p10[1], pArg1->p18->n11);
    return 1;
}
