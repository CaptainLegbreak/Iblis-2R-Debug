// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct LootFilterString;
struct D2SkillsTxt;
struct UNIT;
struct Object_140854370;
struct Object_140854370_2;
struct Object_140854370
{
    int n00;                            // 0x00
};
struct D2SkillsTxt
{
    char _unk0x00[0x24D];
    unsigned char nSrcDamage;           // 0x24D
};
struct Object_140854370_2
{
    long long _unk0x00[4];
};

void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void sub_000000014084E200(unsigned char, void*, D2SkillsTxt*, int, int*, int*, int*);   // 0x000000014084E200
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140852510(int, int, void*);   // 0x0000000140852510
void sub_0000000140853940(unsigned char, UNIT*, int*, int*, int*, int, int, void*, int, UNIT*);   // 0x0000000140853940
// iblis: differs the caller passes 4 bytes

// 0x0000000140854370
void SKILLDESC_DrawSkillDamage(unsigned char nArg1, void* pArg2, void* pArg3, D2SkillsTxt* pArg4, int nArg5, void* pArg6, void*, Object_140854370* pArg8)
{
    if (!pArg3 || !pArg4)
    {
        return;
    }
    int nLocal1 = 0;
    int nLocal2 = 0;
    pArg8->n00 = 0;
    int nLocal3 = pArg4->nSrcDamage;
    int nLocal4;
    int nLocal5;
    sub_0000000140853940(nArg1, (UNIT*)pArg2, &nLocal4, &nLocal5, (int*)pArg8, 0, 0, pArg3, 0, 0);
    nLocal1 += nLocal4 * nLocal3 / 128;
    nLocal2 += nLocal5 * nLocal3 / 128;
    sub_000000014084E200(nArg1, pArg2, (D2SkillsTxt*)pArg4, nArg5, &nLocal1, &nLocal2, (int*)pArg8);
    Object_140854370_2 tLocal6;
    sub_0000000140852510(nLocal1, nLocal2, &tLocal6);
    sub_0000000140387B90((LootFilterString*)pArg6, &tLocal6);
}
