// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ROOM;
struct D2GameStrc;
struct Object_140BCA880_1;
struct D2MonsterRegionStrc;
struct Object_140BCA880_3;
struct Object_140BCA880_4;
struct Object_140BCA880_4
{
    char _unk0x00[0x3C];
    unsigned char an3C[1];                  // 0x3C
    char _unk0x3D[0x17];
    short n54;                              // 0x54
};
struct Object_140BCA880_3
{
    short n00;                              // 0x00
    unsigned char n02;                      // 0x02
    char _unk0x03[0x31];
};
struct D2MonsterRegionStrc
{
    char _unk0x00[0x10];
    unsigned char nMonsters;            // 0x10
    unsigned char n11;                      // 0x11
    char _unk0x12[0x2];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x2AB];
    int nLevel;                         // 0x2C0
};
struct Object_140BCA880_1
{
    char _unk0x00[0x3D];
    unsigned char n3D;                      // 0x3D
    char _unk0x3E[0x64];
    short anA2[1];                          // 0xA2
};
struct D2GameStrc
{
    char _unk0x00[0x104];
    unsigned char bDifficultyLevel;     // 0x104
    char _unk0x105[0x1];
    unsigned char gameVersion;          // 0x106
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern short g_00000001499C32AC;   // 0x00000001499C32AC
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140491100(void*, int);   // 0x0000000140491100
void* sub_000000014090DF90(ROOM*);   // 0x000000014090DF90
// iblis: differs the types here are placeholders, and the code is the same
void* DATATBLS_GetLevelsTxtRecord(unsigned char, int);   // 0x00000001409AF180

// 0x0000000140BCA880
int sub_0000000140BCA880(D2GameStrc* pArg1, D2MonsterRegionStrc* pArg2, ROOM* pArg3, void** pArg4, unsigned char nArg5, int nArg6)
{
    void* pLocal1 = sub_000000014090DF90(pArg3);
    if (nArg6 != 0 && !pArg1->bDifficultyLevel)
    {
        Object_140BCA880_1* pLocal2 = (Object_140BCA880_1*)DATATBLS_GetLevelsTxtRecord(pArg1->gameVersion, pArg2->nLevel);
        if (pLocal2->n3D)
        {
            int nLocal3 = sub_0000000140491100(pLocal1, pLocal2->n3D);
            int nLocal4 = pLocal2->anA2[nLocal3];
            *pArg4 = sub_00000001403A85A0(pArg1->gameVersion, nLocal4);
            return nLocal4;
        }
        *pArg4 = nullptr;
        return 0;
    }
    if (!pArg2->nMonsters)
    {
        *pArg4 = nullptr;
        return 0;
    }
    int nLocal5 = sub_0000000140491100(pLocal1, pArg2->n11) + 1;
    Object_140BCA880_3* pLocal6 = (Object_140BCA880_3*)(&pArg2->n14);
    for (int nLocal7 = 0; nLocal7 < pArg2->nMonsters; ++nLocal7)
    {
        nLocal5 -= pLocal6->n02;
        if (nLocal5 <= 0)
            break;
        ++pLocal6;
    }
    short nLocal8 = pLocal6->n00;
    Object_140BCA880_4* pLocal9 = (Object_140BCA880_4*)sub_00000001403A85A0(pArg1->gameVersion, nLocal8);
    if (pLocal9 && pLocal9->n54 >= 0 && pLocal9->an3C[2] & gdwBitMasks[7] && sub_0000000140491090(pLocal1, 100) > nArg5)
        nLocal8 = pLocal9->n54;
    if (g_00000001499C32AC != -1)
        nLocal8 = g_00000001499C32AC;
    *pArg4 = sub_00000001403A85A0(pArg1->gameVersion, nLocal8);
    return nLocal8;
}
