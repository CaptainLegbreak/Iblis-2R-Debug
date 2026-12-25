// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_140384160;
struct Object_1415B8DB0_1;
struct Object_1415D8460_1;
struct UNIT;
struct Object_143F7A7D0;
struct Object_143F7A7D0_1;
struct Object_143F7A7D0_2;
struct Object_143F7A7D0_3;
struct Object_143F7A7D0_4;
struct Object_143F7A7D0_5;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_143F7A7D0
{
    long long _unk0x00[16];
};
struct Object_143F7A7D0_1
{
    long long _unk0x00[16];
};
struct Object_143F7A7D0_2
{
    long long _unk0x00[6];
};
struct Object_143F7A7D0_3
{
    void* _unk0x00[2];
};
struct Object_143F7A7D0_4
{
    void* _unk0x00[2];
};
struct Object_143F7A7D0_5
{
    void* _unk0x00[2];
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* sub_0000000140366750(void*, void*);   // 0x0000000140366750
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
int DATATBLS_GetLevelThreshold(unsigned char, int, int);   // 0x0000000140924B70
int DATATBLS_GetMaxLevel(unsigned char, int);   // 0x0000000140924C10
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void sub_0000000140F44E70(void*, int, int);   // 0x0000000140F44E70
void sub_00000001415B8DB0(Object_1415B8DB0_1*, float);   // 0x00000001415B8DB0
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460

// 0x0000000143F7A7D0
void sub_0000000143F7A7D0(void* pArg1, void* pArg2)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    int nLocal3 = STATLIST_GetUnitBaseStat((UNIT*)pArg2, 12, 0);
    int nLocal4 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\CharacterStatsPanel.cpp", 589);
    unsigned char nLocal5;
    if (nLocal3 != DATATBLS_GetMaxLevel((nLocal5 = UnitGetGameVersion((UNIT const*)pArg2)), nLocal4))
    {
        nLocal1 = DATATBLS_GetLevelThreshold(nLocal5, nLocal4, nLocal3);
    }
    Object_143F7A7D0 tLocal6;
    sub_0000000140F44E70(&tLocal6, nLocal1, 128);
    nLocal2 = StatsGetCurrentStat((UNIT*)pArg2, 13, 0);
    Object_143F7A7D0_1 tLocal7;
    sub_0000000140F44E70(&tLocal7, nLocal2, 128);
    void* pLocal8 = sub_0000000140366750(pArg1, (void*)"XpProgress");
    if (pLocal8)
    {
        float fLocal12;
        if (nLocal1 > 0)
        {
            int nLocal9 = DATATBLS_GetLevelThreshold(nLocal5, nLocal4, nLocal3 - 1);
            int nLocal10 = nLocal2 - nLocal9;
            int nLocal11 = nLocal1 - nLocal9;
            fLocal12 = (float)nLocal10 / (float)nLocal11;
        }
        else
        {
            fLocal12 = 1.0f;
        }
        sub_00000001415B8DB0((Object_1415B8DB0_1*)pLocal8, fLocal12);
    }
    void* pLocal13 = sub_00000001406994F0(pArg1, (void*)"CombinedXP");
    if (pLocal13)
    {
        Object_143F7A7D0_2 tLocal14;
        unsigned char nLocal15;
        String_143E5C680(&tLocal14, &tLocal7, (unsigned long long)Allocator_143E5C680(&nLocal15));
        sub_000000014033D8E0(&tLocal14, StrGetStringByKey(Object_140384160((void*)"space")));
        sub_000000014033D8E0(&tLocal14, StrGetStringByKey(Object_140384160((void*)"ItemStats1j")));
        sub_000000014033D8E0(&tLocal14, StrGetStringByKey(Object_140384160((void*)"space")));
        sub_000000014033D8E0(&tLocal14, &tLocal6);
        Object_143F7A7D0_3 tLocal16;
        ((sub_00000001403C03E0_Pair*)(&tLocal14))->Make(&tLocal16);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal13, &tLocal16);
        FreeBuffer(*(Buffer*)(&tLocal14));
    }
    void* pLocal17 = sub_00000001406994F0(pArg1, (void*)"NextLevelXP");
    if (pLocal17)
    {
        Object_143F7A7D0_4 tLocal18;
        from_c_str((Object_140384160*)(&tLocal18), &tLocal6);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal17, &tLocal18);
    }
    void* pLocal19 = sub_00000001406994F0(pArg1, (void*)"CurrentXP");
    if (pLocal19)
    {
        Object_143F7A7D0_5 tLocal20;
        from_c_str((Object_140384160*)(&tLocal20), &tLocal7);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal19, &tLocal20);
    }
}
