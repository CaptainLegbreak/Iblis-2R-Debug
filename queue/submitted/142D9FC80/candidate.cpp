// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DF9190;
struct Object_142D9FC80;
struct Object_142D9FC80_1;
struct Object_142D9FC80_2;
struct Object_142D9FC80_3;
struct Object_142D9FC80_4;
struct Object_142D9FC80
{
    unsigned char n00;                  // 0x00
};
struct Object_142D9FC80_1
{
    unsigned char n00;                  // 0x00
};
struct Object_142D9FC80_2
{
    unsigned char n00;                  // 0x00
};
struct Object_142D9FC80_3
{
    void* _unk0x00[2];
};
struct Object_142D9FC80_4
{
    unsigned char n00;                  // 0x00
};
struct Interface_142D9FC80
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
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
};

extern void* g_0000000149A65E90;   // 0x0000000149A65E90
void* sub_000000014108F450(void*, void*, unsigned char);   // 0x000000014108F450
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void* sub_0000000141B9CC10();   // 0x0000000141B9CC10
void* sub_0000000142B60EE0(void*, void*, unsigned char);   // 0x0000000142B60EE0
void sub_0000000142DCE3B0(void*, unsigned char);   // 0x0000000142DCE3B0
void sub_0000000142DCE540(void*, unsigned char);   // 0x0000000142DCE540
void* sub_0000000142DEFE20(void*, unsigned int);   // 0x0000000142DEFE20
void sub_0000000142DF9190(Object_142DF9190*);   // 0x0000000142DF9190
unsigned char sub_0000000142E1E060();   // 0x0000000142E1E060
void sub_0000000142E1E0C0();   // 0x0000000142E1E0C0
void sub_0000000142E1E120();   // 0x0000000142E1E120
void sub_0000000142E1E180();   // 0x0000000142E1E180
void sub_0000000142E1E1E0();   // 0x0000000142E1E1E0
void sub_0000000142E1E240();   // 0x0000000142E1E240
void sub_0000000142E1E2A0();   // 0x0000000142E1E2A0
void sub_0000000142E1E300();   // 0x0000000142E1E300
void sub_0000000142E1E360();   // 0x0000000142E1E360
void sub_0000000142E1E380();   // 0x0000000142E1E380
void sub_0000000142E1E3A0();   // 0x0000000142E1E3A0
void sub_0000000142E1E3C0();   // 0x0000000142E1E3C0
void sub_0000000142E1E3E0();   // 0x0000000142E1E3E0
void sub_0000000143165F90();   // 0x0000000143165F90
void sub_0000000143168E00();   // 0x0000000143168E00

// 0x0000000142D9FC80
void sub_0000000142D9FC80()
{
    sub_0000000143168E00();
    sub_0000000142E1E360();
    sub_0000000142E1E3E0();
    sub_0000000142E1E3A0();
    sub_0000000142E1E3C0();
    sub_0000000142E1E380();
    void* pLocal1 = sub_00000001416F7360(EntitySystem::GetInstance());
    Object_142D9FC80 tLocal3 = {};
    Object_142D9FC80_1 tLocal6 = {};
    void* pLocal4;
    void* pLocal2 = sub_000000014108F450(pLocal1, &pLocal4, tLocal3.n00);
    unsigned char nLocal5 = tLocal6.n00;
    sub_0000000142DCE540(pLocal2, nLocal5);
    Object_142D9FC80_2 tLocal8 = {};
    Object_142D9FC80_4 tLocal11 = {};
    Object_142D9FC80_3 tLocal9;
    void* pLocal7 = sub_0000000142B60EE0(pLocal1, &tLocal9, tLocal8.n00);
    unsigned char nLocal10 = tLocal11.n00;
    sub_0000000142DCE3B0(pLocal7, nLocal10);
    void* pLocal12 = sub_0000000141B9CC10();
    ((Interface_142D9FC80*)pLocal12)->vf29();
    if (g_0000000149A65E90)
    {
        sub_0000000142DF9190((Object_142DF9190*)g_0000000149A65E90);
        void* pLocal13 = g_0000000149A65E90;
        void* pLocal14;
        if (pLocal13)
        {
            pLocal14 = sub_0000000142DEFE20(pLocal13, 1);
        }
        else
        {
            pLocal14 = 0;
        }
        g_0000000149A65E90 = 0;
    }
    sub_0000000142E1E300();
    sub_0000000142E1E2A0();
    sub_0000000142E1E180();
    sub_0000000142E1E1E0();
    sub_0000000142E1E0C0();
    sub_0000000142E1E120();
    sub_0000000142E1E060();
    sub_0000000142E1E240();
    sub_0000000143165F90();
}
