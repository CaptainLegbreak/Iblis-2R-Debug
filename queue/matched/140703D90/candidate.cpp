// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillStrc;
struct Object_140703D90;
struct UNIT;
struct Object_140703D90
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
};

int sub_000000014036B240();   // 0x000000014036B240
void* sub_000000014039C750(int, int);   // 0x000000014039C750
void sub_00000001403A01F0(void*, int);   // 0x00000001403A01F0
int sub_000000014049C1C0(int, void*, void*, int, int);   // 0x000000014049C1C0
void* sub_0000000140704B10(UNIT*, int);   // 0x0000000140704B10
int sub_0000000140709080(void*, int, int, int, int);   // 0x0000000140709080
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
int sub_00000001409D6330(void*);   // 0x00000001409D6330
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
void sub_00000001409F6540(void*, void*, int);   // 0x00000001409F6540
void sub_00000001409F7A00(UNIT*, void*);   // 0x00000001409F7A00
bool sub_00000001409FF520(void*);   // 0x00000001409FF520
void sub_0000000140A26260(int, int, int, int, void*, int, void*, ...);   // 0x0000000140A26260

// 0x0000000140703D90
int sub_0000000140703D90(UNIT* pArg1, Object_140703D90* pArg2)
{
    int nLocal1 = 0;
    int nLocal2 = pArg2->n00;
    int nLocal3 = nLocal2;
    D2SkillStrc* pLocal4 = UNITS_GetUsedSkill(pArg1);
    if (sub_00000001409FF520(pArg1) && UnitGetType(pArg1) != 1)
    {
        void* pLocal5 = sub_00000001409D4A50(pArg1, 0, -1);
        int nLocal6 = sub_00000001409D6330(pLocal5);
        pLocal4 = (D2SkillStrc*)sub_0000000140704B10(pArg1, nLocal2);
        if (pLocal4)
        {
            nLocal2 = sub_00000001409D54B0(pLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 0x8DB);
            if (nLocal6 != sub_00000001409D6330(pLocal5))
                nLocal1 = 1;
            sub_00000001409F6540(pArg1, pLocal4, sub_000000014036B240());
        }
    }
    int nLocal7 = pArg2->n10;
    int nLocal8 = pArg2->n18;
    void* pLocal9 = sub_000000014039C750(nLocal8, nLocal7);
    int nLocal10 = 0;
    if (pLocal9)
    {
        sub_00000001409F7A00(pArg1, pLocal9);
        sub_00000001403A01F0(pArg1, 0);
        nLocal10 = sub_0000000140709080(pArg1, nLocal2, pArg2->n08, pArg2->n20, 0);
    }
    else
    {
        sub_000000014049C1C0(7, pArg1, nullptr, 0, 0);
        sub_0000000140A26260(1, 2, 4, 64, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 0x8F2, (void*)"StartsStartSkillID - Invalid Target");
    }
    if (nLocal10 == 0 && nLocal1 != 0)
    {
        D2SkillStrc* pLocal11 = UNITS_GetUsedSkill(pArg1);
        D2SkillStrc* pLocal12 = (D2SkillStrc*)sub_0000000140704B10(pArg1, nLocal3);
        if (pLocal11 && pLocal11 == pLocal4 && pLocal11 != pLocal12)
            sub_00000001409F6540(pArg1, pLocal12, sub_000000014036B240());
    }
    return nLocal10;
}
