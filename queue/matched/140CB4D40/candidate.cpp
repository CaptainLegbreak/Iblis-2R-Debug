// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_0000000140A80670(void*, unsigned short, unsigned char);   // 0x0000000140A80670
void* sub_0000000140CA4040(void*, void*, int, int, int, unsigned short);   // 0x0000000140CA4040
void sub_0000000140CAC3E0(void*, void*, unsigned char, unsigned char);   // 0x0000000140CAC3E0
void sub_0000000140CB44F0(void*);   // 0x0000000140CB44F0
void sub_0000000140CC45A0(void*, void*, int, int, int, int);   // 0x0000000140CC45A0
void sub_0000000140CC4750(void*, void*, void*);   // 0x0000000140CC4750
void sub_0000000140E8ED50(UNIT*, UNIT*);   // 0x0000000140E8ED50

// 0x0000000140CB4D40
bool sub_0000000140CB4D40(void* pArg1, UNIT* pArg2, short nArg3)
{
    short nLocal1 = 0xA48;
    UNIT* pLocal2 = (UNIT*)sub_0000000140CA4040(pArg1, pArg2, nArg3, 1, 3, 0xA48);
    if (pLocal2)
    {
        sub_0000000140CAC3E0(pArg2, pLocal2, 0, 1);
        sub_0000000140CC45A0(pArg1, pLocal2, UNITS_GetUnitId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp", 0x1284), 1, 0, 0);
        sub_0000000140CC4750(pArg1, pArg2, pLocal2);
        sub_0000000140E8ED50(pLocal2, pArg2);
        sub_0000000140A80670(pLocal2, 16, 1);
        sub_0000000140A80670(pLocal2, 0x400, 1);
        sub_0000000140CB44F0(pLocal2);
    }
    return pLocal2 ? true : false;
}
