// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408B3210;
struct Object_1408B3210_1;
struct Object_1408B3210_2;
struct D2ItemsTxt;
struct Object_1408B3210_4;
struct Object_1408B3210_5;
struct Object_1409D5AE0;
struct UNIT;
struct Object_1408B3210_5
{
    char _unk0x00[0x10];
};
struct Object_1408B3210_4
{
    char _unk0x00[0x400];
};
struct D2ItemsTxt
{
    char _unk0x00[0x120];
    unsigned char n120;                     // 0x120
};
struct Object_1408B3210_2
{
    char _unk0x00[0x400];
};
struct Object_1408B3210_1
{
    char _unk0x00[0x10];
};
struct Object_1408B3210
{
    char _unk0x00[0x45];
    unsigned char n45;                      // 0x45
};

int sub_0000000140367E00();   // 0x0000000140367E00
void* from_c_str(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_000000014038E4C0(unsigned char, int);   // 0x000000014038E4C0
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* sub_0000000140406D30(char*, int);   // 0x0000000140406D30
void* sub_000000014040D210(void*, void*);   // 0x000000014040D210
void* sub_000000014040D2A0(void*, void*);   // 0x000000014040D2A0
int sub_00000001404C72F0(void*, void*, ...);   // 0x00000001404C72F0
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
int sub_00000001409D94A0(unsigned char, int, int);   // 0x00000001409D94A0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* StrGetStringByKey(void*);   // 0x0000000140F44630
void* sub_0000000143776810(void*, void*);   // 0x0000000143776810

// 0x00000001408B3210
void sub_00000001408B3210(UNIT* pArg1, void* pArg2, D2ItemsTxt* pArg3)
{
    int nLocal1 = StatsGetCurrentStat(pArg1, 20, 0);
    UNIT* pLocal2 = UnitGetControl(sub_0000000140367E00());
    if (pLocal2)
    {
        unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pLocal2);
        Object_1408B3210* pLocal4 = (Object_1408B3210*)sub_000000014038E4C0(nLocal3, UnitGetClassEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp", 633));
        nLocal1 += pLocal4->n45;
        Object_1409D5AE0* pLocal5 = (Object_1409D5AE0*)sub_00000001409D4A80(pLocal2, 117, 0);
        if (pLocal5 && StatsGetState_1409D1C80(pLocal2, 101))
        {
            int nLocal6 = SkillsGetLevel(pLocal2, pLocal5, 1, 0);
            nLocal1 += sub_00000001409D94A0(nLocal3, nLocal6, 117);
        }
        if (nLocal1 > 75)
            nLocal1 = 75;
    }
    if (nLocal1 != 0)
    {
        void* pLocal7 = nullptr;
        Object_1408B3210_1 tLocal8;
        Object_1408B3210_1* pLocal9 = &tLocal8;
        Object_1408B3210_2 tLocal10;
        sub_000000014040D2A0(&tLocal10, StrGetStringByKey(from_c_str(pLocal9, (void*)"ItemStats1r")));
        pLocal7 = sub_0000000143776810(&tLocal10, (void*)"%d");
        if (nLocal1 > pArg3->n120 && pLocal7)
            sub_0000000140406D30((char*)pLocal7, 3);
        Object_1408B3210_4 tLocal11;
        sub_00000001404C72F0(&tLocal11, &tLocal10, nLocal1);
        sub_000000014040D210(pArg2, &tLocal11);
        Object_1408B3210_5 tLocal12;
        Object_1408B3210_5* pLocal13 = &tLocal12;
        sub_000000014040D210(pArg2, StrGetStringByKey(from_c_str(pLocal13, (void*)"newline")));
    }
}
