// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillStrc;
struct UNIT;

bool sub_000000014039D190(void*);   // 0x000000014039D190
int sub_0000000140703380(UNIT*);   // 0x0000000140703380
void sub_0000000140703460(void*);   // 0x0000000140703460
void SKILLS_SetFlags(D2SkillStrc*, int);   // 0x00000001409D5F20
int SKILLS_GetFlags(D2SkillStrc*);   // 0x00000001409D5F80
int sub_00000001409F44C0(UNIT*);   // 0x00000001409F44C0
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001404A3E00
int sub_00000001404A3E00(UNIT* pArg1, int nArg2)
{
    D2SkillStrc* pLocal1 = UNITS_GetUsedSkill(pArg1);
    if (pLocal1)
    {
        int nLocal2 = SKILLS_GetFlags(pLocal1);
        if (sub_000000014039D190(pArg1))
        {
            nLocal2 |= 0x8000;
            LogWrite((char const*)"\"Player.cpp\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0x427, (char const*)"sHandlePrevMode, mode was interrupted on the server, try to cleanup current skill.");
        }
        if (nLocal2 & 1)
            nLocal2 |= 2;
        SKILLS_SetFlags(pLocal1, nLocal2);
        if (nLocal2 & 0x8000)
            sub_0000000140703460(pArg1);
        bool bLocal3 = (unsigned int)(nLocal2 & 1) > 0;
        bool bLocal4 = nArg2 == 0 && !sub_00000001409F44C0(pArg1);
        if (bLocal3 || bLocal4)
            return sub_0000000140703380(pArg1);
    }
}
