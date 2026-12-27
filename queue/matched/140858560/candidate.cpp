// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct UNIT;

void sub_000000014084D7D0(D2SkillsTxt*, int*, int*);   // 0x000000014084D7D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014084D8D0(D2SkillsTxt*, int*, int*);   // 0x000000014084D8D0
// iblis: differs the types here are placeholders, and the code is the same
int SKILLDESC_GetETypeDamageStr(int);   // 0x000000014084D9D0
void sub_0000000140858420(void*, int, int, unsigned short);   // 0x0000000140858420
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int MISSILE_GetMinElemDamage(unsigned char, void*, void*, int, int);   // 0x0000000140AF3920
// iblis: differs the class name of a placeholder constructor is not the function's name
int MISSILE_GetMaxElemDamage(unsigned char, void*, void*, int, int);   // 0x0000000140AF3AD0
// iblis: differs the class name of a placeholder constructor is not the function's name
bool sub_0000000140AF3C80(unsigned char, int);   // 0x0000000140AF3C80

// 0x0000000140858560
void sub_0000000140858560(unsigned char nArg1, UNIT* pArg2, void* pArg3, int nArg4, D2SkillsTxt* pArg5, int nArg6, int nArg7)
{
    int nLocal1 = MISSILE_GetMinElemDamage(nArg1, nullptr, pArg2, nArg6, nArg7);
    nLocal1 = nLocal1 * 25 * 3;
    int nLocal2 = MISSILE_GetMaxElemDamage(nArg1, nullptr, pArg2, nArg6, nArg7);
    nLocal2 = nLocal2 * 25 * 3;
    sub_000000014084D7D0(pArg5, &nLocal1, &nLocal2);
    sub_000000014084D8D0((D2SkillsTxt*)pArg5, &nLocal1, &nLocal2);
    nLocal1 >>= 8;
    nLocal2 >>= 8;
    unsigned short nLocal3 = SKILLDESC_GetETypeDamageStr(sub_0000000140AF3C80(UnitGetGameVersion((UNIT const*)pArg2), nArg6));
    if (!nLocal3)
        nLocal3 = 0x10A1;
    sub_0000000140858420(pArg3, nLocal1, nLocal2, nLocal3);
}
