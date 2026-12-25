// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SeedStrc;
struct D2SkillsTxt;
struct Object_1401B5340;
struct Object_140DE6840;
struct Object_140DE6840_1;
struct UNIT;
struct Object_140DE6840_1
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    bool b14;                               // 0x14
    char _unk0x15;
    short _unk0x16;
};
struct Object_140DE6840
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct D2SkillsTxt
{
    char _unk0x00[0x190];
    int an190[1];                           // 0x190
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_0000000140491090(void*, int);   // 0x0000000140491090
int sub_0000000140912590(void*, int, unsigned short);   // 0x0000000140912590
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140AE7590(unsigned char, Object_1401B5340*, int, int, int);   // 0x0000000140AE7590
void sub_0000000140BC6210(void*, void*, void*, void*, int, void*, int, unsigned char);   // 0x0000000140BC6210
void* sub_0000000140DEB330(void*);   // 0x0000000140DEB330
int sub_0000000140E67DB0(void*, void*, void*, void*);   // 0x0000000140E67DB0

// 0x0000000140DE6840
int sub_0000000140DE6840(Object_140DE6840* pArg1, int nArg2, int nArg3, int nArg4, UNIT* pArg5, void* pArg6, void* pArg7, int nArg8)
{
    if (!pArg5 || !pArg6)
        return 0;
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->n106, nArg2);
    if (!pLocal1)
        return 0;
    int nLocal2 = sub_0000000140912590(pArg5, (unsigned int)nArg8 >> 16 & 0xFFFF, (unsigned short)(nArg8 & 0xFFFF));
    if (nLocal2 <= 0)
        return 0;
    int nLocal3 = sub_0000000140491090(UNITS_GetSeed(pArg5), 100);
    unsigned char nLocal4 = nLocal3 >= nLocal2 ? true : false;
    sub_0000000140BC6210(pArg1, pArg5, pArg6, (void*)"ApplyMirroredBladesCrushingBlow", nLocal3, (void*)"<", nLocal2, !nLocal4 ? true : false);
    if (nLocal4)
        return 0;
    Object_140DE6840_1 tLocal5;
    sub_0000000140DEB330(&tLocal5);
    tLocal5.p00 = pArg7;
    tLocal5.b14 = nArg4 == 6;
    if (nArg4 == 6)
        tLocal5.n08 = sub_0000000140AE7590(pArg1->n106, (Object_1401B5340*)pArg5, pLocal1->an190[7], nArg2, nArg3);
    else
        tLocal5.n08 = sub_0000000140AE7590(pArg1->n106, (Object_1401B5340*)pArg5, pLocal1->an190[6], nArg2, nArg3);
    tLocal5.n0C = sub_0000000140AE7590(pArg1->n106, (Object_1401B5340*)pArg5, pLocal1->an190[8], nArg2, nArg3);
    tLocal5.n10 = tLocal5.n0C;
    return sub_0000000140E67DB0(pArg1, pArg5, pArg6, &tLocal5);
}
