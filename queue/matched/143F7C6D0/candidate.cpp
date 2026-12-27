// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2MonStatsTxt;
struct Object_143F7C6D0_1;
struct Object_143F7C6D0_2;
struct Object_143F7C6D0_3;
struct Object_143F7C6D0_4;
struct Object_143F7C6D0_5;
struct UNIT;
struct Object_143F7C6D0_5
{
    char _unk0x00[0x10];
};
struct Object_143F7C6D0_4
{
    char _unk0x00[0x10];
};
struct Object_143F7C6D0_3
{
    char _unk0x00[0x100];
};
struct Object_143F7C6D0_2
{
    char _unk0x00[0x10];
};
struct Object_143F7C6D0_1
{
    char sz00[256];
};
struct D2MonStatsTxt
{
    char _unk0x00[0x36];
    short n36;                              // 0x36
};

extern char g_00000001489CEA69[];   // 0x00000001489CEA69
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void* sub_0000000140352A80(void*, void*, void*);   // 0x0000000140352A80
int sub_0000000140381040(void*, void*, ...);   // 0x0000000140381040
// iblis: differs the types here are placeholders, and the code is the same
void* from_c_str(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
unsigned int sub_000000014039CF70(UNIT*);   // 0x000000014039CF70
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
void* sub_000000014040D1B0(void*, void*);   // 0x000000014040D1B0
unsigned short sub_0000000140488EC0(int);   // 0x0000000140488EC0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001404D02D0(void*);   // 0x00000001404D02D0
int sub_0000000140849F70(UNIT*, unsigned char);   // 0x0000000140849F70
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* StrGetStringByKey(void*);   // 0x0000000140F44630
int sub_0000000143FBE470(int);   // 0x0000000143FBE470

// 0x0000000143F7C6D0
void* sub_0000000143F7C6D0(void* pArg1, void* pArg2, UNIT* pArg3, unsigned char nArg4)
{
    int nLocal1 = 0;
    nLocal1 = nArg4 ? sub_0000000143FBE470(sub_0000000140849F70(pArg3, 1)) : sub_0000000143FBE470(sub_0000000140849F70(pArg3, 0));
    if (nLocal1 == 0)
    {
        unsigned char nLocal2;
        String_143E5C680(pArg2, (void const*)g_00000001489CEA69, (unsigned long long)Allocator_143E5C680(&nLocal2));
        return pArg2;
    }
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg3);
    int nLocal4 = 95;
    int nLocal5 = 5;
    nLocal1 = *(int*)sub_0000000140352A80(&nLocal1, &nLocal5, &nLocal4);
    unsigned short nLocal6 = sub_0000000140488EC0(sub_000000014039CF70(pArg3));
    D2MonStatsTxt* monsterStats = (D2MonStatsTxt*)sub_00000001403A85A0(nLocal3, (short)nLocal6);
#line 878 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\CharacterStatsPanel.cpp"
    D2_ASSERT(monsterStats);
    Object_143F7C6D0_1 tLocal7 = { "" };
    int nLocal8 = nLocal1;
    void* pLocal9 = sub_00000001404D02D0(sub_0000000140F44550(monsterStats->n36));
    Object_143F7C6D0_2 tLocal10;
    Object_143F7C6D0_2* pLocal11 = &tLocal10;
    void* pLocal12 = StrGetStringByKey(from_c_str(pLocal11, (void*)"charmonsterX"));
    Object_143F7C6D0_3 tLocal13;
    sub_0000000140381040(&tLocal13, pLocal12, pLocal9, nLocal8);
    sub_000000014040D1B0(&tLocal7, &tLocal13);
    Object_143F7C6D0_4 tLocal14;
    Object_143F7C6D0_4* pLocal15 = &tLocal14;
    sub_000000014040D1B0(&tLocal7, StrGetStringByKey(from_c_str(pLocal15, (void*)"newline")));
    Object_143F7C6D0_5 tLocal16;
    Object_143F7C6D0_5* pLocal17 = &tLocal16;
    sub_000000014040D1B0(&tLocal7, StrGetStringByKey(from_c_str(pLocal17, (void*)"charavghit")));
    unsigned char nLocal18;
    String_143E5C680(pArg2, (void const*)(&tLocal7), (unsigned long long)Allocator_143E5C680(&nLocal18));
    return pArg2;
}
