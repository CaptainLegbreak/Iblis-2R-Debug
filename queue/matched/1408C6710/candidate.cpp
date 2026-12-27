// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2MonStatsTxt;
struct Object_1408C6710_1;
struct UNIT;
struct Object_1408C6710_1
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
    int n50;                                // 0x50
};
struct D2MonStatsTxt
{
    char _unk0x00[0x48];
    short n48;                              // 0x48
    char _unk0x4A[0x17A];
    short an1C4[1];                         // 0x1C4
};

void* DATATBLS_GetMonStatsTxtRecord(unsigned char, int);   // 0x00000001403A85A0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* DATATBLS_GetMonSoundsTxtRecordFromSoundId(unsigned char, int);   // 0x0000000140A8D580

// 0x00000001408C6710
int sub_00000001408C6710(UNIT* pArg1, int nArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MonStatsTxt* pLocal2 = (D2MonStatsTxt*)DATATBLS_GetMonStatsTxtRecord(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\MonSkill.cpp", 52));
    if (!pLocal2)
        return 0;
    Object_1408C6710_1* pLocal3 = (Object_1408C6710_1*)DATATBLS_GetMonSoundsTxtRecordFromSoundId(nLocal1, pLocal2->n48);
    if (!pLocal3)
        return 0;
    int nLocal4 = 0;
    for (int nLocal5 = 0; nLocal5 < 8; ++nLocal5)
    {
        if (pLocal2->an1C4[nLocal5] == nArg2)
        {
            switch (nLocal5)
            {
            case 0:
                nLocal4 = pLocal3->n44;
                break;
            case 1:
                nLocal4 = pLocal3->n48;
                break;
            case 2:
                nLocal4 = pLocal3->n4C;
                break;
            case 3:
                nLocal4 = pLocal3->n50;
            }
        }
    }
    if (nLocal4 < 0)
        return 0;
    return nLocal4;
}
