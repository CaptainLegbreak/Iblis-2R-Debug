// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140384160;
struct Object_14069E520;
struct Object_14069E570;
struct Object_14069E570_1;
struct Object_14069E5A0;
struct Object_140894060;
struct Object_1415B7810;
struct Object_1415D8460_1;
struct UNIT;
struct Object_14069BFF0;
struct Object_14069BFF0_1;
struct Object_14069BFF0_2;
struct Object_14069BFF0_2;
struct Object_14069BFF0_4;
struct Object_14069BFF0_5;
struct Object_14069BFF0_6;
struct Object_14069BFF0_7;
struct Object_14069BFF0_8;
struct Object_14069BFF0
{
    char _unk0x00[0x19C];
    float f19C;                         // 0x19C
    char _unk0x1A0[0x14];
    unsigned char n1B4;                 // 0x1B4
    char _unk0x1B5[0x1B];
    int n1D0;                           // 0x1D0
    char _unk0x1D4[0xC];
    void* p1E0;                         // 0x1E0
};
struct Object_14069BFF0_1
{
    long long _unk0x00[2];
};
struct Object_14069BFF0_2
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[18];
};
struct Object_14069BFF0_4
{
    long long _unk0x00[2];
};
struct Object_14069BFF0_5
{
    void* _unk0x00[2];
};
struct Object_14069BFF0_6
{
    void* _unk0x00[2];
};
struct Object_14069BFF0_7
{
    long long _unk0x00[32];
};
struct Object_14069BFF0_8
{
    void* _unk0x00[3];
};
struct Interface_14069BFF0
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
struct Interface_14069BFF0_1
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

extern char g_0000000145C6DC3B[];   // 0x0000000145C6DC3B
int sub_0000000140367E00();   // 0x0000000140367E00
int sub_0000000140381040(char(&)[0x100], char const*, ...);   // 0x0000000140381040
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
int RosterPetsCountOfType(UNIT*, int, unsigned char);   // 0x0000000140510FF0
int sub_0000000140511370(int);   // 0x0000000140511370
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
int sub_000000014069AFD0(void*, int, int*, void*, void*);   // 0x000000014069AFD0
unsigned short sub_000000014069B290(void*, int, int);   // 0x000000014069B290
void* sub_000000014069D6A0(void*, int);   // 0x000000014069D6A0
void* sub_000000014069D6E0(void*, void*);   // 0x000000014069D6E0
void* sub_000000014069E520(Object_14069E520*);   // 0x000000014069E520
void sub_000000014069E570(Object_14069E570*, Object_14069E570_1*);   // 0x000000014069E570
void sub_000000014069E5A0(Object_14069E5A0*, float);   // 0x000000014069E5A0
void sub_0000000140894060(Object_140894060*, int);   // 0x0000000140894060
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void sub_00000001415B7810(Object_1415B7810*, void*);   // 0x00000001415B7810
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460

// 0x000000014069BFF0
bool sub_000000014069BFF0(Object_14069BFF0* pArg1, int nArg2, unsigned char nArg3)
{
    unsigned char nLocal1 = 0;
    int nLocal2 = nArg3 ? RosterPetsCountOfType(sub_000000014039CEC0(sub_0000000140367E00()), nArg2, 0) : 1;
    if (!nLocal2)
    {
        return false;
    }
    unsigned char nLocal3 = 0;
    int nLocal4 = 0;
    int nLocal6;
    int nLocal5 = sub_000000014069AFD0(pArg1, nArg2, &nLocal6, &nLocal3, &nLocal4);
    if (nLocal5 < 0)
    {
        return false;
    }
    void* pLocal7 = sub_000000014069D6A0(pArg1, pArg1->n1D0);
    ((Interface_14069BFF0*)pLocal7)->vf10(1);
    ((Interface_14069BFF0*)pLocal7)->vf9(1);
    sub_00000001415B7810((Object_1415B7810*)pLocal7, (Object_14069BFF0_1*)pArg1->p1E0 + nLocal5);
    sub_000000014069E5A0((Object_14069E5A0*)pLocal7, pArg1->f19C);
    void* pLocal8 = sub_00000001406994F0(pLocal7, (void*)"Name");
    Object_14069BFF0_2 tLocal9;
    tLocal9 = *(Object_14069BFF0_2*)sub_000000014069E520((Object_14069E520*)pLocal8);
    *(Object_14069BFF0_4*)(&tLocal9.n08) = *(Object_14069BFF0_4*)(&pArg1->n1B4);
    sub_000000014069E570((Object_14069E570*)pLocal8, (Object_14069E570_1*)(&tLocal9));
    Object_14069BFF0_5 tLocal10;
    from_c_str((Object_140384160*)(&tLocal10), g_0000000145C6DC3B);
    sub_00000001415D8460((Object_1415D8460_1*)pLocal8, &tLocal10);
    unsigned short nLocal11 = sub_000000014069B290(pArg1, nArg2, nLocal4);
    if (nLocal11 && nLocal11 != 0x1506)
    {
        Object_14069BFF0_6 tLocal12;
        from_c_str((Object_140384160*)(&tLocal12), sub_0000000140F44550(nLocal11));
        sub_00000001415D8460((Object_1415D8460_1*)pLocal8, &tLocal12);
    }
    void* pLocal13 = sub_00000001406994F0(pLocal7, (void*)"Counter");
    if (nArg3)
    {
        ((Interface_14069BFF0_1*)pLocal13)->vf10(1);
        Object_14069BFF0_7 tLocal14;
        sub_0000000140381040(*(char(*)[0x100])&tLocal14, "%d", nLocal2);
        Object_14069BFF0_8 tLocal15;
        from_c_str((Object_140384160*)(&tLocal15), &tLocal14);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal13, &tLocal15);
    }
    else
    {
        ((Interface_14069BFF0_1*)pLocal13)->vf10(0);
    }
    void* pLocal16 = sub_000000014069D6E0(pLocal7, (void*)"Health");
    sub_0000000140894060((Object_140894060*)pLocal16, nLocal2 == 1 && nLocal3 ? sub_0000000140511370(nLocal6) : 0);
    ++pArg1->n1D0;
    return true;
}
