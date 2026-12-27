// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct D2ClientGlobalsStrc;
struct Object_140384160;
struct Object_14069C780;
struct Object_14069E520;
struct Object_14069E570;
struct Object_14069E570_1;
struct Object_14069E5A0;
struct Object_140894060;
struct Object_1415B7810;
struct Object_1415D8460_1;
struct UNIT;
struct Object_14069C370;
struct Object_14069C370_1;
struct Object_14069C370_2;
struct Object_14069C370_3;
struct Object_14069C370_4;
struct Object_14069C370_5;
struct Object_14069C370_6;
struct Object_14069C370_6;
struct Object_14069C370_8;
struct Object_14069C370_9;
struct Object_14069C370_10;
struct Object_14069C370
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_14069C370_1
{
    void* _unk0x00[10];
};
struct Object_14069C370_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14069C370_3
{
    char _unk0x00[0x16C];
    int n16C;                           // 0x16C
    char _unk0x170[0x2C];
    float f19C;                         // 0x19C
    char _unk0x1A0[0x14];
    unsigned char n1B4;                 // 0x1B4
    char _unk0x1B5[0x1B];
    int n1D0;                           // 0x1D0
    char _unk0x1D4[0xC];
    void* p1E0;                         // 0x1E0
};
struct Object_14069C370_4
{
    long long _unk0x00[2];
};
struct Object_14069C370_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
};
struct Object_14069C370_6
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x97];
};
struct Object_14069C370_8
{
    long long _unk0x00[2];
};
struct Object_14069C370_9
{
    void* _unk0x00[2];
};
struct Object_14069C370_10
{
    void* _unk0x00[2];
};
struct Interface_14069C370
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
struct Interface_14069C370_1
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

extern char g_0000000145C6DB2D[];   // 0x0000000145C6DB2D
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
int sub_0000000140367E00();   // 0x0000000140367E00
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
int sub_0000000140511370(int);   // 0x0000000140511370
void sub_00000001405117D0(UNIT*, void(*)(void*,void*,void*), void*, int, unsigned char);   // 0x00000001405117D0
void* sub_0000000140512730(unsigned char, int);   // 0x0000000140512730
// iblis: differs the caller takes 8 bytes
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
unsigned short sub_000000014069B290(void*, int, int);   // 0x000000014069B290
void sub_000000014069C780(void*, UNIT*, Object_14069C780*);   // 0x000000014069C780
void* sub_000000014069D6A0(void*, int);   // 0x000000014069D6A0
void* sub_000000014069D6E0(void*, void*);   // 0x000000014069D6E0
void sub_000000014069D960(void*);   // 0x000000014069D960
void sub_000000014069DD20(void*);   // 0x000000014069DD20
void* sub_000000014069E520(Object_14069E520*);   // 0x000000014069E520
void sub_000000014069E570(Object_14069E570*, Object_14069E570_1*);   // 0x000000014069E570
void sub_000000014069E5A0(Object_14069E5A0*, float);   // 0x000000014069E5A0
void* sub_000000014069EAD0(void*);   // 0x000000014069EAD0
void* sub_000000014069EB40(void*);   // 0x000000014069EB40
void sub_0000000140894060(Object_140894060*, int);   // 0x0000000140894060
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void sub_00000001415B7810(Object_1415B7810*, void*);   // 0x00000001415B7810
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460

// one object in the frame
struct Group_14069C370_6
{
    void* pLocal6;
    int nLocal7;
    void* pLocal8;
};

// 0x000000014069C370
unsigned char sub_000000014069C370(Object_14069C370_3* pArg1, int nArg2)
{
    unsigned char nLocal1 = 0;
    void* pLocal2 = sub_000000014039CEC0(sub_0000000140367E00());
    unsigned char nLocal3 = sub_000000014039CEC0(sub_0000000140367E00()) ? UnitGetGameVersion((UNIT const*)sub_000000014039CEC0(sub_0000000140367E00())) : ((Object_14069C370*)GetGlobalInitParams())->n9CF;
    void* pLocal4 = sub_0000000140512730(nLocal3, nArg2);
    if (!pLocal4)
    {
        return 0;
    }
    Object_14069C370_1 tLocal5;
    sub_000000014069D960(&tLocal5);
    Group_14069C370_6 tGroup6;
    tGroup6.pLocal6 = pArg1;
    tGroup6.nLocal7 = nArg2;
    tGroup6.pLocal8 = &tLocal5;
    sub_00000001405117D0((UNIT*)pLocal2, (void(*)(void*,void*,void*))sub_000000014069C780, &tGroup6.pLocal6, nArg2, 0);
    void* pLocal9 = &tLocal5;
    Object_14069C370_2* pLocal10 = (Object_14069C370_2*)sub_000000014069EAD0(pLocal9);
    void* pLocal11 = sub_000000014069EB40(pLocal9);
    for (; pLocal10 != pLocal11; pLocal10 = (Object_14069C370_2*)(&pLocal10->n10))
    {
        Object_14069C370_5* pLocal12 = (Object_14069C370_5*)pLocal10;
        if (pArg1->n1D0 >= pArg1->n16C)
        {
            break;
        }
        void* pLocal13 = sub_000000014069D6A0(pArg1, pArg1->n1D0);
        ((Interface_14069C370*)pLocal13)->vf10(1);
        ((Interface_14069C370*)pLocal13)->vf9(1);
        sub_00000001415B7810((Object_1415B7810*)pLocal13, (Object_14069C370_4*)pArg1->p1E0 + pLocal12->n04);
        sub_000000014069E5A0((Object_14069E5A0*)pLocal13, pArg1->f19C);
        void* pLocal14 = sub_00000001406994F0(pLocal13, (void*)"Name");
        Object_14069C370_6 tLocal15;
        tLocal15 = *(Object_14069C370_6*)sub_000000014069E520((Object_14069E520*)pLocal14);
        *(Object_14069C370_8*)(&tLocal15.n08) = *(Object_14069C370_8*)(&pArg1->n1B4);
        sub_000000014069E570((Object_14069E570*)pLocal14, (Object_14069E570_1*)(&tLocal15));
        Object_14069C370_9 tLocal16;
        from_c_str((Object_140384160*)(&tLocal16), g_0000000145C6DB2D);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal14, &tLocal16);
        unsigned short nLocal17 = sub_000000014069B290(pArg1, nArg2, pLocal12->n08);
        if (nLocal17 && nLocal17 != 0x1506)
        {
            Object_14069C370_10 tLocal18;
            from_c_str((Object_140384160*)(&tLocal18), sub_0000000140F44550(nLocal17));
            sub_00000001415D8460((Object_1415D8460_1*)pLocal14, &tLocal18);
        }
        void* pLocal19 = sub_00000001406994F0(pLocal13, (void*)"Counter");
        ((Interface_14069C370_1*)pLocal19)->vf10(0);
        void* pLocal20 = sub_000000014069D6E0(pLocal13, (void*)"Health");
        sub_0000000140894060((Object_140894060*)pLocal20, pLocal12->n0C ? sub_0000000140511370(pLocal12->n00) : 0);
        ++pArg1->n1D0;
        nLocal1 = 1;
    }
    unsigned char nLocal21 = nLocal1;
    sub_000000014069DD20(&tLocal5);
    return (unsigned char)nLocal21;
}
