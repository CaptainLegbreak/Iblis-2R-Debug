// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14084D8D0;
struct UNIT;
struct Object_14084D8D0
{
    char _unk0x00[0x284];
    unsigned char n284;                     // 0x284
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
int StatsGetCurrentStat(void*, int, unsigned short);   // 0x0000000140912380
// iblis: differs the function keeps parameters of other sizes

// 0x000000014084D8D0
void sub_000000014084D8D0(Object_14084D8D0* pArg1, int* pArg2, int* pArg3)
{
    if (!pArg1 || pArg1->n284 != 2)
        return;
    int nLocal1 = StatsGetCurrentStat(sub_000000014039CEC0(sub_0000000140367E00()), 330, 0);
    if (nLocal1 != 0)
    {
        int nLocal2 = (int)sub_000000014040F460(*pArg2, nLocal1, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 109);
        int nLocal3 = *pArg2;
        *pArg2 = nLocal3 + nLocal2;
        int nLocal4 = (int)sub_000000014040F460(*pArg3, nLocal1, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 110);
        int nLocal5 = *pArg3;
        *pArg3 = nLocal5 + nLocal4;
    }
}
