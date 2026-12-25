// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140FA54B0;
struct Object_140FA54B0_1;
struct Object_140FA54B0_2;
struct Object_140FA54B0_3;
struct Object_140FA54B0
{
    long long _unk0x00[23];
};
struct Object_140FA54B0_1
{
    long long _unk0x00[23];
};
struct Object_140FA54B0_2
{
    char _unk0x00[0xB80];
    int aB80[16];
    unsigned char aBC0[32];
    int aBE0[16];
    int aC20[16];
    int nC60;                           // 0xC60
};
struct Object_140FA54B0_3
{
    char _unk0x00[0xB80];
    int aB80[16];
    unsigned char aBC0[32];
    int aBE0[16];
    int aC20[16];
    int nC60;                           // 0xC60
};

bool sub_000000014066A300(void*, void*);   // 0x000000014066A300

// 0x0000000140FA54B0
bool sub_0000000140FA54B0(Object_140FA54B0_2* pArg1, Object_140FA54B0_3* pArg2)
{
    int nLocal1 = 0;
    for (; nLocal1 < 16; ++nLocal1)
    {
        if (sub_000000014066A300(&((Object_140FA54B0*)pArg1)[nLocal1], &((Object_140FA54B0_1*)pArg2)[nLocal1]) || pArg1->aB80[nLocal1] != pArg2->aB80[nLocal1] || pArg1->aBC0[nLocal1] != pArg2->aBC0[nLocal1] || pArg1->aBE0[nLocal1] != pArg2->aBE0[nLocal1] || pArg1->aC20[nLocal1] != pArg2->aC20[nLocal1])
        {
            return false;
        }
    }
    return pArg1->nC60 == pArg2->nC60;
}
