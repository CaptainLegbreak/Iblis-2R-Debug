// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A45EE0(void*);   // 0x0000000140A45EE0
int sub_0000000140A45FC0(void*);   // 0x0000000140A45FC0
int sub_0000000140A48E60(UNIT*, UNIT*, unsigned char);   // 0x0000000140A48E60
void sub_0000000140ADD070(UNIT*, int*, int*);   // 0x0000000140ADD070

// 0x0000000140A716B0
int sub_0000000140A716B0(UNIT* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4)
{
    if (!pArg2 || !pArg3)
        return 1;
    if (sub_0000000140A45EE0(pArg2) && ITEMSIsA(pArg3, sub_0000000140A45EE0(pArg2)))
        return 1;
    if (sub_0000000140A45EE0(pArg3) && ITEMSIsA(pArg2, sub_0000000140A45EE0(pArg3)))
        return 1;
    if (sub_0000000140A45FC0(pArg2) || sub_0000000140A45FC0(pArg3))
        return 0;
    unsigned char nLocal1 = 1;
    if (sub_0000000140A48E60(pArg1, pArg2, 1) == 2)
        return 0;
    if (sub_0000000140A48E60(pArg1, pArg3, 1) == 2)
        return 0;
    bool bLocal2 = nArg4 == 4 || nArg4 == 11;
    bool bLocal3 = nArg4 == 5 || nArg4 == 12;
    if (ITEMSIsA(pArg2, 45) && ITEMSIsA(pArg3, 45) && (bLocal2 || bLocal3))
    {
        if (UnitGetType(pArg1) == 1)
        {
            int nLocal4;
            int nLocal5;
            sub_0000000140ADD070(pArg1, &nLocal4, &nLocal5);
            int nLocal6 = bLocal2 ? nLocal4 : nLocal5;
            int nLocal7 = bLocal2 ? nLocal5 : nLocal5;
            return nLocal6 != -1 && ITEMSIsA(pArg2, nLocal6) && nLocal7 != -1 && ITEMSIsA(pArg3, nLocal7) ? 1 : 0;
        }
        if (UnitGetType(pArg1))
            return 0;
        if (UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x13E4) == 4)
            return 1;
        if (UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x13E9) == 6 && ITEMSIsA(pArg2, 68) && ITEMSIsA(pArg3, 68))
            return 1;
        return 0;
    }
    if (!ITEMSIsA(pArg2, 45) && !ITEMSIsA(pArg3, 45))
        return 0;
    return 1;
}
