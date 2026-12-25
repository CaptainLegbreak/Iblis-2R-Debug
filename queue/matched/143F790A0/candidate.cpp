// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_140384160;
struct Object_1415D8460_1;
struct UNIT;
struct Object_143F790A0;
struct Object_143F790A0_1;
struct Object_143F790A0_2;
struct Object_143F790A0_3;
struct Object_143F790A0_4;
struct Object_143F790A0_5;
struct Object_143F790A0_6;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_143F790A0
{
    void* _unk0x00[2];
};
struct Object_143F790A0_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_143F790A0_2
{
    long long _unk0x00[32];
};
struct Object_143F790A0_3
{
    void* _unk0x00[2];
};
struct Object_143F790A0_4
{
    void* _unk0x00[6];
};
struct Object_143F790A0_5
{
    void* _unk0x00[2];
};
struct Object_143F790A0_6
{
    void* _unk0x00[2];
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_000000014038E4C0(unsigned char, int);   // 0x000000014038E4C0
void* sub_000000014050BF60(UNIT*);   // 0x000000014050BF60
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
int sub_0000000140F7B5A0(void*, void*, int, void*);   // 0x0000000140F7B5A0
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void* sub_000000014376F6D0(void*, int);   // 0x000000014376F6D0

// 0x0000000143F790A0
void sub_0000000143F790A0(void* pArg1, void* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg2);
    void* pLocal2 = sub_00000001406994F0(pArg1, (void*)"CharacterName");
    Object_143F790A0 tLocal3;
    from_c_str((Object_140384160*)(&tLocal3), sub_000000014050BF60((UNIT*)pArg2));
    sub_00000001415D8460((Object_1415D8460_1*)pLocal2, &tLocal3);
    int nLocal4 = STATLIST_GetUnitBaseStat((UNIT*)pArg2, 12, 0);
    Object_143F790A0_1* pLocal5 = (Object_143F790A0_1*)sub_000000014038E4C0(nLocal1, UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\CharacterStatsPanel.cpp", 279));
    void* pLocal6 = sub_00000001406994F0(pArg1, (void*)"FullClassInfo");
    if (pLocal6)
    {
        void* pLocal7 = StrGetStringByKey(Object_140384160(&pLocal5->n20));
        void* pLocal8 = StrGetStringByKey(Object_140384160((void*)"LevelAndClassDescription"));
        Object_143F790A0_2 tLocal9;
        sub_0000000140F7B5A0(&tLocal9, pLocal8, nLocal4, pLocal7);
        Object_143F790A0_3 tLocal10;
        from_c_str((Object_140384160*)(&tLocal10), &tLocal9);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal6, &tLocal10);
        return;
    }
    void* pLocal11 = sub_00000001406994F0(pArg1, (void*)"Level");
    Object_143F790A0_4 tLocal13;
    void* pLocal12 = sub_000000014376F6D0(&tLocal13, nLocal4);
    Object_143F790A0_5 tLocal14;
    ((sub_00000001403C03E0_Pair*)pLocal12)->Make(&tLocal14);
    sub_00000001415D8460((Object_1415D8460_1*)pLocal11, &tLocal14);
    FreeBuffer(*(Buffer*)(&tLocal13));
    void* pLocal15 = sub_00000001406994F0(pArg1, (void*)"ClassInfo");
    Object_143F790A0_6 tLocal16;
    from_c_str((Object_140384160*)(&tLocal16), StrGetStringByKey(Object_140384160(&pLocal5->n20)));
    sub_00000001415D8460((Object_1415D8460_1*)pLocal15, &tLocal16);
}
