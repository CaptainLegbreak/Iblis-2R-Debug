// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2PlayerDataStrc;
struct Object_140DEECE0;
struct UNIT;
struct Object_140DEECE0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3];
    int n14;                                // 0x14
    short n18;                              // 0x18
    char _unk0x1A[0x2];
    int n1C;                                // 0x1C
};
struct D2PlayerDataStrc
{
    char _unk0x00[0x204];
    int n204;                               // 0x204
};

extern char g_0000000149EAA440[];   // 0x0000000149EAA440
void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void STATES_ToggleState(void*, int, int);   // 0x00000001409D1BD0
D2PlayerDataStrc* UNITS_GetPlayerData(UNIT*);   // 0x00000001409F37A0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_0000000140DF05E0(void*, void*);   // 0x0000000140DF05E0
void* sub_0000000140DF13E0(void*);   // 0x0000000140DF13E0

// 0x0000000140DEECE0
void sub_0000000140DEECE0(UNIT* pArg1, unsigned int nArg2)
{
    STATES_ToggleState(pArg1, 18, 0);
    Object_140DEECE0* pLocal1 = (Object_140DEECE0*)sub_0000000140DF13E0(g_0000000149EAA440);
    sub_00000001403361E0(pLocal1, (void*)48);
    pLocal1->n08 = 165;
    pLocal1->p00 = nullptr;
    pLocal1->n10 = UnitGetType(pArg1);
    pLocal1->n14 = UNITS_GetUnitId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp", 980);
    pLocal1->n18 = (short)nArg2;
    if (!UnitGetType(pArg1))
    {
        D2PlayerDataStrc* pLocal2 = UNITS_GetPlayerData(pArg1);
        pLocal1->n1C = pLocal2->n204;
    }
    else
        pLocal1->n1C = 0;
    sub_0000000140DF05E0(pArg1, pLocal1);
}
