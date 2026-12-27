// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SkillsTxt;
struct UNIT;
struct Object_1404F5B50;
#pragma pack(push, 1)
struct Object_1404F5B50
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
    unsigned char n06;                  // 0x06
    int n07;                            // 0x07
    unsigned char n0B;                  // 0x0B
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
};
#pragma pack(pop)
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char a24[1];
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_000000014039C750(int, int);   // 0x000000014039C750
void sub_0000000140705780(void*, void*, int, int, int, int, unsigned char);   // 0x0000000140705780
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140705C70(void*, void*, int, int, int, int, int);   // 0x0000000140705C70
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830

// 0x00000001404F5B50
void Handle_SCMD_PROGRESSIVE_SKILL(void* pArg1)
{
    Object_1404F5B50* pLocal3 = (Object_1404F5B50*)pArg1;
    int nLocal4 = pLocal3->n07;
    void* pLocal5 = sub_000000014039C750(nLocal4, pLocal3->n06);
    if (!pLocal5)
    {
        return;
    }
    int nLocal6 = pLocal3->n0C;
    void* pLocal7 = sub_000000014039C750(nLocal6, pLocal3->n0B);
    int nLocal1 = pLocal3->n10;
    int nLocal2 = pLocal3->n14;
    short nLocal8 = (short)pLocal3->n02;
    short nLocal9 = (short)pLocal3->n04;
    D2SkillsTxt* pLocal11 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(UnitGetGameVersion((UNIT const*)pLocal5), ((int)(nLocal8)));
    if (!pLocal11)
    {
        return;
    }
    if (pLocal11->a24[0] & ((int*)gdwBitMasks)[2])
    {
        sub_0000000140705C70(pLocal5, pLocal7, nLocal8, nLocal9, nLocal1, nLocal2, pLocal3->n01);
        return;
    }
    sub_0000000140705780(pLocal5, pLocal7, nLocal8, nLocal9, nLocal1, nLocal2, pLocal3->n01);
}
