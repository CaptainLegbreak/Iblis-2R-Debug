// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct Object_1404A64A0;
struct Object_1404A64A0
{
    D2SkillsTxt* p00;                       // 0x00
    void* _unk0x08[1];
};
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0

// 0x00000001404A64A0
int sub_00000001404A64A0(unsigned char nArg1, void* pArg2)
{
    Object_1404A64A0 tLocal1;
    if (pArg2 && (tLocal1.p00 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nArg1, sub_00000001409D54B0(pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0x98A)))->an24[1] & gdwBitMasks[0])
        return 1;
    return 0;
}
