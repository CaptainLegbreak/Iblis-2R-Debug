// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillStrc;
struct UNIT;
struct UNIT
{
    char _unk0x00[0xC];
    int dwAnimMode;                         // 0x0C
};

int sub_0000000140367E00();   // 0x0000000140367E00
int sub_0000000140381860(int*);   // 0x0000000140381860
void* sub_00000001403837F0(void*, void*);   // 0x00000001403837F0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_00000001403A02E0(void*);   // 0x00000001403A02E0
void sub_000000014049B7B0(int, void*, int, int);   // 0x000000014049B7B0
bool sub_000000014049CD50(void*, int);   // 0x000000014049CD50
void sub_000000014053BA80(void*);   // 0x000000014053BA80
int sub_000000014053CA60(void*, int);   // 0x000000014053CA60
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_00000001409F5610(void*, int);   // 0x00000001409F5610
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
void sub_00000001409F6540(void*, void*, int);   // 0x00000001409F6540
void UnitUpdateAnimRateAndVel(void*, void*, int);   // 0x00000001409FA190

// 0x0000000140710410
void sub_0000000140710410(UNIT* pArg1)
{
    sub_000000014053BA80(pArg1);
    if (!UnitGetType(pArg1))
    {
        if (pArg1->dwAnimMode == 18)
            return;
        int nLocal1 = sub_00000001409D54B0(UNITS_GetUsedSkill(pArg1), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\PlrSkills.cpp", 0x53A);
        if (nLocal1 == 223 || nLocal1 == 228 || nLocal1 == 117)
            return;
        int nLocal2 = pArg1->dwAnimMode;
        sub_000000014049CD50(pArg1, 1);
        if (pArg1 == UnitGetControl(sub_0000000140367E00()))
        {
            int nLocal3;
            if (nLocal2 == 3)
            {
                int nLocal4 = 3;
                int nLocal5;
                nLocal3 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal5, &nLocal4));
            }
            else
            {
                int nLocal6 = 1;
                int nLocal7;
                nLocal3 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal7, &nLocal6));
            }
            int nLocal8 = nLocal3;
            int nLocal9 = UnitGetGameY(pArg1);
            int nLocal10 = UnitGetGameX(pArg1);
            sub_000000014049B7B0(nLocal8, pArg1, nLocal10, nLocal9);
        }
    }
    else if (UnitGetType(pArg1) == 1)
        sub_000000014049CD50(pArg1, 1);
    sub_000000014053CA60(pArg1, 1);
    sub_00000001403A02E0(pArg1);
    sub_00000001409F5610(pArg1, 0);
    sub_00000001409F6540(pArg1, nullptr, -1);
    UnitUpdateAnimRateAndVel(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\PlrSkills.cpp", 0x553);
}
