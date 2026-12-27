// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140E9A4F0;
struct D2SkillStrc;
struct UNIT;
struct D2SkillStrc
{
    char _unk0x00[0x34];
    unsigned char quantity;             // 0x34
};
struct Object_140E9A4F0
{
    char _unk0x00[0xAE];
    short anAE[1];                          // 0xAE
    char _unk0xB0[0x114];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct UNIT
{
    char _unk0x00[0x10];
    Object_140E9A4F0** uTypeData;       // 0x10
};
struct D2GameStrc
{
    char _unk0x00[0x1A680];
    unsigned char bColossalFight;       // 0x1A680
};

void* sub_00000001403BE2E0(void*, void*);   // 0x00000001403BE2E0
void* sub_00000001403BE3A0(void*, void*);   // 0x00000001403BE3A0
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
int AiHasSkill(UNIT*, int);   // 0x0000000140E906A0
int sub_0000000140E9DC40(void*, void*);   // 0x0000000140E9DC40
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E9DD50(void*, void*, int);   // 0x0000000140E9DD50
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E9A4F0
bool sub_0000000140E9A4F0(D2GameStrc* pArg1, UNIT* pArg2)
{
    if (!pArg2)
        return false;
    Object_140E9A4F0* pLocal1 = *pArg2->uTypeData;
    int nLocal2 = pLocal1->anAE[1];
    int nLocal3 = pLocal1->anAE[2];
    int nLocal4 = sub_0000000140E9DC40(pArg1, pArg2);
    short nLocal5 = pLocal1->an1C4[1];
    D2SkillStrc* pLocal6 = (D2SkillStrc*)sub_00000001409D4A80(pArg2, nLocal5, 0);
    if (pLocal6 && AiHasSkill(pArg2, nLocal5))
    {
        int nLocal7 = 0;
        int nLocal8 = nLocal3 - nLocal4;
        int nLocal9 = *(int*)sub_00000001403BE2E0(sub_00000001403BE3A0(&nLocal2, &nLocal8), &nLocal7);
        if (nLocal9 == 0)
        {
            pArg1->bColossalFight = 0;
            sub_0000000140CC9980(pArg1, pArg2, 25);
            return true;
        }
        pLocal6->quantity = (unsigned char)nLocal9;
        if (sub_0000000140CC7D20(pArg1, pArg2, pLocal1->an1D4[1], pLocal1->an1C4[1], nullptr, 0, 0, 0))
        {
            sub_0000000140E9DD50(pArg1, pArg2, nLocal9);
            pArg1->bColossalFight = 0;
            return true;
        }
    }
    return false;
}
