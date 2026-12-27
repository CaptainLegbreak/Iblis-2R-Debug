// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2SeedStrc;
struct Object_140E9A770;
struct D2AiTickStrc;
struct D2SkillStrc;
struct ROOM;
struct UNIT;
struct D2SkillStrc
{
    char _unk0x00[0x34];
    unsigned char quantity;             // 0x34
};
struct D2AiTickStrc
{
    char _unk0x00[0x28];
    Object_140E9A770* ptStats;          // 0x28
};
struct Object_140E9A770
{
    char _unk0x00[0xAE];
    short anAE[1];                          // 0xAE
    char _unk0xB0[0x4];
    short anB4[1];                          // 0xB4
    char _unk0xB6[0x4];
    short anBA[1];                          // 0xBA
    char _unk0xBC[0x108];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_000000014065B080(void*, int, int);   // 0x000000014065B080
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140ADECE0(unsigned char, short);   // 0x0000000140ADECE0
void sub_0000000140CC43A0(void*, int, int);   // 0x0000000140CC43A0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140CC4420(void*, int);   // 0x0000000140CC4420
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
int AiHasSkill(UNIT*, int);   // 0x0000000140E906A0
int sub_0000000140E9DC40(void*, void*);   // 0x0000000140E9DC40
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E9DD50(void*, void*, int);   // 0x0000000140E9DD50
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140EB2C20(unsigned char, int, void*, int, int, int);   // 0x0000000140EB2C20
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E9A770
int sub_0000000140E9A770(D2GameStrc* pArg1, UNIT* pArg2, D2AiTickStrc* pArg3, int nArg4)
{
    Object_140E9A770* pLocal1 = pArg3->ptStats;
    if (!AiHasSkill(pArg2, pLocal1->an1C4[1]))
        return 0;
    D2SeedStrc* pLocal2 = UNITS_GetSeed(pArg2);
    int nLocal3 = pLocal1->anAE[2];
    int nLocal4 = sub_0000000140E9DC40(pArg1, pArg2);
    D2SkillStrc* pLocal5 = (D2SkillStrc*)sub_00000001409D4A80(pArg2, pLocal1->an1C4[1], 0);
    pLocal5->quantity = 1;
    if (nLocal4 < nLocal3)
    {
        int nLocal6 = sub_0000000140CC4420(pArg2, 1);
        if (nLocal6 == 0)
        {
            int nLocal7 = pLocal1->anB4[2];
            int nLocal8 = pLocal1->anBA[2];
            int nLocal9 = nArg4 + sub_000000014065B080(pLocal2, nLocal7, nLocal8);
            sub_0000000140CC43A0(pArg2, 1, nLocal9);
        }
        else if (nLocal6 <= nArg4)
        {
            sub_0000000140CC43A0(pArg2, 1, 0);
            int nLocal10 = UnitGetGameY(pArg2);
            int nLocal11 = UnitGetGameX(pArg2);
            ROOM* pLocal12 = UnitGetRoom(pArg2);
            int nLocal13 = sub_0000000140ADECE0(pArg1->gameVersion, 528);
            unsigned char nLocal14 = pArg1->gameVersion;
            if (sub_0000000140EB2C20(nLocal14, nLocal13, pLocal12, nLocal11, nLocal10, 0) && pLocal5 && sub_0000000140CC7D20(pArg1, pArg2, pLocal1->an1D4[1], pLocal1->an1C4[1], nullptr, 0, 0, 0))
            {
                sub_0000000140E9DD50(pArg1, pArg2, 1);
                return 1;
            }
        }
    }
    return 0;
}
