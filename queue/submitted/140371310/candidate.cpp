// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

struct Buffer;
struct D2ClientGlobalsStrc;
struct LootFilterString;
struct UNIT;
struct Object_140371310;
struct Object_140371310_1;
struct Object_140371310_2;
struct Object_140371310_3;
struct Object_140371310_4;
struct Object_140371310_5;
struct Object_140371310_6;
struct Object_140371310_7;
struct Object_140371310_8;
struct Object_140371310_9;
struct Object_140371310_10;
struct Object_140371310_11;
struct Object_140371310_12;
struct Object_140371310_13;
struct Object_140371310_14;
struct Text16;
struct Text21;
struct Text22;
struct Text25;
struct Text26;
struct Element_140377AF0
{
    Element_140377AF0(const Text16*, void*);   // 0x0000000140377AF0
    Element_140377AF0(const Text21*, void*);   // 0x0000000140377CD0
    Element_140377AF0(const Text25*, void*);   // 0x0000000140377EB0
    Element_140377AF0(const Text22*, void*);   // 0x0000000140377D70
    Element_140377AF0(const Text26*, void*);   // 0x0000000140377F50
    ~Element_140377AF0();   // 0x000000014033A980
    void* _unk0x00;
    char _unk0x08[72];
};
struct Object_140371310
{
    long long _unk0x00[5];
};
struct Object_140371310_1
{
    unsigned char _unk0x00;
    unsigned char n01;                  // 0x01
    unsigned char _unk0x02;
};
struct Object_140371310_2
{
    long long _unk0x00[5];
};
struct Object_140371310_3
{
    long long _unk0x00[5];
};
struct Object_140371310_4
{
    long long _unk0x00[5];
};
struct Object_140371310_5
{
    long long _unk0x00[5];
};
struct Object_140371310_6
{
    long long _unk0x00[5];
};
struct Object_140371310_7
{
    long long _unk0x00[5];
};
struct Object_140371310_8
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_140371310_9
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140371310_10
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x5A];
    unsigned char n6A;                  // 0x6A
    char _unk0x6B[0x95];
    Object_140371310_11* p100;          // 0x100
};
struct Object_140371310_11
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_140371310_12
{
    char _unk0x00[0x8];
    unsigned short a08[1];
};
struct Object_140371310_13
{
    char _unk0x00[0x8];
    unsigned short a08[1];
};
struct Object_140371310_14
{
    void* _unk0x00[3];
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140339590(void*);   // 0x0000000140339590
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000140339E70(void*, void*);   // 0x0000000140339E70
void sub_0000000140339ED0(void*, std::initializer_list<Element_140377AF0>, void*);   // 0x0000000140339ED0
// iblis: differs a list of elements is passed
void sub_000000014033A9C0(void*);   // 0x000000014033A9C0
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_000000014038E4C0(unsigned char, int);   // 0x000000014038E4C0
void* sub_000000014038E6C0(unsigned char, int);   // 0x000000014038E6C0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550

// 0x0000000140371310
void* sub_0000000140371310(void* pArg1)
{
    Object_140371310 tLocal1;
    Object_140371310_1 tLocal2;
    String_143E5C680(&tLocal1, (void const*)"Not Specified", (unsigned long long)Allocator_143E5C680(&tLocal2));
    Object_140371310_2 tLocal3;
    D2Value1414FAA90Strc(&tLocal3, &tLocal1);
    Object_140371310_3 tLocal4;
    D2Value1414FAA90Strc(&tLocal4, &tLocal1);
    Object_140371310_4 tLocal5;
    D2Value1414FAA90Strc(&tLocal5, &tLocal1);
    Object_140371310_5 tLocal6;
    D2Value1414FAA90Strc(&tLocal6, &tLocal1);
    Object_140371310_6 tLocal7;
    D2Value1414FAA90Strc(&tLocal7, &tLocal1);
    Object_140371310_7 tLocal8;
    D2Value1414FAA90Strc(&tLocal8, &tLocal1);
    Object_140371310_10* pLocal9 = (Object_140371310_10*)sub_000000014039CEC0(sub_0000000140367E00());
    if (pLocal9)
    {
        int nLocal10 = UnitGetClassEx((UNIT*)pLocal9, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Game.cpp", 0x829);
        unsigned char nLocal11 = ((Object_140371310_8*)GetGlobalInitParams())->n9CF;
        Object_140371310_9* pLocal12 = (Object_140371310_9*)sub_000000014038E4C0(nLocal11, nLocal10);
        sub_0000000140387B90((LootFilterString*)(&tLocal3), &pLocal12->n20);
        void* aLocal13[] = { (void*)"EVENTTYPE_NONE", (void*)"EVENTTYPE_ATTACK", (void*)"EVENTTYPE_MISSILE", (void*)"EVENTTYPE_SOUND", (void*)"EVENTTYPE_DOSKILL" };
        void* aLocal14[] = { (void*)"PMODE_DEATH", (void*)"PMODE_NEUTRAL", (void*)"PMODE_WALK", (void*)"PMODE_RUN", (void*)"PMODE_GETHIT", (void*)"PMODE_TOWNNEUTRAL", (void*)"PMODE_TOWNWALK", (void*)"PMODE_ATTACK1", (void*)"PMODE_ATTACK2", (void*)"PMODE_BLOCK", (void*)"PMODE_CAST", (void*)"PMODE_THROW", (void*)"PMODE_KICK", (void*)"PMODE_SKILL1", (void*)"PMODE_SKILL2", (void*)"PMODE_SKILL3", (void*)"PMODE_SKILL4", (void*)"PMODE_DEAD", (void*)"PMODE_SEQUENCE", (void*)"PMODE_KNOCKBACK" };
        void* aLocal15[] = { (void*)"MISSILE_NOCOLLIDE", (void*)"MISSILE_PLAYERKILL", (void*)"MISSILE_MONSTERKILL", (void*)"MISSILE_ALLKILL", (void*)"MISSILE_NOKILL", (void*)"MISSILE_SAFE", (void*)"MISSILE_BARRIERCOLLIDE", (void*)"MISSILE_MISSILEKILL", (void*)"MISSILE_WALLKILL" };
        sub_0000000140387B90((LootFilterString*)(&tLocal6), aLocal13[(unsigned int)pLocal9->n6A]);
        sub_0000000140387B90((LootFilterString*)(&tLocal4), aLocal14[pLocal9->n0C]);
        sub_0000000140387B90((LootFilterString*)(&tLocal5), aLocal15[pLocal9->n0C]);
        unsigned char nLocal16 = pLocal9->p100 && pLocal9->p100->p08 ? true : false;
        unsigned char nLocal17 = pLocal9->p100 && pLocal9->p100->p10 ? true : false;
        if (nLocal16)
        {
            int nLocal18 = sub_00000001409D54B0(pLocal9->p100->p08, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Game.cpp", 0x85E);
            Object_140371310_12* pLocal19 = (Object_140371310_12*)sub_000000014038E6C0(((Object_140371310_8*)GetGlobalInitParams())->n9CF, nLocal18);
            sub_0000000140387B90((LootFilterString*)(&tLocal7), sub_0000000140F44550(pLocal19->a08[0]));
        }
        if (nLocal17)
        {
            int nLocal20 = sub_00000001409D54B0(pLocal9->p100->p10, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Game.cpp", 0x865);
            Object_140371310_13* pLocal21 = (Object_140371310_13*)sub_000000014038E6C0(((Object_140371310_8*)GetGlobalInitParams())->n9CF, nLocal20);
            sub_0000000140387B90((LootFilterString*)(&tLocal8), sub_0000000140F44550(pLocal21->a08[0]));
        }
    }
    Object_140371310_14 tLocal22;
    sub_0000000140339ED0(&tLocal22, std::initializer_list<Element_140377AF0>{ Element_140377AF0((const Text16*)"Character.Class", &tLocal3), Element_140377AF0((const Text21*)"Character.PlayerMode", &tLocal4), Element_140377AF0((const Text25*)"Character.AnimationEvent", &tLocal6), Element_140377AF0((const Text22*)"Character.MissileMode", &tLocal5), Element_140377AF0((const Text25*)"Character.Skill.LeftHand", &tLocal7), Element_140377AF0((const Text26*)"Character.Skill.RightHand", &tLocal8) }, sub_0000000140339590(&tLocal2.n01));
    sub_0000000140339E70(pArg1, &tLocal22);
    sub_000000014033A9C0(&tLocal22);
    FreeBuffer(*(Buffer*)(&tLocal8));
    FreeBuffer(*(Buffer*)(&tLocal7));
    FreeBuffer(*(Buffer*)(&tLocal6));
    FreeBuffer(*(Buffer*)(&tLocal5));
    FreeBuffer(*(Buffer*)(&tLocal4));
    FreeBuffer(*(Buffer*)(&tLocal3));
    FreeBuffer(*(Buffer*)(&tLocal1));
    return pArg1;
}
