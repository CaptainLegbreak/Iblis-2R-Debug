// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LootFilterString;
struct Object_140856790;
struct Object_140856790_1;
struct UNIT;
struct Object_140856790_1
{
    char _unk0x00[0x20];
};
struct Object_140856790
{
    char _unk0x00[0x20];
};

bool sub_000000014036B040();   // 0x000000014036B040
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void sub_000000014084E200(unsigned char, void*, void*, int, void*, void*, void*);   // 0x000000014084E200
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140852510(int, int, void*);   // 0x0000000140852510
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_00000001409DA1E0(UNIT*, int, int);   // 0x00000001409DA1E0

// 0x0000000140856790
void sub_0000000140856790(unsigned char nArg1, UNIT* pArg2, void* pArg3, short* pArg4, int nArg5, LootFilterString* pArg6, void* pArg7, int* pArg8)
{
    if (!pArg3 || !pArg4)
        return;
    if (!sub_000000014036B040())
    {
        int nLocal1 = 0;
        int nLocal2 = 0;
        *pArg8 = 0;
        sub_000000014084E200(nArg1, pArg2, pArg4, nArg5, &nLocal1, &nLocal2, pArg8);
        int nLocal3 = sub_00000001409DA1E0(pArg2, *pArg4, nArg5);
        nLocal1 += nLocal1 * nLocal3 / 100;
        nLocal2 += nLocal2 * nLocal3 / 100;
        Object_140856790 tLocal4;
        sub_0000000140852510(nLocal1, nLocal2, &tLocal4);
        sub_0000000140387B90(pArg6, &tLocal4);
        return;
    }
    int nLocal5 = 0;
    int nLocal6 = 0;
    *pArg8 = 0;
    sub_000000014084E200(nArg1, pArg2, pArg4, nArg5, &nLocal5, &nLocal6, pArg8);
    int nLocal7 = StatsGetCurrentStat(pArg2, 25, 0);
    nLocal7 = nLocal7 > -90 ? nLocal7 : -90;
    nLocal5 += nLocal5 * nLocal7 / 100;
    nLocal6 += nLocal6 * nLocal7 / 100;
    Object_140856790_1 tLocal8;
    sub_0000000140852510(nLocal5, nLocal6, &tLocal8);
    sub_0000000140387B90(pArg6, &tLocal8);
}
