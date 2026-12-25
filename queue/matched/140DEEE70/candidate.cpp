// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140DEEE70;
struct UNIT;
struct Object_140DEEE70
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    int n10;                                // 0x10
    int n14;                                // 0x14
    unsigned char n18;                      // 0x18
    char _unk0x19[0x3];
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
};

extern char g_0000000149EAA440[];   // 0x0000000149EAA440
void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_0000000140DF05E0(void*, void*);   // 0x0000000140DF05E0
void* sub_0000000140DF13E0(void*);   // 0x0000000140DF13E0

// 0x0000000140DEEE70
void sub_0000000140DEEE70(void* pArg1, UNIT* pArg2, unsigned char nArg3, int nArg4, int nArg5, int nArg6)
{
    Object_140DEEE70* pLocal1 = (Object_140DEEE70*)sub_0000000140DF13E0(g_0000000149EAA440);
    sub_00000001403361E0(pLocal1, (void*)48);
    pLocal1->n08 = 173;
    pLocal1->p00 = nullptr;
    pLocal1->n10 = UNITS_GetUnitId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp", 926);
    pLocal1->n14 = UnitGetType(pArg2);
    pLocal1->n18 = nArg3;
    pLocal1->n1C = nArg4;
    pLocal1->n20 = nArg5;
    pLocal1->n24 = nArg6;
    sub_0000000140DF05E0(pArg1, pLocal1);
}
