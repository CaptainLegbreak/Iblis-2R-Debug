// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

void* sub_0000000140631590(void*);   // 0x0000000140631590
void* sub_00000001407065A0(void*, int, int, int, int, int, void*);   // 0x00000001407065A0
int sub_00000001409F5770(void*);   // 0x00000001409F5770
int sub_00000001409F57A0(void*);   // 0x00000001409F57A0
void D2Common_10235_PATH_UpdateRiderPath(UNIT*, UNIT*);   // 0x0000000140A65970
int sub_0000000140AF13C0(UNIT*);   // 0x0000000140AF13C0
void MISSILE_SetHomeType(UNIT*, UNIT*);   // 0x0000000140AF2860

// 0x00000001406393D0
int sub_00000001406393D0(void** pArg1, UNIT* pArg2)
{
    void* pLocal1 = sub_0000000140631590(pArg2);
    if (pLocal1)
        return 1;
    int nLocal2 = sub_00000001409F5770(pArg2);
    int nLocal3 = sub_00000001409F57A0(pArg2);
    int nLocal4 = sub_0000000140AF13C0(pArg2);
    UNIT* pLocal5 = (UNIT*)sub_00000001407065A0(*pArg1, nLocal2, nLocal3, nLocal4, 3, -1, nullptr);
    if (pLocal5)
    {
        MISSILE_SetHomeType(pArg2, pLocal5);
        D2Common_10235_PATH_UpdateRiderPath(pArg2, pLocal5);
        return 1;
    }
    return 0;
}
