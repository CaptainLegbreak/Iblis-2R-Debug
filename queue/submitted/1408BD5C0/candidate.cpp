// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UnitStrc;
struct UNIT;

bool sub_000000014036B040();   // 0x000000014036B040
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void sub_0000000140482050(unsigned char, int, int, int, int, int);   // 0x0000000140482050
int sub_000000014049F170(unsigned int, unsigned int);   // 0x000000014049F170
void sub_00000001404B17B0(void*, unsigned short);   // 0x00000001404B17B0
int sub_000000014054C850(UNIT*);   // 0x000000014054C850
void* sub_0000000140601530(int, void*, int, int, unsigned char);   // 0x0000000140601530
// iblis: differs the function keeps parameters of other sizes
int sub_000000014064FEF0(void*);   // 0x000000014064FEF0
void sub_0000000140650900(D2UnitStrc*);   // 0x0000000140650900
void* sub_000000014088DBF0(void*);   // 0x000000014088DBF0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
int sub_0000000140A6B630(void*, void*, int, void*, void*, unsigned char);   // 0x0000000140A6B630

// 0x00000001408BD5C0
void sub_00000001408BD5C0(void* pArg1, void* pArg2, UNIT* pArg3, UNIT* pArg4)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    UNIT* pLocal3 = (UNIT*)sub_000000014088DBF0(pArg1);
    int nLocal4 = sub_00000001409F8DC0(pLocal3, 3, !sub_000000014036B040() ? 1 : 0);
    if (!sub_00000001404032B0(22) && sub_0000000140A6B630(pArg2, pArg3, nLocal4, &nLocal1, &nLocal2, 3))
    {
        int nLocal5 = sub_000000014049F170(nLocal1, nLocal2);
        int nLocal6 = sub_000000014054C850(pArg4);
        int nLocal7 = sub_0000000140A43D20(pArg4);
        int nLocal8 = UNITS_GetUnitId(pArg4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 0x443);
        int nLocal9 = UNITS_GetUnitId(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 0x443);
        sub_0000000140482050(42, nLocal9, nLocal8, nLocal7, nLocal6, nLocal5);
        sub_0000000140650900((D2UnitStrc*)pArg3);
        sub_0000000140601530(sub_000000014064FEF0(pArg4), nullptr, 0, 0, 0);
        return;
    }
    sub_00000001404B17B0(pLocal3, 20);
}
