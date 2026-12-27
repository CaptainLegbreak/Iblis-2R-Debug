// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct UNIT;
struct UNIT
{
    char _unk0x00[0x40];
    void* hAnimSequence;                // 0x40
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
UNIT* UnitGetEnemy(UNIT*);   // 0x000000014039EF70
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001404B01C0(void*, int);   // 0x00000001404B01C0
void* sub_0000000140601530(int, void*, int, int, unsigned char);   // 0x0000000140601530
// iblis: differs the function keeps parameters of other sizes
void* sub_00000001407065A0(void*, int, int, int, int, int, int*);   // 0x00000001407065A0
int sub_0000000140707C10(UNIT*);   // 0x0000000140707C10
int sub_00000001409DCB60(UNIT*, int);   // 0x00000001409DCB60
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409EAAD0(void*, int, int, int);   // 0x00000001409EAAD0
// iblis: differs the class name of a placeholder constructor is not the function's name
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int UnitGetSeqCurrentFrame(void*);   // 0x00000001409F5510
// iblis: differs this caller does not show the class behind the pointer
int UNITS_GetCurrentSequenceFrame(UNIT const*);   // 0x00000001409F55C0
void sub_00000001409F7A00(UNIT*, void*);   // 0x00000001409F7A00
int sub_00000001409FE640(void*);   // 0x00000001409FE640
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014072EC10
int sub_000000014072EC10(UNIT* pArg1, int nArg2, int nArg3)
{
    UNIT* pLocal1 = UnitGetEnemy(pArg1);
    D2DynamicPathStrc* pLocal2 = sub_00000001409F41F0(pArg1);
    int nLocal3 = pArg1->hAnimSequence ? UnitGetSeqCurrentFrame(pArg1) : UNITS_GetCurrentSequenceFrame((UNIT const*)pArg1);
    int nLocal4 = sub_00000001409DCB60((UNIT*)pArg1, nLocal3);
    if (nLocal3 < nLocal4)
        sub_0000000140601530(sub_00000001404B01C0(pArg1, sub_00000001409FE640(pArg1)), pArg1, 4, 0, 0);
    else
    {
        UNITS_SetUnitFlag40(pArg1, 1);
        int nLocal5 = sub_0000000140707C10(pArg1);
        int nLocal6 = -1;
        if (pLocal1)
            nLocal6 = UnitGetIdEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsBar.cpp", 109);
        pLocal1 = (UNIT*)sub_00000001407065A0(pArg1, 0, 0, nLocal5, 0x100003, nLocal6, nullptr);
        if (pLocal1)
            sub_00000001409F7A00(pArg1, pLocal1);
    }
    if (pLocal1 && pLocal2)
    {
        int nLocal7 = UnitGetGameY(pLocal1);
        int nLocal8 = UnitGetGameX(pLocal1);
        sub_00000001409EAAD0(pLocal2, nLocal8, nLocal7, 0);
    }
    return 1;
}
