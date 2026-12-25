// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct D2Record14135F000Strc;
struct Object_14033A3B0;
struct Object_140355A00;
struct Object_140355A00_1;
struct Object_1403889E0;
struct Object_1404EFCB0;
struct sub_0000000140FC3E90_Object;
struct Object_1403EFDB0;
struct Object_1403EFDB0_1;
struct Object_1403EFDB0
{
    void* _unk0x00[2];
};
struct Object_1403EFDB0_1
{
    long long _unk0x00[3];
};
struct Interface_1403EFDB0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8();
};
struct Interface_1403EFDB0_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual bool vf7();
};
struct Msg
{
    ~Msg();   // 0x0000000140386ED0
    explicit operator bool() const
    {
        return bInit;
    }
    alignas(8) char aBuffer[16];
    bool bInit;
};
struct Interface_1403EFDB0_2
{
    virtual Msg vf0(void*);
};

extern char g_0000000145BDD5B0[];   // 0x0000000145BDD5B0
extern int g_0000000149D2BB10;   // 0x0000000149D2BB10
extern int g_0000000149D35D54;   // 0x0000000149D35D54
extern int g_0000000149D35D5C;   // 0x0000000149D35D5C
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140355A00(Object_140355A00*, Object_140355A00_1*);   // 0x0000000140355A00
void sub_0000000140356B70(void*);   // 0x0000000140356B70
void sub_0000000140369D20(int);   // 0x0000000140369D20
void* sub_00000001403889E0(Object_1403889E0*);   // 0x00000001403889E0
void* sub_00000001403E76A0(int*, void*);   // 0x00000001403E76A0
void SCMD_HandleSystemPacket(Object_1404EFCB0*);   // 0x00000001404F1650
sub_0000000140FC3E90_Object* sub_0000000140FC3E90();   // 0x0000000140FC3E90
int sub_0000000143701630();   // 0x0000000143701630

// 0x00000001403EFDB0
void* AttachIdle(void* pArg1, void* pArg2)
{
    Object_1403EFDB0 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145BDD5B0, 1);
    if ((unsigned int)(sub_0000000143701630() - g_0000000149D35D54) > 0x2710)
    {
        sub_0000000140369D20(7);
        g_0000000149D35D5C = 1;
        g_0000000149D2BB10 = 0;
        sub_00000001403E76A0((int*)pArg2, pArg1);
        sub_000000014033AAB0(&tLocal1);
        sub_0000000140356B70(pArg2);
        return pArg1;
    }
    void* pLocal2 = sub_0000000140FC3E90();
    if (((Interface_1403EFDB0*)pLocal2)->vf8())
    {
        sub_00000001403E76A0((int*)pArg2, pArg1);
        sub_000000014033AAB0(&tLocal1);
        sub_0000000140356B70(pArg2);
        return pArg1;
    }
    void* pLocal3 = sub_0000000140FC3E90();
    if (((Interface_1403EFDB0_1*)pLocal3)->vf7())
    {
        g_0000000149D2BB10 = 1;
    }
    for (void* pLocal4 = 0; Msg tLocal6 = ((Interface_1403EFDB0_2*)sub_0000000140FC3E90())->vf0(&pLocal4);)
    {
        SCMD_HandleSystemPacket((Object_1404EFCB0*)sub_00000001403889E0((Object_1403889E0*)(&tLocal6)));
    }
    if (g_0000000149D2BB10)
    {
        sub_00000001403E76A0((int*)pArg2, pArg1);
        sub_000000014033AAB0(&tLocal1);
        sub_0000000140356B70(pArg2);
        return pArg1;
    }
    sub_0000000140355A00((Object_140355A00*)pArg1, (Object_140355A00_1*)pArg2);
    sub_000000014033AAB0(&tLocal1);
    sub_0000000140356B70(pArg2);
    return pArg1;
}
