// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int UNITS_GetXPosition(UNIT*);   // 0x0000000140391D20
int UNITS_GetYPosition(UNIT*);   // 0x0000000140391DF0
void sub_0000000140482050(unsigned char, int, int, int, int, int);   // 0x0000000140482050
void sub_00000001404D25F0();   // 0x00000001404D25F0
bool sub_000000014054FFE0(void*, void*);   // 0x000000014054FFE0
void* sub_0000000140601530(int, void*, int, int, unsigned char);   // 0x0000000140601530
// iblis: differs the function keeps parameters of other sizes
int sub_000000014064FEF0(void*);   // 0x000000014064FEF0
void sub_0000000140650900(void*);   // 0x0000000140650900
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20

// 0x0000000140550060
void* sub_0000000140550060(UNIT* pArg1, UNIT* pArg2)
{
    if (sub_000000014054FFE0(pArg1, pArg2))
    {
        sub_00000001404D25F0();
        int nLocal1 = UNITS_GetYPosition(pArg2);
        int nLocal2 = UNITS_GetXPosition(pArg2);
        int nLocal3 = sub_0000000140A43D20(pArg2);
        int nLocal4 = UNITS_GetUnitId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 1006);
        int nLocal5 = UNITS_GetUnitId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 1006);
        sub_0000000140482050(41, nLocal5, nLocal4, nLocal3, nLocal2, nLocal1);
        sub_0000000140650900(pArg1);
        return sub_0000000140601530(sub_000000014064FEF0(pArg2), nullptr, 0, 0, 0);
    }
}
