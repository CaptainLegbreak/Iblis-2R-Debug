// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140DEEBB0;
struct UNIT;
struct Object_140DEEBB0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x1];
    unsigned short n12;                     // 0x12
    unsigned short n14;                     // 0x14
    char _unk0x16[0x2];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
};

extern char g_0000000149EAA440[];   // 0x0000000149EAA440
void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_0000000140DF05E0(void*, void*);   // 0x0000000140DF05E0
void* sub_0000000140DF13E0(void*);   // 0x0000000140DF13E0

// 0x0000000140DEEBB0
void sub_0000000140DEEBB0(UNIT* pArg1, UNIT* pArg2, unsigned short nArg3, unsigned short nArg4, int nArg5, int nArg6, unsigned char nArg7)
{
    Object_140DEEBB0* pLocal1 = (Object_140DEEBB0*)sub_0000000140DF13E0(g_0000000149EAA440);
    sub_00000001403361E0(pLocal1, (void*)48);
    pLocal1->n08 = 163;
    pLocal1->p00 = nullptr;
    pLocal1->n10 = nArg7;
    pLocal1->n12 = nArg3;
    pLocal1->n14 = nArg4;
    pLocal1->n18 = UnitGetType(pArg1);
    pLocal1->n1C = UNITS_GetUnitId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp", 948);
    pLocal1->n28 = nArg5;
    pLocal1->n2C = nArg6;
    if (pArg2)
    {
        pLocal1->n20 = UnitGetType(pArg2);
        pLocal1->n24 = UNITS_GetUnitId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp", 955);
    }
    else
        pLocal1->n24 = -1;
    sub_0000000140DF05E0(pArg1, pLocal1);
}
