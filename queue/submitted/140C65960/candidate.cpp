// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

bool sub_00000001409D5A90(void*, void*);   // 0x00000001409D5A90
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* sub_00000001409F6420(void*);   // 0x00000001409F6420
void* sub_00000001409F6480(void*);   // 0x00000001409F6480
void sub_00000001409FE850(UNIT*);   // 0x00000001409FE850
void sub_00000001409FE900(UNIT*);   // 0x00000001409FE900
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
void sub_0000000140BEF0B0(void*, int, unsigned int, int);   // 0x0000000140BEF0B0
void sub_0000000140C6CD00(UNIT*, UNIT**, UNIT**);   // 0x0000000140C6CD00
void sub_0000000140C6CE00(void*, int, void*);   // 0x0000000140C6CE00
int sub_0000000140C6CF20(UNIT*, void*);   // 0x0000000140C6CF20

// 0x0000000140C65960
void sub_0000000140C65960(UNIT* pArg1)
{
    if (UnitGetType(pArg1))
        return;
    UNIT* pLocal1;
    UNIT* pLocal2;
    sub_0000000140C6CD00(pArg1, &pLocal2, &pLocal1);
    if (!pLocal2)
        return;
    int nLocal3 = ITEMSIsA(pLocal2, 48) && !ITEMSIsA(pLocal2, 46) ? 1 : 0;
    void* pLocal4 = sub_00000001409F6420(pArg1);
    if (nLocal3 != 0 && !sub_0000000140C6CF20(pArg1, pLocal4))
    {
        sub_00000001409FE900(pArg1);
        sub_0000000140BEF0B0(pArg1, 1, 2, -1);
        pLocal4 = sub_00000001409F6420(pArg1);
    }
    if (!sub_00000001409D5A90(pArg1, pLocal4))
        sub_0000000140C6CE00(pArg1, 1, pLocal4);
    int nLocal5 = pLocal1 && ITEMSIsA(pLocal1, 48) && !ITEMSIsA(pLocal1, 46) ? 1 : 0;
    void* pLocal6 = sub_00000001409F6480(pArg1);
    if (nLocal5 != 0 && !sub_0000000140C6CF20(pArg1, pLocal6))
    {
        sub_00000001409FE850(pArg1);
        sub_0000000140BEF0B0(pArg1, 0, 4, -1);
        pLocal6 = sub_00000001409F6480(pArg1);
    }
    if (!sub_00000001409D5A90(pArg1, pLocal6))
        sub_0000000140C6CE00(pArg1, 0, pLocal6);
}
