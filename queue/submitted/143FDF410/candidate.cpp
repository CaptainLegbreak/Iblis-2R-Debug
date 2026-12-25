// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_1415B01F0;
struct Object_1415B1220;
struct Object_1415D8460_1;
struct Object_1415D84B0_1;
struct Object_143FE0C10;
struct Object_143FDF410;
struct Object_143FDF410_1;
struct Object_143FDF410_2;
struct Object_143FDF410_3;
struct Object_143FDF410
{
    char _unk0x00[0x168];
    int n168;                           // 0x168
    char _unk0x16C[0x4];
    void* p170;                         // 0x170
    void* p178;                         // 0x178
    unsigned char n180;                 // 0x180
    char _unk0x181[0x3F];
    int n1C0;                           // 0x1C0
    char _unk0x1C4[0x4];
    unsigned char n1C8;                 // 0x1C8
};
struct Object_143FDF410_1
{
    long long _unk0x00[5];
};
struct Object_143FDF410_2
{
    void* _unk0x00[2];
};
struct Object_143FDF410_3
{
    void* _unk0x00[2];
};
struct Interface_143FDF410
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
struct Interface_143FDF410_1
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

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
extern unsigned char g_000000014AAE1D7A;   // 0x000000014AAE1D7A
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336690();   // 0x0000000140336690
bool sub_0000000140481490();   // 0x0000000140481490
void* sub_000000014069D660(void*, void*);   // 0x000000014069D660
void* sub_000000014072BA60(void*, void*);   // 0x000000014072BA60
void* sub_00000001407A4320(void*, void*);   // 0x00000001407A4320
void sub_00000001415B01F0(Object_1415B01F0*);   // 0x00000001415B01F0
void sub_00000001415B1220(Object_1415B1220*, void*);   // 0x00000001415B1220
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void* sub_00000001415D84B0(Object_1415D84B0_1*, void*);   // 0x00000001415D84B0
void* sub_000000014169D6C0(void*, void*);   // 0x000000014169D6C0
void* sub_000000014376F6D0(void*, int);   // 0x000000014376F6D0
void sub_0000000143FE0C10(Object_143FE0C10*);   // 0x0000000143FE0C10
void sub_0000000143FE3860(void*);   // 0x0000000143FE3860
void sub_0000000143FEA860(void*, void*);   // 0x0000000143FEA860
void sub_0000000143FEB070(void*, void*);   // 0x0000000143FEB070

// 0x0000000143FDF410
void sub_0000000143FDF410(Object_143FDF410* pArg1)
{
    void* pLocal1 = &pArg1->n1C8;
    sub_0000000143FEB070(pLocal1, (void*)(long long)pArg1->n168);
    pArg1->p170 = sub_00000001407A4320(pArg1, (void*)"MainLadderList");
    pArg1->p178 = sub_00000001407A4320(pArg1, (void*)"PersonalRankList");
    void* pLocal2 = &pArg1->n180;
    void* pLocal3 = sub_000000014169D6C0(pArg1, (void*)"SeasonDropdown");
    sub_0000000143FEA860(pLocal2, &pLocal3);
    void* pLocal4 = &pArg1->n180;
    void* pLocal5 = sub_000000014169D6C0(pArg1, (void*)"TypeDropdown");
    sub_0000000143FEA860(pLocal4, &pLocal5);
    void* pLocal6 = &pArg1->n180;
    void* pLocal7 = sub_000000014169D6C0(pArg1, (void*)"ClassGardenDropdown");
    sub_0000000143FEA860(pLocal6, &pLocal7);
    void* pLocal8 = &pArg1->n180;
    void* pLocal9 = sub_000000014169D6C0(pArg1, (void*)"ClassExpansionDropdown");
    sub_0000000143FEA860(pLocal8, &pLocal9);
    void* pLocal10 = &pArg1->n180;
    void* pLocal11 = sub_000000014169D6C0(pArg1, (void*)"ClassClassicDropdown");
    sub_0000000143FEA860(pLocal10, &pLocal11);
    void* pLocal12 = sub_000000014169D6C0(pArg1, (void*)"ClassClassicDropdown");
    if (pLocal12)
    {
        ((Interface_143FDF410*)pLocal12)->vf9(0);
        ((Interface_143FDF410*)pLocal12)->vf10(0);
    }
    void* pLocal13 = sub_000000014169D6C0(pArg1, (void*)"ClassGardenDropdown");
    if (pLocal13)
    {
        ((Interface_143FDF410_1*)pLocal13)->vf9(0);
        ((Interface_143FDF410_1*)pLocal13)->vf10(0);
    }
    sub_0000000143FE0C10((Object_143FE0C10*)pArg1);
    if (g_000000014AAE1D7A)
    {
        sub_0000000143FE3860(pArg1);
    }
    void* pLocal14 = sub_000000014069D660(pArg1, (void*)"PageNumber");
    if (pLocal14)
    {
        Object_143FDF410_1 tLocal16;
        void* pLocal15 = sub_000000014376F6D0(&tLocal16, pArg1->n1C0);
        Object_143FDF410_2 tLocal17;
        ((sub_00000001403C03E0_Pair*)pLocal15)->Make(&tLocal17);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal14, &tLocal17);
        FreeBuffer(*(Buffer*)(&tLocal16));
    }
    if (sub_0000000140336690() || sub_0000000140481490())
    {
        void* pLocal18 = sub_000000014069D660(pArg1, (void*)"LadderTitle");
        void* pLocal19 = sub_000000014072BA60(pArg1, (void*)"LadderRefreshTooltip");
        if (pLocal18 && pLocal19)
        {
            Object_143FDF410_3 tLocal20;
            sub_00000001415B1220((Object_1415B1220*)pLocal19, sub_00000001415D84B0((Object_1415D84B0_1*)pLocal18, &tLocal20));
        }
    }
    sub_00000001415B01F0((Object_1415B01F0*)pArg1);
}
