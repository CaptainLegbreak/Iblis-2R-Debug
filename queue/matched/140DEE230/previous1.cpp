// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140DEE230;
struct UNIT;
struct Object_140DEE230
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    int n10;                                // 0x10
    unsigned short n14;                     // 0x14
    char _unk0x16[0x2];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};

extern char g_0000000149EAA440[];   // 0x0000000149EAA440
void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_0000000140DF05E0(void*, void*);   // 0x0000000140DF05E0
void* sub_0000000140DF13E0(void*);   // 0x0000000140DF13E0

// 0x0000000140DEE230
void sub_0000000140DEE230(UNIT* pArg1, unsigned short nArg2, int nArg3, int nArg4)
{
    if (nArg3 == nArg4)
        return;
    Object_140DEE230* pLocal1 = (Object_140DEE230*)sub_0000000140DF13E0(g_0000000149EAA440);
    sub_00000001403361E0(pLocal1, (void*)48);
    pLocal1->n08 = 161;
    pLocal1->p00 = nullptr;
    pLocal1->n10 = UNITS_GetUnitId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp", 889);
    pLocal1->n14 = nArg2;
    pLocal1->n18 = nArg3;
    pLocal1->n1C = nArg4;
    sub_0000000140DF05E0(pArg1, pLocal1);
}
