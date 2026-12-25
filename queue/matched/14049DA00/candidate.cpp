// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
int sub_0000000140367E00();   // 0x0000000140367E00
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void sub_0000000140488F20(int, void*);   // 0x0000000140488F20
int sub_000000014049D6C0(void*, void*, int);   // 0x000000014049D6C0
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014049D850(UNIT*, int, int, int);   // 0x000000014049D850
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int sub_00000001409F46F0(void*);   // 0x00000001409F46F0
// iblis: differs the result is used here
void* sub_00000001409F6420(void*);   // 0x00000001409F6420
void* sub_00000001409F6480(void*);   // 0x00000001409F6480
int UnitIsDead(UNIT*);   // 0x00000001409F67C0

// 0x000000014049DA00
int sub_000000014049DA00(UNIT* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5)
{
    int nLocal1 = 0;
    int nLocal2 = sub_0000000140367E00();
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg1);
    if (UnitIsDead(pArg2))
    {
        void* pLocal4 = nullptr;
        switch (nArg3)
        {
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
            pLocal4 = sub_00000001409F6420(pArg1);
            break;
        case 12:
        case 13:
        case 14:
        case 15:
        case 16:
        case 17:
            pLocal4 = sub_00000001409F6480(pArg1);
            break;
        case 11:
        case 18:
        case 45:
            pLocal4 = sub_00000001409D4A50(pArg1, 0, -1);
        }
        if (!pLocal4)
        {
            sub_0000000140488F20(nLocal2, nullptr);
            return 0;
        }
        D2SkillsTxt* pLocal5 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal3, sub_00000001409D54B0(pLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp", 0x4C2));
        if (!pLocal5)
        {
            sub_0000000140488F20(nLocal2, nullptr);
            return 0;
        }
        if (!(pLocal5->an24[3] & gdwBitMasks[0]))
        {
            sub_0000000140488F20(nLocal2, nullptr);
            return 0;
        }
        nLocal1 = 1;
    }
    if (nLocal1 == 0 && !sub_00000001409F46F0(pArg2))
    {
        sub_0000000140488F20(nLocal2, nullptr);
        return 0;
    }
    if (sub_000000014049D6C0(pArg1, pArg2, nArg3))
    {
        sub_000000014049D850(pArg1, nArg3, nArg4, nArg5);
        return 0;
    }
    return 1;
}
