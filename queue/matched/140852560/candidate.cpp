// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LootFilterString;
struct D2SkillsTxt;
struct Object_140852560;
struct Object_140852560_1;
struct Object_140852560_2;
struct Object_140852560_2
{
    char _unk0x00[0x20];
};
struct Object_140852560_1
{
    char _unk0x00[0x20];
};
struct Object_140852560
{
    char _unk0x00[0x20];
};
struct D2SkillsTxt
{
    char _unk0x00[0x24D];
    unsigned char nSrcDamage;           // 0x24D
};

void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void sub_000000014084E200(unsigned char, void*, D2SkillsTxt*, int, int*, int*, int*);   // 0x000000014084E200
// iblis: differs the types here are placeholders, and the code is the same
int SKILLDESC_FormatValueOrRange(void*, int, int, unsigned char);   // 0x000000014084E870
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140851D60(unsigned char, void*, void*, void*, void*, void*, void*, void*, void*, void*, int, int);   // 0x0000000140851D60
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140852510(int, int, void*);   // 0x0000000140852510

// 0x0000000140852560
void sub_0000000140852560(unsigned char nArg1, void* pArg2, void* pArg3, D2SkillsTxt* pArg4, int nArg5, void* pArg6, int nArg7, int nArg8, LootFilterString* pArg9, LootFilterString* pArg10, int* pArg11, int* pArg12, unsigned char nArg13)
{
    if (!pArg3 || !pArg4 || !pArg6)
        return;
    int nLocal1 = 0;
    int nLocal2 = 0;
    *pArg11 = 0;
    *pArg12 = 0;
    if (nArg13)
        sub_000000014084E200(nArg1, pArg2, pArg4, nArg5, &nLocal1, &nLocal2, pArg11);
    *pArg12 = *pArg11;
    int nLocal3 = pArg4->nSrcDamage;
    int nLocal4 = 0;
    int nLocal5 = 0;
    int nLocal6 = 0;
    int nLocal7 = 0;
    sub_0000000140851D60(nArg1, pArg2, &nLocal4, &nLocal5, pArg11, &nLocal6, &nLocal7, pArg12, pArg3, pArg6, nArg7, nArg8);
    if (nLocal4 != 0 && nLocal5 != 0)
    {
        nLocal4 = nLocal1 + nLocal4 * nLocal3 / 128;
        nLocal5 = nLocal2 + nLocal5 * nLocal3 / 128;
    }
    if (nLocal6 != 0 && nLocal7 != 0)
    {
        nLocal6 = nLocal1 + nLocal6 * nLocal3 / 128;
        nLocal7 = nLocal2 + nLocal7 * nLocal3 / 128;
    }
    Object_140852560 tLocal8;
    if (nLocal4 == 0 && nLocal5 == 0)
    {
        sub_0000000140852510(nLocal6, nLocal7, &tLocal8);
        sub_0000000140387B90(pArg9, &tLocal8);
        *pArg11 = *pArg12;
        return;
    }
    if (nLocal6 == 0 && nLocal7 == 0)
    {
        sub_0000000140852510(nLocal4, nLocal5, &tLocal8);
        sub_0000000140387B90(pArg9, &tLocal8);
        return;
    }
    Object_140852560_1 tLocal9;
    SKILLDESC_FormatValueOrRange(&tLocal9, nLocal4, nLocal5, 0);
    sub_0000000140387B90(pArg9, &tLocal9);
    Object_140852560_2 tLocal10;
    SKILLDESC_FormatValueOrRange(&tLocal10, nLocal6, nLocal7, 0);
    sub_0000000140387B90(pArg10, &tLocal10);
}
