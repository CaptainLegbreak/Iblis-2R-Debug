// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SettingStrc;
struct Object_1404A5CE0;
struct D2SkillsTxt;
struct Object_1404A5CE0_2;
struct ROOM;
struct Room;
struct UNIT;
struct Object_1404A5CE0_2
{
    void* p00;                              // 0x00
    void* _unk0x08[1];
};
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
};
struct Object_1404A5CE0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    int* p10;                               // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x3];
    unsigned char n1C;                      // 0x1C
    char _unk0x1D[0x3];
    int n20;                                // 0x20
    int n24;                                // 0x24
    void* p28;                              // 0x28
    int n30;                                // 0x30
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
bool sub_0000000140336790();   // 0x0000000140336790
bool sub_0000000140369A60();   // 0x0000000140369A60
int sub_0000000140381860(int*);   // 0x0000000140381860
void* sub_00000001403837F0(void*, void*);   // 0x00000001403837F0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014039C750(int, int);   // 0x000000014039C750
void sub_0000000140403D60();   // 0x0000000140403D60
D2SettingStrc* sub_00000001404528A0();   // 0x00000001404528A0
void* sub_0000000140489040(int, void*, void*, void*, void*, int, int);   // 0x0000000140489040
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014049F190(UNIT*);   // 0x000000014049F190
int sub_000000014049F2D0(UNIT*);   // 0x000000014049F2D0
int sub_000000014049F3C0(UNIT*);   // 0x000000014049F3C0
int sub_000000014049F4B0(UNIT*);   // 0x000000014049F4B0
int sub_00000001404A04A0(int);   // 0x00000001404A04A0
void UNITSND_PlayPlayerSpeech(void*, unsigned short);   // 0x00000001404B17B0
int sub_0000000140536D40();   // 0x0000000140536D40
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
void* SKILLS_GetSkillsTxtRecordFromSkill(void*);   // 0x00000001409D5A20
int sub_00000001409D7B90(void*, void*);   // 0x00000001409D7B90
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int ITEMSGetType(void*);   // 0x0000000140A42620
int sub_0000000142A47E70(void*);   // 0x0000000142A47E70
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001404A5CE0
int sub_00000001404A5CE0(Object_1404A5CE0* pArg1)
{
    bool bLocal1 = sub_0000000142A47E70(sub_00000001404528A0()) && pArg1->p10 && *pArg1->p10 == 4 && ITEMSGetType(pArg1->p10) == 4;
    if (!sub_0000000140336790() && !bLocal1 && sub_0000000140369A60())
        pArg1->n00 |= 32;
    if (pArg1->p28 && (pArg1->n00 & 2 || pArg1->n00 & 0x20 || pArg1->n00 & 0x400))
    {
        D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecordFromSkill(pArg1->p28);
        if (!pLocal2)
            return 0;
        ROOM* pLocal3 = UnitGetRoom(pArg1->p08);
        if (!(pLocal2->an24[1] & gdwBitMasks[0]) && DungeonTestRoomTown((Room*)pLocal3))
        {
            UNITSND_PlayPlayerSpeech(pArg1->p08, 25);
            return 0;
        }
        else if (sub_00000001409D7B90(pArg1->p08, pArg1->p28) != 1 && pLocal2->an24[0] & gdwBitMasks[4])
            return 0;
    }
    if (pArg1->n00 & 0x40)
    {
        int nLocal4 = 3;
        int nLocal5;
        pArg1->n20 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal5, &nLocal4));
        int nLocal6 = 4;
        int nLocal7;
        pArg1->n24 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal7, &nLocal6));
    }
    else
    {
        int nLocal8 = 1;
        int nLocal9;
        pArg1->n20 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal9, &nLocal8));
        int nLocal10 = 2;
        int nLocal11;
        pArg1->n24 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal11, &nLocal10));
    }
    int nLocal12 = sub_000000014049F2D0(pArg1->p08);
    int nLocal13 = 0;
    int nLocal14;
    if (nLocal12 != sub_0000000140381860((int*)sub_00000001403837F0(&nLocal14, &nLocal13)) && !bLocal1)
    {
        if (sub_00000001404A04A0(nLocal12))
        {
            Object_1404A5CE0_2 tLocal15;
            int nLocal16;
            int nLocal17;
            if (tLocal15.p00 = (nLocal17 = sub_000000014049F3C0(pArg1->p08), (nLocal16 = sub_000000014049F4B0(pArg1->p08), sub_000000014039C750(nLocal16, nLocal17))))
                sub_000000014049F190(pArg1->p08);
        }
        else
            sub_000000014049F190(pArg1->p08);
    }
    if (!pArg1->p28)
        return pArg1->n00 & 0x200 ? 1 : 0;
    int nLocal18 = pArg1->n00 & 0x20 ? 1 : 0;
    if (pArg1->n00 & 2 || pArg1->n00 & 0x400)
        nLocal18 = 1;
    pArg1->p10 = (int*)sub_0000000140489040(pArg1->n30, pArg1->p28, pArg1->p10, &pArg1->n18, &pArg1->n1C, pArg1->n00, nLocal18);
    if (sub_0000000140536D40() == 5)
        sub_0000000140403D60();
    return 1;
}
