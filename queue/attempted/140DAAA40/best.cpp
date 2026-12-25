// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140DAAA40;
struct UNIT;
struct Object_140DAAA40
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};

int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
void sub_0000000140B157D0(void*, void*, unsigned char, int);   // 0x0000000140B157D0
void sub_0000000140B15870(void*, void*, int, int);   // 0x0000000140B15870
int sub_0000000140D771C0(void*, int);   // 0x0000000140D771C0
bool sub_0000000140D776F0(void*, int, int);   // 0x0000000140D776F0

// 0x0000000140DAAA40
void sub_0000000140DAAA40(void* pArg1, void* pArg2, UNIT* pArg3, Object_140DAAA40* pArg4)
{
    Object_140DAAA40* pLocal1 = pArg4;
    int nLocal2 = pLocal1->n00;
    ++pLocal1->n00;
    int nLocal3 = nLocal2;
    void* pLocal4 = pLocal1->p08;
    sub_0000000140B15870(pLocal4, (void*)"Pet#ID", UNITS_GetUnitId(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\SDebugReader.cpp", 70), nLocal3);
    sub_0000000140B15870(pLocal4, (void*)"Pet#Class", UNITS_GetUnitClassId(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\SDebugReader.cpp", 71), nLocal3);
    sub_0000000140B157D0(pLocal4, (void*)"Pet#Type", sub_0000000140D771C0(pArg2, UNITS_GetUnitId(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\SDebugReader.cpp", 72)), nLocal3);
    sub_0000000140B157D0(pLocal4, (void*)"Pet#Inactive", sub_0000000140D776F0(pArg2, UNITS_GetUnitId(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\SDebugReader.cpp", 73), 1), nLocal3);
}
