// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
bool sub_0000000140336790();   // 0x0000000140336790
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_00000001403A8AB0(void*);   // 0x00000001403A8AB0
int sub_000000014050C9A0(int, int);   // 0x000000014050C9A0
int sub_00000001405114B0(int);   // 0x00000001405114B0
void* sub_000000014051D4C0();   // 0x000000014051D4C0
unsigned char sub_00000001405E78F0(void*);   // 0x00000001405E78F0
unsigned char sub_00000001405E79E0(void*, int);   // 0x00000001405E79E0
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_00000001409F6420(void*);   // 0x00000001409F6420
void* sub_00000001409F6480(void*);   // 0x00000001409F6480

// 0x000000014039FDF0
int sub_000000014039FDF0(UNIT* pArg1, UNIT* pArg2, int nArg3)
{
    int nLocal1 = 0;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    if (!pArg1 || !pArg2)
        return 0;
    if (UnitGetType(pArg1) && UnitGetType(pArg2) && UnitGetType(pArg2) != 1)
        return 0;
    if (sub_0000000140336790())
    {
        if (nArg3 != -1)
        {
            void* pLocal3 = sub_00000001403A8AB0(sub_000000014051D4C0());
            nLocal1 = sub_00000001405E79E0(pLocal3, nArg3);
        }
        else
            nLocal1 = sub_00000001405E78F0(sub_00000001403A8AB0(sub_000000014051D4C0()));
    }
    else
    {
        D2SkillsTxt* pLocal4;
        if (nArg3 != -1)
        {
            pLocal4 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal2, nArg3);
            if (pLocal4 && pLocal4->an24[3] & gdwBitMasks[2])
                nLocal1 = 1;
        }
        else
        {
            void* pLocal5 = sub_00000001409F6420(pArg1);
            if (pLocal5)
            {
                pLocal4 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal2, sub_00000001409D54B0(pLocal5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xEAC));
                if (pLocal4 && pLocal4->an24[3] & gdwBitMasks[2])
                    nLocal1 = 1;
            }
            void* pLocal6 = sub_00000001409F6480(pArg1);
            if (pLocal6)
            {
                pLocal4 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal2, sub_00000001409D54B0(pLocal6, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xEB5));
                if (pLocal4 && pLocal4->an24[3] & gdwBitMasks[2])
                    nLocal1 = 1;
            }
        }
    }
    if (nLocal1 == 0)
        return 0;
    int nLocal7 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xEC0);
    if (UnitGetType(pArg2) == 1)
    {
        nLocal7 = sub_00000001405114B0(nLocal7);
        if (nLocal7 == -1)
            return 0;
    }
    if (!sub_000000014050C9A0(UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xEC9), nLocal7))
        return 0;
    return 1;
}
