// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillStrc;
struct UNIT;
struct D2SkillStrc
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
};

void* sub_000000014039C750(int, int);   // 0x000000014039C750
// iblis: differs the class name of a placeholder constructor is not the function's name
void CUNIT_SetPathTargetToTargetUnit(void*, int);   // 0x00000001403A01F0
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_00000001404B01C0(void*, int);   // 0x00000001404B01C0
void* sub_0000000140601530(int, void*, int, int, unsigned char);   // 0x0000000140601530
// iblis: differs the function keeps parameters of other sizes
void* sub_00000001407065A0(void*, int, int, int, int, int, int*);   // 0x00000001407065A0
int sub_0000000140707C10(UNIT*);   // 0x0000000140707C10
void sub_00000001407316C0(void*, void*);   // 0x00000001407316C0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140731730(void*, void*);   // 0x0000000140731730
// iblis: differs the types here are placeholders, and the code is the same
void UNITS_SetFrameCount(UNIT*, int);   // 0x00000001409F5E80
void sub_00000001409F7A00(UNIT*, void*);   // 0x00000001409F7A00
int sub_00000001409FE640(void*);   // 0x00000001409FE640
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x0000000140731820
void sub_0000000140731820(UNIT* pArg1, D2SkillStrc* pArg2, int nArg3, int* pArg4)
{
    D2SkillStrc* pLocal1 = pArg2;
    int nLocal2 = pLocal1->n2C;
    int nLocal3 = pLocal1->n30;
    void* pLocal4 = nullptr;
    if (nLocal2 != 6)
        pLocal4 = sub_000000014039C750(nLocal3, nLocal2);
    if (!pLocal4)
    {
        int nLocal5 = sub_0000000140707C10(pArg1);
        pLocal4 = sub_00000001407065A0(pArg1, 0, 0, nLocal5, 0x100583, -1, nullptr);
    }
    if (pLocal4)
    {
        sub_00000001409F7A00(pArg1, pLocal4);
        CUNIT_SetPathTargetToTargetUnit(pArg1, 0);
        sub_0000000140601530(sub_00000001404B01C0(pArg1, sub_00000001409FE640(pArg1)), pArg1, 0, 0, 0);
        *pArg4 = 1;
        sub_00000001407316C0(pArg1, pArg2);
        return;
    }
    UNITS_SetFrameCount(pArg1, 4);
    sub_0000000140731730(pArg1, pArg2);
}
