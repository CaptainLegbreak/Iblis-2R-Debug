// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LootFilterString;
struct D2SkillsTxt;
struct Object_140857340;
struct Object_140857340_1;
struct Object_140857340_2;
struct Object_140857340_3;
struct Object_140857340_4;
struct Object_140857340_4
{
    char _unk0x00[0x20];
};
struct Object_140857340_3
{
    char _unk0x00[0x20];
};
struct Object_140857340_2
{
    char _unk0x00[0x20];
};
struct Object_140857340_1
{
    char _unk0x00[0x20];
};
struct Object_140857340
{
    char _unk0x00[0x14];
    int an14[1];                            // 0x14
};
struct D2SkillsTxt
{
    short n00;                              // 0x00
};

void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_000000014038E6C0(unsigned char, int);   // 0x000000014038E6C0
void sub_000000014084E200(unsigned char, void*, D2SkillsTxt*, int, int*, int*, int*);   // 0x000000014084E200
// iblis: differs the types here are placeholders, and the code is the same
int SKILLDESC_FormatValueOrRange(void*, int, int, unsigned char);   // 0x000000014084E870
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140852360(unsigned char, void*, void*, void*, void*, int, int, void*, int, void*);   // 0x0000000140852360
int sub_0000000140852510(int, int, void*);   // 0x0000000140852510
int sub_0000000140AE76A0(unsigned char, void*, int, int, int);   // 0x0000000140AE76A0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140857340
void sub_0000000140857340(unsigned char nArg1, void* pArg2, void* pArg3, D2SkillsTxt* pArg4, int nArg5, LootFilterString* pArg6, LootFilterString* pArg7, int* pArg8, int* pArg9)
{
    if (!pArg3 || !pArg4)
        return;
    int nLocal1 = pArg4->n00;
    Object_140857340* pLocal2 = (Object_140857340*)sub_000000014038E6C0(nArg1, nLocal1);
    if (pLocal2)
    {
        int nLocal3 = 0;
        int nLocal4 = 0;
        *pArg8 = 0;
        int nLocal5 = sub_0000000140AE76A0(nArg1, pArg2, pLocal2->an14[0], nLocal1, nArg5);
        int nLocal6 = sub_0000000140AE76A0(nArg1, pArg2, pLocal2->an14[1], nLocal1, nArg5);
        sub_0000000140852360(nArg1, pArg2, &nLocal3, &nLocal4, pArg8, nLocal5, nLocal6, pArg3, 128, nullptr);
        int nLocal7 = 0;
        int nLocal8 = 0;
        *pArg9 = 0;
        sub_000000014084E200(nArg1, pArg2, pArg4, nArg5, &nLocal7, &nLocal8, pArg9);
        if (nLocal3 == 0 && nLocal4 == 0)
        {
            Object_140857340_1 tLocal9;
            sub_0000000140852510(nLocal7, nLocal8, &tLocal9);
            sub_0000000140387B90(pArg6, &tLocal9);
            *pArg8 = *pArg9;
            return;
        }
        if (nLocal7 == 0 && nLocal8 == 0)
        {
            Object_140857340_2 tLocal10;
            sub_0000000140852510(nLocal3, nLocal4, &tLocal10);
            sub_0000000140387B90(pArg6, &tLocal10);
            return;
        }
        Object_140857340_3 tLocal11;
        SKILLDESC_FormatValueOrRange(&tLocal11, nLocal3, nLocal4, 0);
        sub_0000000140387B90(pArg6, &tLocal11);
        Object_140857340_4 tLocal12;
        SKILLDESC_FormatValueOrRange(&tLocal12, nLocal7, nLocal8, 0);
        sub_0000000140387B90(pArg7, &tLocal12);
    }
}
