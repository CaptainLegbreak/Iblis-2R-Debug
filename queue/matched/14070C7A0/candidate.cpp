// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1407105C0;
struct TargetingController;
struct UNIT;
struct TargetingController
{
    bool SkillCanTarget(int);   // 0x00000001405E5950
};

bool sub_0000000140336790();   // 0x0000000140336790
void* sub_00000001403A8AB0(void*);   // 0x00000001403A8AB0
void* sub_000000014051D4C0();   // 0x000000014051D4C0
unsigned char sub_00000001407105C0(UNIT*, Object_1407105C0**);   // 0x00000001407105C0
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
int sub_00000001409D56A0(void*, void*);   // 0x00000001409D56A0

// 0x000000014070C7A0
int sub_000000014070C7A0(UNIT* pArg1, void* pArg2)
{
    int nLocal1 = sub_00000001409D56A0(pArg1, pArg2);
    if (nLocal1 != 0)
        return nLocal1;
    TargetingController* pLocal2;
    int nLocal3;
    if (sub_0000000140336790() && !(pLocal2 = (TargetingController*)sub_00000001403A8AB0(sub_000000014051D4C0()), (nLocal3 = sub_00000001409D54B0(pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\PlrSkills.cpp", 0x6C4), pLocal2->SkillCanTarget(nLocal3))))
        return 9;
    if (!sub_00000001407105C0(pArg1, (Object_1407105C0**)pArg2))
        return 9;
    return nLocal1;
}
