// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408B3450;
struct D2ItemsTxt;
struct Object_1408B3450_2;
struct Object_1408B3450_3;
struct Object_1408B3450_4;
struct Object_1409D5AE0;
struct UNIT;
struct Object_1408B3450_4
{
    char _unk0x00[0x18];
};
struct Object_1408B3450_3
{
    char _unk0x00[0x10];
};
struct Object_1408B3450_2
{
    char _unk0x00[0x10];
};
struct D2ItemsTxt
{
    char _unk0x00[0x10F];
    unsigned char nMinDamage;           // 0x10F
    unsigned char nMaxDamage;           // 0x110
};
struct Object_1408B3450
{
    char _unk0x00[0x400];
};

int sub_0000000140367E00();   // 0x0000000140367E00
void* from_c_str(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* sub_000000014040D210(void*, void*);   // 0x000000014040D210
int sub_00000001404C72F0(void*, void*, ...);   // 0x00000001404C72F0
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
int SKILLS_GetMinPhysDamage(unsigned char, void*, int, int, int);   // 0x00000001409D6B20
int SKILLS_GetMaxPhysDamage(unsigned char, void*, int, int, int);   // 0x00000001409D6D40
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
void* StrGetStringByKey(void*);   // 0x0000000140F44630

// 0x00000001408B3450
void sub_00000001408B3450(unsigned char nArg1, UNIT* pArg2, void* pArg3, D2ItemsTxt* pArg4)
{
    Object_1408B3450 tLocal1 = {};
    int nLocal2 = pArg4->nMinDamage;
    int nLocal3 = pArg4->nMaxDamage;
    if (ITEMSIsA(pArg2, 51))
    {
        UNIT* pLocal4 = UnitGetControl(sub_0000000140367E00());
        Object_1409D5AE0* pLocal5 = (Object_1409D5AE0*)sub_00000001409D4A80(pLocal4, 117, 0);
        if (pLocal5 && StatsGetState_1409D1C80(pLocal4, 101))
        {
            int nLocal6 = SkillsGetLevel(pLocal4, pLocal5, 1, 0);
            nLocal2 += SKILLS_GetMinPhysDamage(nArg1, pLocal4, 117, nLocal6, 1) >> 8;
            nLocal3 += SKILLS_GetMaxPhysDamage(nArg1, pLocal4, 117, nLocal6, 1) >> 8;
        }
        Object_1408B3450_2 tLocal7;
        Object_1408B3450_2* pLocal8 = &tLocal7;
        sub_00000001404C72F0(&tLocal1, StrGetStringByKey(from_c_str(pLocal8, (void*)"ItemStats1o")), nLocal2, nLocal3);
    }
    if (ITEMSIsA(pArg2, 15))
    {
        Object_1408B3450_3 tLocal9;
        Object_1408B3450_3* pLocal10 = &tLocal9;
        sub_00000001404C72F0(&tLocal1, StrGetStringByKey(from_c_str(pLocal10, (void*)"ModStre10k")), nLocal2, nLocal3);
    }
    sub_000000014040D210(pArg3, &tLocal1);
    Object_1408B3450_4 tLocal11;
    Object_1408B3450_4* pLocal12 = &tLocal11;
    sub_000000014040D210(pArg3, StrGetStringByKey(from_c_str(pLocal12, (void*)"newline")));
}
