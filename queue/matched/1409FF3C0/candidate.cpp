// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct UNIT;

unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140A41060(unsigned char, int, int);   // 0x0000000140A41060
void sub_0000000140ADD070(UNIT*, int*, int*);   // 0x0000000140ADD070
D2InventoryStrc* sub_0000000140ADD250(UNIT*);   // 0x0000000140ADD250

// 0x00000001409FF3C0
int sub_00000001409FF3C0(UNIT* pArg1)
{
    int nLocal1 = UnitGetType(pArg1);
    int nLocal2 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x1979);
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal4;
    int nLocal5;
    switch (nLocal1)
    {
    case 0:
        switch (nLocal2)
        {
        case 4:
        case 6:
            return 1;
        }
        return 0;
        break;
    case 1:
        sub_0000000140ADD070(pArg1, &nLocal5, &nLocal4);
        nLocal5 = nLocal5 == 0 ? 45 : nLocal5;
        nLocal4 = nLocal4 == 0 ? 45 : nLocal4;
        return sub_0000000140ADD250(pArg1) && nLocal5 != -1 && nLocal4 != -1 && sub_0000000140A41060(nLocal3, nLocal5, 45) && sub_0000000140A41060(nLocal3, nLocal4, 45) ? 1 : 0;
    default:
        return 0;
    }
    return 0;
}
