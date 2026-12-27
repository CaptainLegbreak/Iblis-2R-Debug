// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct D2ClientGlobalsStrc;
struct Object_140384160;
struct Object_1407BC9C0;
struct Object_1408AF210;
struct D2HirelingDataStrc;
struct Object_1415D8460_1;
struct Object_1415E7330;
struct UNIT;
struct Object_143F8D9F0;
struct Object_143F8D9F0_1;
struct Object_143F8D9F0_2;
struct Object_143F8D9F0_3;
struct Object_143F8D9F0_4;
struct Object_143F8D9F0_5;
struct Object_143F8D9F0_6;
struct Object_143F8D9F0_7;
struct Object_143F8D9F0_8;
struct Object_143F8D9F0
{
    void* _unk0x00[5];
};
struct Object_143F8D9F0_1
{
    void* _unk0x00[2];
};
struct Object_143F8D9F0_2
{
    int _unk0x00[75];
};
struct Object_143F8D9F0_3
{
    void* _unk0x00[2];
};
struct Object_143F8D9F0_4
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_143F8D9F0_5
{
    char _unk0x00[0x168];
    Object_143F8D9F0_6* p168;           // 0x168
    int n170;                           // 0x170
};
struct Object_143F8D9F0_6
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
};
struct Object_143F8D9F0_7
{
    void* _unk0x00[6];
};
struct Object_143F8D9F0_8
{
    void* _unk0x00[2];
};
struct Interface_143F8D9F0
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
    virtual void vf9();
    virtual void vf10(unsigned char);
};
struct Interface_143F8D9F0_1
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
    virtual void vf9();
    virtual void vf10(int);
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336790();   // 0x0000000140336790
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014036AEC0();   // 0x000000014036AEC0
bool sub_000000014036B040();   // 0x000000014036B040
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
int sub_000000014057A700(char(&)[0x12C], char const*, ...);   // 0x000000014057A700
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
void* sub_00000001407A4320(void*, void*);   // 0x00000001407A4320
void* sub_00000001407BC9C0(Object_1407BC9C0*, int);   // 0x00000001407BC9C0
int sub_00000001408AF210(Object_1408AF210*);   // 0x00000001408AF210
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int sub_0000000140B000E0(int, UNIT*, int, int, int, D2HirelingDataStrc*);   // 0x0000000140B000E0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140B00630(unsigned char, int, unsigned short);   // 0x0000000140B00630
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
bool GetRenderingToHD();   // 0x000000014158F0B0
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void sub_00000001415E7330(Object_1415E7330**);   // 0x00000001415E7330
void sub_00000001416007A0(Object_1408AF210*);   // 0x00000001416007A0
void sub_00000001416007D0(Object_1408AF210*, int, unsigned char, unsigned char);   // 0x00000001416007D0
void* sub_000000014376F6D0(void*, int);   // 0x000000014376F6D0
void sub_0000000143F8D7B0(void*);   // 0x0000000143F8D7B0
void sub_0000000143F8DE40(void*, int, void*);   // 0x0000000143F8DE40
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143F8D9F0
void sub_0000000143F8D9F0(Object_143F8D9F0_5* pArg1)
{
    void* pLocal1 = sub_00000001407A4320(pArg1, (void*)"ListContainer");
    sub_00000001416007A0((Object_1408AF210*)pLocal1);
    void* pLocal2 = sub_00000001406994F0(pArg1, (void*)"GoldText");
    int nLocal3 = StatsGetCurrentStat(sub_000000014039CEC0(sub_0000000140367E00()), 15, 0);
    int nLocal4 = nLocal3 + StatsGetCurrentStat(sub_000000014039CEC0(sub_0000000140367E00()), 14, 0);
    if (GetRenderingToHD())
    {
        Object_143F8D9F0 tLocal6;
        void* pLocal5 = sub_000000014376F6D0(&tLocal6, nLocal4);
        Object_143F8D9F0_1 tLocal7;
        ((sub_00000001403C03E0_Pair*)pLocal5)->Make(&tLocal7);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal2, &tLocal7);
        FreeBuffer(*(Buffer*)(&tLocal6));
    }
    else
    {
        Object_143F8D9F0_2 tLocal8;
        sub_000000014057A700(*(char(*)[0x12C])&tLocal8, (char const*)sub_0000000140F44550(0xD24), nLocal4);
        Object_143F8D9F0_3 tLocal9;
        from_c_str((Object_140384160*)(&tLocal9), &tLocal8);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal2, &tLocal9);
    }
    unsigned char nLocal10 = sub_000000014039CEC0(sub_0000000140367E00()) ? UnitGetGameVersion((UNIT const*)sub_000000014039CEC0(sub_0000000140367E00())) : ((Object_143F8D9F0_4*)GetGlobalInitParams())->n9CF;
    pArg1->n170 = 0;
    int nLocal11 = 0;
    for (; nLocal11 < 10; ++nLocal11)
    {
        if (pArg1->p168->n08)
        {
            int nLocal12 = sub_0000000140B00630(nLocal10, !sub_000000014036B040(), pArg1->p168->n00);
            int nLocal13 = sub_000000014036AEC0();
            int nLocal14 = pArg1->p168->n04;
            Object_143F8D9F0_7 tLocal15;
            if (!sub_0000000140B000E0(!sub_000000014036B040(), sub_000000014039CEC0(sub_0000000140367E00()), nLocal14, nLocal12, nLocal13, (D2HirelingDataStrc*)(&tLocal15)))
            {
                break;
            }
            sub_0000000143F8DE40(pArg1, nLocal11, &tLocal15);
            ++pArg1->n170;
        }
        pArg1->p168 = (Object_143F8D9F0_6*)(&pArg1->p168->n10);
    }
    if (!pArg1->n170)
    {
        void* pLocal16 = sub_00000001406994F0(pArg1, (void*)"NoHiresAlert");
        ((Interface_143F8D9F0*)pLocal16)->vf10(1);
        void* pLocal17 = sub_00000001406994F0(pArg1, (void*)"NoHiresAlert");
        Object_143F8D9F0_8 tLocal18;
        from_c_str((Object_140384160*)(&tLocal18), sub_0000000140F44550(0xD25));
        sub_00000001415D8460((Object_1415D8460_1*)pLocal17, &tLocal18);
    }
    else
    {
        void* pLocal19 = sub_00000001406994F0(pArg1, (void*)"NoHiresAlert");
        ((Interface_143F8D9F0_1*)pLocal19)->vf10(0);
    }
    if (sub_00000001408AF210((Object_1408AF210*)pLocal1) > 0)
    {
        sub_00000001415E7330((Object_1415E7330**)sub_00000001407BC9C0((Object_1407BC9C0*)pLocal1, 0));
        sub_00000001416007D0((Object_1408AF210*)pLocal1, 0, 1, 1);
    }
    if (sub_0000000140336790())
    {
        sub_0000000143F8D7B0(pArg1);
    }
}
