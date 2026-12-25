// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillStrc;
struct Object_1407210D0;
struct UNIT;
struct Object_1407210D0
{
    UNIT* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int _unk0x14;
};
struct D2SkillStrc
{
    short* pSkillsTxt;                      // 0x00
};

void* sub_00000001407210D0(Object_1407210D0*);   // 0x00000001407210D0
void sub_0000000140721CC0(void*, void*);   // 0x0000000140721CC0
void* sub_0000000140721DF0(void*);   // 0x0000000140721DF0
void SKILLS_SetFlags(D2SkillStrc*, int);   // 0x00000001409D5F20
void UNITS_SetFrameCount(UNIT*, int);   // 0x00000001409F5E80
void sub_00000001409F9160(void*, int);   // 0x00000001409F9160
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_0000000140A2E750();   // 0x0000000140A2E750

// 0x000000014072DD10
void sub_000000014072DD10(UNIT* pArg1, D2SkillStrc* pArg2, int nArg3, int nArg4)
{
    SKILLS_SetFlags(pArg2, 0);
    sub_00000001409F9160(pArg1, nArg3);
    UNITS_SetFrameCount(pArg1, nArg4);
    Object_1407210D0 tLocal1;
    sub_00000001407210D0(&tLocal1);
    tLocal1.p00 = pArg1;
    tLocal1.n08 = *pArg2->pSkillsTxt;
    tLocal1.n0C = 1;
    tLocal1.n10 = 8;
    void* pLocal2 = sub_0000000140721DF0(sub_0000000140A2E750());
    sub_0000000140721CC0(pLocal2, &tLocal1);
}
