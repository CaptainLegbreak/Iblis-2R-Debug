// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140DAE070;
struct UNIT;
struct Object_140DAE070
{
    void* p00;                              // 0x00
    int* p08;                               // 0x08
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
void sub_0000000140B157D0(void*, void*, unsigned char, int);   // 0x0000000140B157D0
void sub_0000000140B15870(void*, void*, int, int);   // 0x0000000140B15870

// 0x0000000140DAE070
void sub_0000000140DAE070(Object_140DAE070* pArg1, UNIT* pArg2)
{
    ++*pArg1->p08;
    void* pLocal1 = pArg1->p00;
    int nLocal2 = *pArg1->p08;
    int nLocal3 = UNITS_GetUnitId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\SDebugReader.cpp", 276);
    sub_0000000140B15870(pLocal1, (void*)"Party#MemberID", nLocal3, nLocal2);
    void* pLocal4 = pArg1->p00;
    int nLocal5 = *pArg1->p08;
    int nLocal6 = UNITS_GetUnitClassId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\SDebugReader.cpp", 277);
    sub_0000000140B15870(pLocal4, (void*)"Party#MemberClass", nLocal6, nLocal5);
    void* pLocal7 = pArg1->p00;
    int nLocal8 = *pArg1->p08;
    unsigned char nLocal9 = UnitGetType(pArg2);
    sub_0000000140B157D0(pLocal7, (void*)"Party#MemberType", nLocal9, nLocal8);
}
