// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_140D4A880)(void*, void*);
struct Buffer;
struct D2ClientStrc;
struct D2PlayerDataStrc;
struct Object_140D4A880;
struct Object_140D4A880_1;
struct Object_140D4A880_2;
struct UNIT;
struct Object_140D4A880_2
{
    Object_140D4A880_1** p00;               // 0x00
    UNIT** p08;                             // 0x08
    void** p10;                             // 0x10
    int* p18;                               // 0x18
};
struct Object_140D4A880_1
{
    char _unk0x00[0x1AAB0];
    unsigned char n1AAB0;                   // 0x1AAB0
};
struct Object_140D4A880
{
    char _unk0x00[0x50];
    Fn_140D4A880 p50;                       // 0x50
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
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_0000000140BA3EF0(void*);   // 0x0000000140BA3EF0
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
int sub_0000000140CCD590(int);   // 0x0000000140CCD590
void LOGMANAGER_LogWritePrefixedLine(char const*, char const*, ...);   // 0x0000000141962FC0

// 0x0000000140D4A880
int sub_0000000140D4A880(Object_140D4A880_2* pArg1)
{
    Object_140D4A880** pLocal1 = (Object_140D4A880**)sub_0000000140BA3EF0(&(*pArg1->p00)->n1AAB0);
    Fn_140D4A880 pLocal2 = (*pLocal1)->p50;
    Buffer tLocal3;
    unsigned char nLocal4;
    sub_00000001403353E0(&tLocal3, (void const*)"6AEC4A60-90FC-4308-8A60-69F2260D3206", (unsigned long long)sub_0000000140335370(&nLocal4));
    bool bLocal5 = pLocal2(pLocal1, &tLocal3);
    FreeBuffer(tLocal3);
    if (bLocal5)
    {
        int nLocal6 = sub_0000000140CCD590(*pArg1->p18);
        int nLocal7;
        if (*pArg1->p10)
            nLocal7 = 1;
        else
            nLocal7 = 0;
        int nLocal8 = UnitGetIdEx(*pArg1->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x1246);
        int nLocal9 = UnitGetClient(*pArg1->p08)->an80[3];
        int nLocal10 = UnitGetClient(*pArg1->p08)->an80[2];
        int nLocal11 = UnitGetClient(*pArg1->p08)->an80[1];
        int nLocal12 = UnitGetClient(*pArg1->p08)->an80[0];
        D2PlayerDataStrc* pLocal13 = UnitGetPlayerInfo(*pArg1->p08);
        int nLocal14 = UnitGetClient(*pArg1->p08)->n7C;
        LOGMANAGER_LogWritePrefixedLine((char const*)"MSGC", (char const*)"\t6AEC4A60-90FC-4308-8A60-69F2260D3206\tAccountCreated: %u\tCharacter: %s\tAddress: %u.%u.%u.%u\tInvalid item location. player: %u, prev: %d, bodyItemId: %u.", nLocal14, pLocal13, nLocal12, nLocal11, nLocal10, nLocal9, nLocal8, nLocal7, nLocal6);
    }
    return 1;
}
