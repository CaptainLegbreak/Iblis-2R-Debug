// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

bool sub_000000014036B040();   // 0x000000014036B040
int MonsterClassTestFlag(unsigned char, int, int);   // 0x000000014041E790
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_00000001409F5900(void*);   // 0x00000001409F5900
// iblis: differs the result is used here
int sub_00000001409FF7D0(UNIT*);   // 0x00000001409FF7D0
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A41570(UNIT*);   // 0x0000000140A41570
int sub_0000000140A41670(UNIT*);   // 0x0000000140A41670
int sub_0000000140A44FB0(void*);   // 0x0000000140A44FB0
void sub_0000000140ADD070(UNIT*, int*, int*);   // 0x0000000140ADD070

// 0x000000014054F2C0
bool sub_000000014054F2C0(UNIT* pArg1, UNIT* pArg2)
{
    if (sub_000000014036B040() || !pArg1 || !pArg2 || !sub_00000001409F5900(pArg1) || !ITEMSDataTestFlagsDebug(pArg2, 16, 776, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp") || ITEMSDataTestFlagsDebug(pArg2, 256, 776, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp"))
        return false;
    bool bLocal1 = !sub_0000000140A41570(pArg2) || sub_0000000140A41670(pArg2) == sub_00000001409FF7D0(pArg1);
    if (ITEMSIsA(pArg2, 3) || ITEMSIsA(pArg2, 37))
        return bLocal1;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    unsigned char nLocal3 = sub_0000000140A44FB0(pArg2) ? true : false;
    bool bLocal4 = !nLocal3 || !MonsterClassTestFlag(nLocal2, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 791), 29);
    int nLocal5;
    int nLocal6;
    sub_0000000140ADD070(pArg1, &nLocal6, &nLocal5);
    return bLocal1 && bLocal4 && (nLocal6 != -1 && ITEMSIsA(pArg2, nLocal6) || nLocal5 != -1 && ITEMSIsA(pArg2, nLocal5));
}
