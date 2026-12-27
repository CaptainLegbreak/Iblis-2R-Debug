// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140541DF0;
struct Object_140541DF0_1;
struct Object_140541DF0_2;
struct Object_140541DF0
{
    void* _unk0x00[2];
};
struct Object_140541DF0_1
{
    void* _unk0x00[2];
};
struct Object_140541DF0_2
{
    char _unk0x00[0xF0];
    unsigned char aF0[1];
};

extern char g_0000000145C2B880[];   // 0x0000000145C2B880
extern char g_0000000145C2B8A8[];   // 0x0000000145C2B8A8
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern int g_0000000149965FA8[];   // 0x0000000149965FA8
extern int g_0000000149965FE4;   // 0x0000000149965FE4
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0
void sub_0000000140541C30(UNIT*, int, int);   // 0x0000000140541C30
int sub_000000014054A220(UNIT*);   // 0x000000014054A220
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
bool sub_0000000140FFCA80();   // 0x0000000140FFCA80

// 0x0000000140541DF0
void sProcessMonsterUnit(void* pArg1, int nArg2)
{
    Object_140541DF0 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000145C2B880, 1);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal3 = sub_000000014054A220((UNIT*)pArg1);
    Object_140541DF0_2* pLocal4 = (Object_140541DF0_2*)sub_00000001403A83B0(nLocal2, nLocal3);
    if (!pLocal4)
    {
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    Object_140541DF0_1 tLocal5;
    tracy::ZoneScoped(&tLocal5, g_0000000145C2B8A8, 1);
    int nLocal6 = UnitGetMode((UNIT const*)pArg1);
    unsigned int nLocal7 = 0;
    for (; nLocal7 < (unsigned int)g_0000000149965FE4; ++nLocal7)
    {
        int nLocal8 = ((int*)g_0000000149965FA8)[nLocal7];
        if (pLocal4->aF0[nLocal8 >> 3] & ((int*)gdwBitMasks)[nLocal8 & 7])
        {
            bool nLocal9 = nArg2 || nLocal8 != nLocal6 || !sub_0000000140FFCA80();
            sub_0000000140541C30((UNIT*)pArg1, nLocal8, nLocal9);
        }
    }
    sub_000000014033AAB0(&tLocal5);
    sub_000000014033AAB0(&tLocal1);
}
