// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14040D610;
struct Object_1415B0990;
struct Object_1415B0990_2;
struct Object_1415B0A30;
struct Object_1415B16D0;
struct Object_143F90AC0;
struct Object_143F90AC0_1;
struct Object_143F90AC0_2;
struct Object_143F90AC0_3;
struct Object_143F90AC0_4;
struct Object_143F90AC0_5;
struct Object_143F90AC0_6;
struct Object_143F90AC0_6;
struct Object_143F90AC0_8;
struct Object_143F90AC0
{
    char _unk0x00[0x168];
    void* p168;                         // 0x168
    void* p170;                         // 0x170
    char _unk0x178[0x8];
    int n180;                           // 0x180
    int n184;                           // 0x184
    int n188;                           // 0x188
    int n18C;                           // 0x18C
    int n190;                           // 0x190
};
struct Object_143F90AC0_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_143F90AC0_2
{
    void* _unk0x00[2];
};
struct Object_143F90AC0_3
{
    Object_143F90AC0_3() = default; Object_143F90AC0_3(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int _unk0x0C;
};
struct Object_143F90AC0_4
{
    void* _unk0x00[2];
};
struct Object_143F90AC0_5
{
    void* _unk0x00[2];
};
struct Object_143F90AC0_6
{
    int n00;                            // 0x00
    int _unk0x04;
    void* _unk0x08[1];
};
struct Object_143F90AC0_8
{
    void* _unk0x00[1];
    int n08;                            // 0x08
    int _unk0x0C;
};
struct Interface_143F90AC0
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
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
};

int sub_0000000140348780();   // 0x0000000140348780
int sub_00000001403487C0();   // 0x00000001403487C0
int sub_00000001403F2ED0();   // 0x00000001403F2ED0
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void* sub_000000014040D610(Object_14040D610*, int, int, int, int);   // 0x000000014040D610
void* sub_000000014041BE00(void*);   // 0x000000014041BE00
void* GetRect(Object_1415B0990*, Object_1415B0990_2*);   // 0x00000001415B0990
void sub_00000001415B0A30(Object_1415B0A30*, void*);   // 0x00000001415B0A30
void* sub_00000001415B16D0(Object_1415B16D0*, void*);   // 0x00000001415B16D0

// 0x0000000143F90AC0
void sub_0000000143F90AC0(Object_143F90AC0* pArg1)
{
    void* pLocal1 = pArg1->p168;
    Object_143F90AC0_2 tLocal3;
    bool nLocal2 = ((Object_143F90AC0_1*)GetRect((Object_1415B0990*)pLocal1, (Object_1415B0990_2*)(&tLocal3)))->n08 == pArg1->n180;
    int nLocal4 = pArg1->n184;
    int nLocal5 = pArg1->n188;
    int nLocal6 = pArg1->n180;
    int nLocal7 = sub_00000001403487C0();
    Object_143F90AC0_3 tLocal8;
    sub_000000014040D610((Object_14040D610*)(&tLocal8), nLocal4, nLocal5, nLocal6, nLocal7);
    void* pLocal10;
    if (pArg1->p170)
    {
        void* pLocal9 = pArg1->p170;
        Object_143F90AC0_4 tLocal11;
        pLocal10 = GetRect((Object_1415B0990*)pLocal9, (Object_1415B0990_2*)(&tLocal11));
    }
    else
    {
        Object_143F90AC0_5 tLocal12 = {};
        pLocal10 = sub_000000014041BE00(&tLocal12);
    }
    void* pLocal13 = pLocal10;
    Object_143F90AC0_6 tLocal14;
    tLocal14 = *(Object_143F90AC0_6*)pLocal13;
    int nLocal15 = sub_00000001403F2ED0();
    if (nLocal15 == 2)
    {
        tLocal8.n00 = sub_0000000140348780() / 2 + pArg1->n184;
        tLocal8.n08 = pArg1->n180 / 2;
    }
    else
    {
        if (nLocal15 == 1)
        {
            tLocal8.n08 = pArg1->n180 / 2;
        }
    }
    if (sub_00000001404032B0(18))
    {
        tLocal8.n04 = pArg1->n18C;
    }
    void* pLocal16 = pArg1->p168;
    sub_00000001415B0A30((Object_1415B0A30*)pLocal16, &tLocal8);
    bool nLocal17 = tLocal8.n08 == pArg1->n180;
    if (nLocal2 != nLocal17)
    {
        void* pLocal18 = pArg1->p168;
        void* pLocal19 = sub_00000001415B16D0((Object_1415B16D0*)pLocal18, (void*)"ChatEntryTemplate");
        if (pLocal19)
        {
            Object_143F90AC0_8 tLocal20;
            GetRect((Object_1415B0990*)pLocal19, (Object_1415B0990_2*)(&tLocal20));
            tLocal20.n08 = tLocal8.n08 - pArg1->n190;
            sub_00000001415B0A30((Object_1415B0A30*)pLocal19, &tLocal20);
            ((Interface_143F90AC0*)pArg1->p168)->vf24();
        }
    }
    tLocal14.n00 = pArg1->n184;
    if (sub_00000001404032B0(6) || sub_00000001404032B0(16))
    {
        tLocal14.n00 += 85;
    }
    if (pArg1->p170)
    {
        void* pLocal21 = pArg1->p170;
        sub_00000001415B0A30((Object_1415B0A30*)pLocal21, &tLocal14);
    }
}
