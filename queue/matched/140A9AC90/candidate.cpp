// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140A9AA40;
struct Object_140A9AC90;
struct Object_140A9AC90_1;
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct Object_140A9AC90
{
    char _unk0x00[0xB8];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0xEDF];
    unsigned char nF98;                 // 0xF98
    char _unk0xF99[0x17];
    void* pFB0;                         // 0xFB0
    char _unk0xFB8[0x210];
    unsigned char n11C8;                // 0x11C8
    char _unk0x11C9[0x277];
    unsigned char n1440;                // 0x1440
};
struct Object_140A9AC90_1
{
    void* _unk0x00[3];
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_00000001409481B0(void*);   // 0x00000001409481B0
void sub_0000000140A9AA40(unsigned char, void*, Object_140A9AA40*, int, void*, int);   // 0x0000000140A9AA40
void* sub_0000000140AACD00(void*, unsigned char, void*, void*);   // 0x0000000140AACD00
void sub_0000000140ABBFB0(void*, void*);   // 0x0000000140ABBFB0
void* sub_00000001419D8A80(void*, int);   // 0x00000001419D8A80

// 0x0000000140A9AC90
void DATATBLS_LoadMonStats2Txt(unsigned char nArg1)
{
    Object_140A9AC90* pLocal1 = (Object_140A9AC90*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"Id", 17, 0, 0, &pLocal1->pFB0},
        {"Height", 4, 0, 11, nullptr},
        {"overlayHeight", 4, 0, 12, nullptr},
        {"pixHeight", 4, 0, 13, nullptr},
        {"SizeX", 4, 0, 8, nullptr},
        {"SizeY", 4, 0, 9, nullptr},
        {"spawnCol", 4, 0, 10, nullptr},
        {"MeleeRng", 4, 0, 14, nullptr},
        {"BaseW", 9, 0, 16, nullptr},
        {"HitClass", 4, 0, 20, nullptr},
        {"HDv", 26, 0, 0, (void*)sub_0000000140A9AA40},
        {"TRv", 26, 0, 1, (void*)sub_0000000140A9AA40},
        {"LGv", 26, 0, 2, (void*)sub_0000000140A9AA40},
        {"Rav", 26, 0, 3, (void*)sub_0000000140A9AA40},
        {"Lav", 26, 0, 4, (void*)sub_0000000140A9AA40},
        {"RHv", 26, 0, 5, (void*)sub_0000000140A9AA40},
        {"LHv", 26, 0, 6, (void*)sub_0000000140A9AA40},
        {"SHv", 26, 0, 7, (void*)sub_0000000140A9AA40},
        {"S1v", 26, 0, 8, (void*)sub_0000000140A9AA40},
        {"S2v", 26, 0, 9, (void*)sub_0000000140A9AA40},
        {"S3v", 26, 0, 10, (void*)sub_0000000140A9AA40},
        {"S4v", 26, 0, 11, (void*)sub_0000000140A9AA40},
        {"S5v", 26, 0, 12, (void*)sub_0000000140A9AA40},
        {"S6v", 26, 0, 13, (void*)sub_0000000140A9AA40},
        {"S7v", 26, 0, 14, (void*)sub_0000000140A9AA40},
        {"S8v", 26, 0, 15, (void*)sub_0000000140A9AA40},
        {"HD", 29, 0, 232, nullptr},
        {"TR", 29, 1, 232, nullptr},
        {"LG", 29, 2, 232, nullptr},
        {"RA", 29, 3, 232, nullptr},
        {"LA", 29, 4, 232, nullptr},
        {"RH", 29, 5, 232, nullptr},
        {"LH", 29, 6, 232, nullptr},
        {"SH", 29, 7, 232, nullptr},
        {"S1", 29, 8, 232, nullptr},
        {"S2", 29, 9, 232, nullptr},
        {"S3", 29, 10, 232, nullptr},
        {"S4", 29, 11, 232, nullptr},
        {"S5", 29, 12, 232, nullptr},
        {"S6", 29, 13, 232, nullptr},
        {"S7", 29, 14, 232, nullptr},
        {"S8", 29, 15, 232, nullptr},
        {"TotalPieces", 4, 0, 236, nullptr},
        {"mDT", 29, 0, 240, nullptr},
        {"mNU", 29, 1, 240, nullptr},
        {"mWL", 29, 2, 240, nullptr},
        {"mGH", 29, 3, 240, nullptr},
        {"mA1", 29, 4, 240, nullptr},
        {"mA2", 29, 5, 240, nullptr},
        {"mBL", 29, 6, 240, nullptr},
        {"mSC", 29, 7, 240, nullptr},
        {"mS1", 29, 8, 240, nullptr},
        {"mS2", 29, 9, 240, nullptr},
        {"mS3", 29, 10, 240, nullptr},
        {"mS4", 29, 11, 240, nullptr},
        {"mDD", 29, 12, 240, nullptr},
        {"mKB", 29, 13, 240, nullptr},
        {"mSQ", 29, 14, 240, nullptr},
        {"mRN", 29, 15, 240, nullptr},
        {"dDT", 4, 0, 244, nullptr},
        {"dNU", 4, 0, 245, nullptr},
        {"dWL", 4, 0, 246, nullptr},
        {"dGH", 4, 0, 247, nullptr},
        {"dA1", 4, 0, 248, nullptr},
        {"dA2", 4, 0, 249, nullptr},
        {"dBL", 4, 0, 250, nullptr},
        {"dSC", 4, 0, 251, nullptr},
        {"dS1", 4, 0, 252, nullptr},
        {"dS2", 4, 0, 253, nullptr},
        {"dS3", 4, 0, 254, nullptr},
        {"dS4", 4, 0, 255, nullptr},
        {"dDD", 4, 0, 256, nullptr},
        {"dKB", 4, 0, 257, nullptr},
        {"dSQ", 4, 0, 258, nullptr},
        {"dRN", 4, 0, 259, nullptr},
        {"A1mv", 29, 4, 260, nullptr},
        {"A2mv", 29, 5, 260, nullptr},
        {"SCmv", 29, 7, 260, nullptr},
        {"S1mv", 29, 8, 260, nullptr},
        {"S2mv", 29, 9, 260, nullptr},
        {"S3mv", 29, 10, 260, nullptr},
        {"S4mv", 29, 11, 260, nullptr},
        {"noGfxHitTest", 29, 0, 4, nullptr},
        {"htTop", 3, 0, 270, nullptr},
        {"htLeft", 3, 0, 272, nullptr},
        {"htWidth", 3, 0, 274, nullptr},
        {"htHeight", 3, 0, 276, nullptr},
        {"restore", 4, 0, 293, nullptr},
        {"automapCel", 2, 0, 280, nullptr},
        {"noMap", 29, 1, 4, nullptr},
        {"noOvly", 29, 2, 4, nullptr},
        {"isSel", 29, 3, 4, nullptr},
        {"alSel", 29, 4, 4, nullptr},
        {"noSel", 29, 5, 4, nullptr},
        {"shiftSel", 29, 6, 4, nullptr},
        {"corpseSel", 29, 7, 4, nullptr},
        {"revive", 29, 8, 4, nullptr},
        {"limitCorpses", 29, 21, 4, nullptr},
        {"isAtt", 29, 9, 4, nullptr},
        {"large", 29, 11, 4, nullptr},
        {"small", 29, 10, 4, nullptr},
        {"soft", 29, 12, 4, nullptr},
        {"critter", 29, 13, 4, nullptr},
        {"inert", 29, 17, 4, nullptr},
        {"objCol", 29, 18, 4, nullptr},
        {"deadCol", 29, 19, 4, nullptr},
        {"unflatDead", 29, 20, 4, nullptr},
        {"shadow", 29, 14, 4, nullptr},
        {"noUniqueShift", 29, 15, 4, nullptr},
        {"compositeDeath", 29, 16, 4, nullptr},
        {"localBlood", 4, 0, 284, nullptr},
        {"bleed", 4, 0, 285, nullptr},
        {"light", 4, 0, 286, nullptr},
        {"light-r", 4, 0, 287, nullptr},
        {"light-g", 4, 0, 288, nullptr},
        {"light-b", 4, 0, 289, nullptr},
        {"Utrans", 4, 0, 290, nullptr},
        {"Utrans(N)", 4, 0, 291, nullptr},
        {"Utrans(H)", 4, 0, 292, nullptr},
        {"InfernoLen", 4, 0, 264, nullptr},
        {"InfernoAnim", 4, 0, 265, nullptr},
        {"InfernoRollback", 4, 0, 266, nullptr},
        {"ResurrectMode", 13, 0, 267, &pLocal1->nB8},
        {"ResurrectSkill", 22, 0, 268, &pLocal1->n11C8},
        {"SpawnUniqueMod", 22, 0, 294, &pLocal1->n1440},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->pFB0 = sub_00000001419D8A80((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 0xA0B);
    Object_140A9AC90_1 tLocal2;
    sub_0000000140ABBFB0(&pLocal1->nF98, sub_0000000140AACD00(&tLocal2, nArg1, (void*)"monstats2", aLocal3));
    sub_00000001409481B0(&tLocal2);
}
