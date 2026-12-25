// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct D2ClientGlobalsStrc;
struct LootFilterString;
struct Object_140384160;
struct Object_14038C1A0;
struct Object_1415D8460_1;
struct Object_143F83560;
struct UNIT;
struct Object_143F8DE40;
struct Object_143F8DE40_1;
struct Object_143F8DE40_2;
struct Object_143F8DE40_3;
struct Object_143F8DE40_4;
struct Object_143F8DE40_5;
struct Object_143F8DE40_6;
struct Object_143F8DE40_7;
struct Object_143F8DE40_8;
struct Object_143F8DE40_9;
struct Object_143F8DE40_10;
struct Object_143F8DE40_11;
struct Object_143F8DE40_12;
struct Object_143F8DE40_13;
struct Object_143F8DE40_14;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_143F8DE40
{
    long long _unk0x00[5];
};
struct Object_143F8DE40_1
{
    void* _unk0x00[2];
};
struct Object_143F8DE40_2
{
    long long _unk0x00[5];
};
struct Object_143F8DE40_3
{
    long long _unk0x00[5];
};
struct Object_143F8DE40_4
{
    unsigned short n00;                 // 0x00
};
struct Object_143F8DE40_5
{
    char _unk0x00[0x168];
    Object_143F8DE40_4* p168;           // 0x168
};
struct Object_143F8DE40_6
{
    void* _unk0x00[2];
};
struct Object_143F8DE40_7
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0xC];
    int n14;                            // 0x14
};
struct Object_143F8DE40_8
{
    long long _unk0x00[5];
};
struct Object_143F8DE40_9
{
    void* _unk0x00[2];
};
struct Object_143F8DE40_10
{
    long long _unk0x00[5];
};
struct Object_143F8DE40_11
{
    void* _unk0x00[2];
};
struct Object_143F8DE40_12
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_143F8DE40_13
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
    char _unk0x20[0x70];
    int a90[19];
    char _unk0xDC[0x2];
    unsigned char aDE[6];
    unsigned char aE4[1];
};
struct Object_143F8DE40_14
{
    long long _unk0x00[5];
};
struct Interface_143F8DE40
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(int);
    virtual void vf10(int);
};
struct Interface_143F8DE40_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014036B040();   // 0x000000014036B040
int sub_0000000140380FD0(char(&)[0x10], char const*, ...);   // 0x0000000140380FD0
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_00000001403FEA90(void*, void*);   // 0x00000001403FEA90
int DataTablesGetNumSkills(unsigned char);   // 0x00000001404D4850
void* sub_000000014069D660(void*, void*);   // 0x000000014069D660
void* sub_00000001407A4320(void*, void*);   // 0x00000001407A4320
void* sub_00000001408AE9B0(void*);   // 0x00000001408AE9B0
void* sub_00000001408AF260(void*);   // 0x00000001408AF260
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void* sub_0000000140A8CB10(unsigned char, int, int, int);   // 0x0000000140A8CB10
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void* sub_0000000141600200(void*);   // 0x0000000141600200
void* sub_000000014376F6D0(void*, int);   // 0x000000014376F6D0
void sub_0000000143F83560(Object_143F83560*, UNIT*, int, int, int);   // 0x0000000143F83560
void* sub_0000000143F88240(void*, void*);   // 0x0000000143F88240
void* sub_0000000143F8E460(void*, void*, void*);   // 0x0000000143F8E460

// 0x0000000143F8DE40
void sub_0000000143F8DE40(Object_143F8DE40_5* pArg1, int nArg2, Object_143F8DE40_7* pArg3)
{
    void* pLocal1 = sub_00000001407A4320(pArg1, (void*)"ListContainer");
    void* pLocal2 = sub_0000000141600200(pLocal1);
    void* pLocal3 = sub_00000001408AE9B0(pLocal2);
    if (pLocal3)
    {
        void* pLocal4 = sub_00000001408AF260(pLocal3);
        Object_143F8DE40 tLocal6;
        void* pLocal5 = sub_0000000143F8E460(pArg1, &tLocal6, pArg3);
        Object_143F8DE40_1 tLocal7;
        ((sub_00000001403C03E0_Pair*)pLocal5)->Make(&tLocal7);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal4, &tLocal7);
        FreeBuffer(*(Buffer*)(&tLocal6));
        return;
    }
    Object_143F8DE40_2 tLocal8;
    InlineString16(&tLocal8);
    Object_143F8DE40_3 tLocal9;
    InlineString16(&tLocal9);
    sub_0000000140387B90((LootFilterString*)(&tLocal8), sub_0000000140F44550(pArg1->p168->n00));
    void* pLocal10 = sub_000000014069D660(pLocal2, (void*)"HireName");
    Object_143F8DE40_6 tLocal11;
    ((sub_00000001403C03E0_Pair*)(&tLocal8))->Make(&tLocal11);
    sub_00000001415D8460((Object_1415D8460_1*)pLocal10, &tLocal11);
    sub_0000000140387B90((LootFilterString*)(&tLocal9), StrGetStringByKey(Object_140384160((void*)"strchrlvl")));
    sub_00000001403FEA90(&tLocal9, StrGetStringByKey(Object_140384160((void*)"space")));
    Object_143F8DE40_8 tLocal12;
    sub_000000014038C1A0(&tLocal9, (Object_14038C1A0*)sub_000000014376F6D0(&tLocal12, pArg3->n04));
    FreeBuffer(*(Buffer*)(&tLocal12));
    void* pLocal13 = sub_000000014069D660(pLocal2, (void*)"HireLevel");
    Object_143F8DE40_9 tLocal14;
    ((sub_00000001403C03E0_Pair*)(&tLocal9))->Make(&tLocal14);
    sub_00000001415D8460((Object_1415D8460_1*)pLocal13, &tLocal14);
    void* pLocal15 = sub_000000014069D660(pLocal2, (void*)"HireCost");
    Object_143F8DE40_10 tLocal17;
    void* pLocal16 = sub_000000014376F6D0(&tLocal17, pArg3->n14);
    Object_143F8DE40_11 tLocal18;
    ((sub_00000001403C03E0_Pair*)pLocal16)->Make(&tLocal18);
    sub_00000001415D8460((Object_1415D8460_1*)pLocal15, &tLocal18);
    FreeBuffer(*(Buffer*)(&tLocal17));
    int nLocal19 = 0;
    for (; nLocal19 < 256; ++nLocal19)
    {
        char aLocal20[16];
        sub_0000000140380FD0(*(char(*)[0x10])aLocal20, "Skill%d", nLocal19);
        void* pLocal21 = sub_0000000143F88240(pLocal2, aLocal20);
        if (pLocal21)
        {
            ((Interface_143F8DE40*)pLocal21)->vf9(0);
            ((Interface_143F8DE40*)pLocal21)->vf10(0);
        }
    }
    unsigned char nLocal22 = sub_000000014039CEC0(sub_0000000140367E00()) ? UnitGetGameVersion((UNIT const*)sub_000000014039CEC0(sub_0000000140367E00())) : ((Object_143F8DE40_12*)GetGlobalInitParams())->n9CF;
    int nLocal23 = pArg3->n04;
    Object_143F8DE40_13* pLocal24 = (Object_143F8DE40_13*)sub_0000000140A8CB10(nLocal22, !sub_000000014036B040(), pArg3->n00, nLocal23);
    if (pLocal24)
    {
        int nLocal25 = 0;
        int nLocal26 = 0;
        for (; nLocal26 < 6; ++nLocal26)
        {
            if (pLocal24 && pLocal24->a90[nLocal26] >= 0)
            {
                unsigned long long nLocal27 = (long long)nLocal26;
                if (pLocal24->a90[nLocal27] < DataTablesGetNumSkills(nLocal22))
                {
                    int nLocal28 = pLocal24->a90[nLocal26];
                    int nLocal29 = (char)pLocal24->aDE[nLocal26] + ((char)pLocal24->aE4[nLocal26] * (pArg3->n04 - pLocal24->n1C) >> 5);
                    Object_143F8DE40_14 tLocal30;
                    InlineString16(&tLocal30);
                    char aLocal31[16];
                    sub_0000000140380FD0(*(char(*)[0x10])aLocal31, "Skill%d", nLocal25);
                    void* pLocal32 = sub_0000000143F88240(pLocal2, aLocal31);
                    if (pLocal32)
                    {
                        int nLocal33 = pArg3->n04;
                        void* pLocal34 = sub_000000014039CEC0(sub_0000000140367E00());
                        sub_0000000143F83560((Object_143F83560*)pLocal32, (UNIT*)pLocal34, nLocal28, nLocal29, nLocal33);
                        ((Interface_143F8DE40_1*)pLocal32)->vf9(1);
                        ((Interface_143F8DE40_1*)pLocal32)->vf10(1);
                        ++nLocal25;
                    }
                    FreeBuffer(*(Buffer*)(&tLocal30));
                }
            }
        }
    }
    FreeBuffer(*(Buffer*)(&tLocal9));
    FreeBuffer(*(Buffer*)(&tLocal8));
}
