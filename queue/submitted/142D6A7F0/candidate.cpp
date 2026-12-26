// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct First_142D6A7F0 { void* a00[4]; };
struct Second_142D6A7F0 { int n00; };
struct Both_142D6A7F0 : First_142D6A7F0, Second_142D6A7F0 {};
struct Object_142EF54B0_1;
struct Object_142EF5D50_1;
struct Object_142F002A0;
struct Object_142F002A0_3;
struct Object_142F00580;
struct Object_142F00580_3;
struct Object_1430D3660;
struct sub_0000000142E707A0_Record;
struct Object_142D6A7F0;
struct Object_142D6A7F0_1;
struct Object_142D6A7F0_2;
struct Object_142D6A7F0_3;
struct Object_142D6A7F0_4;
struct Object_142D6A7F0_5;
struct Object_142D6A7F0_6;
struct Object_142D6A7F0_7;
struct Object_142D6A7F0_8;
struct Object_142D6A7F0_9;
struct Temp { void* p; };   // eight bytes passed as an object
struct alignas(8) TempA { void* p; };   // the same with an alignment of its own: copied once less
struct Object_142D6A7F0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};
struct Object_142D6A7F0_1
{
    long long _unk0x00[387];
};
struct Object_142D6A7F0_2
{
    void* _unk0x00[5];
};
struct Object_142D6A7F0_3
{
};
struct Object_142D6A7F0_4
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_142D6A7F0_5
{
    void* p00;                          // 0x00
    Object_142D6A7F0_6* p08;            // 0x08
    int n10;                            // 0x10
    int _unk0x14;
};
struct Object_142D6A7F0_6
{
    int n00;                            // 0x00
};
struct Object_142D6A7F0_7
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_142D6A7F0_8
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_142D6A7F0_9
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Interface_142D6A7F0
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
    virtual void* vf13(void*, int, int);
};
struct Interface_142D6A7F0_1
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
    virtual void vf14(Temp);
};

extern int g_000000014B0199B4;   // 0x000000014B0199B4
extern char g_000000014B0199C0[];   // 0x000000014B0199C0
// iblis: differs only its bytes are used here
extern void* g_000000014B01C550;   // 0x000000014B01C550
extern void* g_000000014B01C560;   // 0x000000014B01C560
extern char g_000000014B01C570[];   // 0x000000014B01C570
extern char g_000000014B01C590[];   // 0x000000014B01C590
int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
void sub_0000000140C8D7C0(void*, int);   // 0x0000000140C8D7C0
void* sub_0000000141024610(void*);   // 0x0000000141024610
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void* sub_0000000142D5D2D0(void*, void*);   // 0x0000000142D5D2D0
void* sub_0000000142D68D90(void*, void*);   // 0x0000000142D68D90
void sub_0000000142D6FEE0(void*);   // 0x0000000142D6FEE0
bool sub_0000000142D70170(void*);   // 0x0000000142D70170
void* sub_0000000142D71A00(void*);   // 0x0000000142D71A00
void sub_0000000142EF4D80(void*);   // 0x0000000142EF4D80
void sub_0000000142EF4E30(void*, int, char const*);   // 0x0000000142EF4E30
void sub_0000000142EF4EF0(void*, void*, void*, void*);   // 0x0000000142EF4EF0
void sub_0000000142EF54B0(Object_142EF54B0_1*, int, void*, int, int);   // 0x0000000142EF54B0
void sub_0000000142EF5D50(Object_142EF5D50_1*, void*, unsigned char, unsigned char);   // 0x0000000142EF5D50
void* sub_0000000142F002A0(Object_142F002A0*, Object_142F002A0_3*, unsigned int, int, int);   // 0x0000000142F002A0
// iblis: differs the caller passes 4 bytes
void sub_0000000142F00580(Object_142F00580*, Object_142F00580_3*, void*, int, int, int, void*);   // 0x0000000142F00580
void sub_00000001430D3660(Object_1430D3660*, void*);   // 0x00000001430D3660

// 0x0000000142D6A7F0
void sub_0000000142D6A7F0(void* pArg1, Object_142D6A7F0* pArg2)
{
    void* pLocal1 = pArg2->p10;
    void* pLocal2 = pArg2->p00;
    sub_0000000142EF4E30(pLocal2, -1, "Terrain Queries");
    if (!sub_0000000142D70170((Object_142D6A7F0_1*)g_000000014B0199C0 + g_000000014B0199B4))
    {
        void* pLocal3 = pArg2->p00;
        sub_0000000142EF5D50((Object_142EF5D50_1*)pLocal3, g_000000014B01C550, 6, 11);
        Object_142D6A7F0_2 tLocal5;
        void* pLocal4 = &tLocal5;
        Object_142D6A7F0_3 tLocal7 = {};
        void* pLocal6 = sub_0000000142D5D2D0(pLocal4, &tLocal7);
        int nLocal8 = sub_00000001403D26B0((void*)((long long)sub_0000000142D71A00((Object_142D6A7F0_1*)g_000000014B0199C0 + g_000000014B0199B4) << 3));
        sub_0000000142F00580((Object_142F00580*)pLocal1, (Object_142F00580_3*)(Second_142D6A7F0*)(Both_142D6A7F0*)sub_0000000141024610(pArg2->p00), g_000000014B01C550, 0, nLocal8, 1, pLocal6);
        void* pLocal11 = pArg2->p00;
        sub_0000000142EF5D50((Object_142EF5D50_1*)pLocal11, g_000000014B01C550, 11, 6);
        Object_142D6A7F0_5 tLocal12;
        sub_0000000142F002A0((Object_142F002A0*)pLocal1, (Object_142F002A0_3*)(&tLocal12), 4, 256, 0);
        tLocal12.p08->n00 = (int)(long long)sub_0000000142D71A00((Object_142D6A7F0_1*)g_000000014B0199C0 + g_000000014B0199B4);
        void* pLocal13 = pArg2->p00;
        sub_0000000142EF54B0((Object_142EF54B0_1*)pLocal13, 3, tLocal12.p00, tLocal12.n10, 4);
        sub_00000001430D3660((Object_1430D3660*)g_000000014B01C590, pArg2);
        void* pLocal14 = pArg2->p00;
        sub_0000000142EF5D50((Object_142EF5D50_1*)pLocal14, g_000000014B01C560, 10, 8);
        int aLocal16[] = { 0, 0, sub_00000001403D26B0((void*)((long long)sub_0000000142D71A00((Object_142D6A7F0_1*)g_000000014B0199C0 + g_000000014B0199B4) << 2)) };
        void* pLocal15 = pArg2->p00;
        sub_0000000142EF4EF0(pLocal15, g_000000014B01C560, (void*)((long long*)g_000000014B01C570)[g_000000014B0199B4], aLocal16);
        void* pLocal17 = pArg2->p00;
        sub_0000000142EF5D50((Object_142EF5D50_1*)pLocal17, g_000000014B01C560, 8, 10);
    }
    g_000000014B0199B4 = (unsigned int)(g_000000014B0199B4 + 1) % 3;
    if (!sub_0000000142D70170((Object_142D6A7F0_1*)g_000000014B0199C0 + g_000000014B0199B4))
    {
        void* pLocal18 = ((Object_142D6A7F0_7*)sub_0000000142B782F0())->p10;
        Object_142D6A7F0_9* pLocal19 = (Object_142D6A7F0_9*)((Interface_142D6A7F0*)pLocal18)->vf13((void*)((long long*)g_000000014B01C570)[g_000000014B0199B4], 0, sub_00000001403D26B0((void*)((long long)sub_0000000142D71A00((Object_142D6A7F0_1*)g_000000014B0199C0 + g_000000014B0199B4) << 2)));
        int nLocal20 = 0;
        for (; (void*)(long long)nLocal20 < sub_0000000142D71A00((Object_142D6A7F0_1*)g_000000014B0199C0 + g_000000014B0199B4); ++nLocal20)
        {
            void* pLocal21 = (Object_142D6A7F0_1*)g_000000014B0199C0 + g_000000014B0199B4;
            void* pLocal22 = &((Object_142D6A7F0_8*)sub_0000000142D68D90(pLocal21, (void*)(long long)nLocal20))->n08;
            int nLocal23 = pLocal19->n00;
            sub_0000000140C8D7C0(pLocal22, nLocal23);
            pLocal19 = (Object_142D6A7F0_9*)(&pLocal19->n04);
        }
        void* pLocal24 = ((Object_142D6A7F0_7*)sub_0000000142B782F0())->p10;
        ((Interface_142D6A7F0_1*)pLocal24)->vf14(Temp{ (void*)((long long*)g_000000014B01C570)[g_000000014B0199B4] });
        sub_0000000142D6FEE0((Object_142D6A7F0_1*)g_000000014B0199C0 + g_000000014B0199B4);
    }
    sub_0000000142EF4D80(pArg2->p00);
}
