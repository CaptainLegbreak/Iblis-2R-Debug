// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

void* sub_00000001408C93E0(void*, void*, void*);   // 0x00000001408C93E0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int sub_00000001409F7610(void*);   // 0x00000001409F7610
// iblis: differs its verified types are not declared in this unit

// 0x00000001408C81A0
void* sub_00000001408C81A0(void* pArg1, void* pArg2, UNIT** pArg3)
{
    int nLocal1 = sub_00000001409F7610(*pArg3);
    int nLocal2 = UnitGetIdEx(*pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HoradricCubePanel.cpp", 238);
    sub_00000001408C93E0(pArg2, &nLocal2, &nLocal1);
    return pArg2;
}
