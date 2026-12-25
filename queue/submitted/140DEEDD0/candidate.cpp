// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140DEEDD0;
struct Object_140DEEDD0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3];
    int n14;                            // 0x14
    unsigned char n18;                  // 0x18
};

extern char g_0000000149EAA440[];   // 0x0000000149EAA440
void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void SUNITMSG_AppendUnitMessage(void*, void*);   // 0x0000000140DF05E0
void* sub_0000000140DF13E0(void*);   // 0x0000000140DF13E0

// 0x0000000140DEEDD0
void sub_0000000140DEEDD0(void* pArg1, unsigned char nArg2)
{
    Object_140DEEDD0* pLocal1 = (Object_140DEEDD0*)sub_0000000140DF13E0(g_0000000149EAA440);
    sub_00000001403361E0(pLocal1, (void*)48);
    pLocal1->n08 = 171;
    pLocal1->p00 = 0;
    pLocal1->n10 = (unsigned char)UnitGetType((UNIT*)pArg1);
    pLocal1->n14 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp", 907);
    pLocal1->n18 = nArg2;
    SUNITMSG_AppendUnitMessage(pArg1, pLocal1);
}
