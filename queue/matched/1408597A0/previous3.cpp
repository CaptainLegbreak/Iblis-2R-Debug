// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408597A0;
struct D2SkillsTxt;
struct Object_1408597A0_2;
struct Object_1408597A0_3;
struct UNIT;
struct sub_0000000140384160_Arg;
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct Object_1408597A0_3
{
    char _unk0x00[0x100];
};
struct Object_1408597A0_2
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0x1C];
};
struct D2SkillsTxt
{
    char _unk0x00[0x110];
    short n110;                             // 0x110
};
struct Object_1408597A0
{
    char _unk0x00[0xFC];
    short anFC[1];                          // 0xFC
};

bool sub_000000014036AEC0();   // 0x000000014036AEC0
int sub_000000014036B170();   // 0x000000014036B170
int sub_0000000140381040(void*, void*, ...);   // 0x0000000140381040
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
void* sub_000000014040D240(void*, void*);   // 0x000000014040D240
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int DATATBLS_CalculateMonsterStatsByLevel(unsigned char, int, int, int, int, int, void*, int);   // 0x0000000140A8D820
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* StrGetStringByKey(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value

// 0x00000001408597A0
void sub_00000001408597A0(UNIT* pArg1, void* pArg2, int nArg3, D2SkillsTxt* pArg4, unsigned short nArg5, int nArg6, int nArg7, int nArg8)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_1408597A0* pLocal2 = (Object_1408597A0*)sub_00000001403A85A0(nLocal1, pArg4->n110);
    if (!pLocal2)
        return;
    int nLocal3 = sub_000000014036AEC0();
    Object_1408597A0_2 tLocal4 = {};
    int nLocal5 = pLocal2->anFC[nLocal3];
    int nLocal6 = sub_000000014036B170();
    if (!DATATBLS_CalculateMonsterStatsByLevel(nLocal1, nArg6, nLocal6, nLocal3, nLocal5, 8, &tLocal4, 0))
        return;
    int nLocal7 = tLocal4.n14;
    int nLocal8 = tLocal4.n18;
    nLocal7 += nArg7;
    nLocal8 += nArg8;
    Object_1408597A0_3 tLocal9;
    sub_0000000140381040(&tLocal9, sub_0000000140F44550(nArg5), nLocal7, nLocal8);
    sub_000000014040D240(pArg2, &tLocal9);
    sub_000000014040D240(pArg2, StrGetStringByKey(sub_0000000140384160_Arg((void*)"newline")));
}
