// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140A99ED0;
struct Object_140A99ED0_1;
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct Object_140A99ED0
{
    char _unk0x00[0xB8];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x43F];
    unsigned char n4F8;                 // 0x4F8
    char _unk0x4F9[0xA7F];
    unsigned char nF78;                 // 0xF78
    char _unk0xF79[0x17];
    void* pF90;                         // 0xF90
    char _unk0xF98[0x230];
    unsigned char n11C8;                // 0x11C8
};
struct Object_140A99ED0_1
{
    void* _unk0x00[3];
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_00000001409481F0(void*);   // 0x00000001409481F0
void* sub_0000000140AAD260(void*, unsigned char, void*, void*);   // 0x0000000140AAD260
void sub_0000000140ABC070(void*, void*);   // 0x0000000140ABC070
void* sub_00000001419D8A80(void*, int);   // 0x00000001419D8A80

// 0x0000000140A99ED0
void DATATBLS_LoadMonSoundsTxt(unsigned char nArg1)
{
    Object_140A99ED0* pLocal1 = (Object_140A99ED0*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"Id", 17, 0, 0, &pLocal1->pF90},
        {"Attack1", 21, 0, 4, &pLocal1->n4F8},
        {"Att1Del", 2, 0, 8, nullptr},
        {"Att1Prb", 2, 0, 12, nullptr},
        {"Attack2", 21, 0, 28, &pLocal1->n4F8},
        {"Att2Del", 2, 0, 32, nullptr},
        {"Att2Prb", 2, 0, 36, nullptr},
        {"Weapon1", 21, 0, 16, &pLocal1->n4F8},
        {"Wea1Del", 2, 0, 20, nullptr},
        {"Wea1Vol", 2, 0, 24, nullptr},
        {"Weapon2", 21, 0, 40, &pLocal1->n4F8},
        {"Wea2Del", 2, 0, 44, nullptr},
        {"Wea2Vol", 2, 0, 48, nullptr},
        {"HitSound", 21, 0, 52, &pLocal1->n4F8},
        {"HitDelay", 2, 0, 56, nullptr},
        {"DeathSound", 21, 0, 60, &pLocal1->n4F8},
        {"DeaDelay", 2, 0, 64, nullptr},
        {"Skill1", 21, 0, 68, &pLocal1->n4F8},
        {"Skill2", 21, 0, 72, &pLocal1->n4F8},
        {"Skill3", 21, 0, 76, &pLocal1->n4F8},
        {"Skill4", 21, 0, 80, &pLocal1->n4F8},
        {"Footstep", 21, 0, 84, &pLocal1->n4F8},
        {"FootstepLayer", 21, 0, 88, &pLocal1->n4F8},
        {"FsCnt", 2, 0, 92, nullptr},
        {"FsOff", 2, 0, 96, nullptr},
        {"FsPrb", 2, 0, 100, nullptr},
        {"Neutral", 21, 0, 104, &pLocal1->n4F8},
        {"NeuTime", 2, 0, 108, nullptr},
        {"Init", 21, 0, 112, &pLocal1->n4F8},
        {"Taunt", 21, 0, 116, &pLocal1->n4F8},
        {"Flee", 21, 0, 120, &pLocal1->n4F8},
        {"CvtMo1", 13, 0, 124, &pLocal1->nB8},
        {"CvtMo2", 13, 0, 132, &pLocal1->nB8},
        {"CvtMo3", 13, 0, 140, &pLocal1->nB8},
        {"CvtSk1", 21, 0, 128, &pLocal1->n11C8},
        {"CvtSk2", 21, 0, 136, &pLocal1->n11C8},
        {"CvtSk3", 21, 0, 144, &pLocal1->n11C8},
        {"CvtTgt1", 13, 0, 125, &pLocal1->nB8},
        {"CvtTgt2", 13, 0, 133, &pLocal1->nB8},
        {"CvtTgt3", 13, 0, 141, &pLocal1->nB8},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->pF90 = sub_00000001419D8A80((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 0x8FD);
    Object_140A99ED0_1 tLocal2;
    sub_0000000140ABC070(&pLocal1->nF78, sub_0000000140AAD260(&tLocal2, nArg1, (void*)"monsounds", aLocal3));
    sub_00000001409481F0(&tLocal2);
}
