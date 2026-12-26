// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_145795080;
struct Object_1457DC510;
struct Object_145792340;
struct Object_145792340_1;
struct Object_145792340_2;
struct Object_145792340_3;
struct Object_145792340_4;
struct Object_145792340_5;
struct Object_145792340_6;
struct Object_145792340_7;
struct Object_145792340_8;
struct Object_145792340_9;
struct Temp { void* p; };   // eight bytes passed as an object
struct ByV_140601020
{
    ByV_140601020(void*);   // 0x0000000140601020
    // iblis: differs a constructor
    ByV_140601020(const ByV_140601020&);
    void* a[2];
};
struct ByV_1415C1740
{
    ByV_1415C1740(void*);   // 0x00000001415C1740
    // iblis: differs a constructor
    ByV_1415C1740(const ByV_1415C1740&);
    void* a[2];
};
struct Object_145792340
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3F];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x27];
    unsigned char n70;                  // 0x70
};
struct Object_145792340_1
{
    void* _unk0x00[3];
};
struct Object_145792340_2
{
    void* _unk0x00[3];
};
struct Object_145792340_3
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};
struct Object_145792340_4
{
    void* _unk0x00[2];
};
struct Object_145792340_5
{
    long long _unk0x00[8];
};
struct Object_145792340_6
{
    void* _unk0x00[2];
};
struct Object_145792340_7
{
    void* _unk0x00[2];
};
struct Object_145792340_8
{
    void* _unk0x00[3];
};
struct Object_145792340_9
{
    void* _unk0x00[3];
};
struct Interface_145792340
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
};
struct Interface_145792340_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(Temp);
};
struct Interface_145792340_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(void*);
};
struct Interface_145792340_3
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(void*);
};
struct Interface_145792340_4
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
};
struct Interface_145792340_5
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(Temp);
};

struct Temp_1404B6510
{
    Temp_1404B6510(unsigned char);   // 0x00000001407279C0
    // iblis: differs a constructor
    ~Temp_1404B6510();   // 0x00000001404B6510
    alignas(8) char aData[16];
};
Temp_1404B6510 Made_145793EF0(void*);   // 0x0000000145793EF0
extern char g_00000001494981B5[];   // 0x00000001494981B5
extern char g_00000001494981B6[];   // 0x00000001494981B6
extern unsigned char g_00000001494981B7;   // 0x00000001494981B7
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000145157B40(void*);   // 0x0000000145157B40
bool sub_00000001451583A0(void*);   // 0x00000001451583A0
void* sub_0000000145158440(void*);   // 0x0000000145158440
int sub_000000014577F3A0();   // 0x000000014577F3A0
void* sub_0000000145794130(void*, void*, void*, void*);   // 0x0000000145794130
void sub_0000000145794FC0(void*);   // 0x0000000145794FC0
void sub_0000000145795080(Object_145795080*);   // 0x0000000145795080
bool sub_00000001457953D0(void*, void*);   // 0x00000001457953D0
void* sub_0000000145795740(void*);   // 0x0000000145795740
void* sub_00000001457957C0(void*);   // 0x00000001457957C0
void sub_00000001457959C0(void*);   // 0x00000001457959C0
void sub_0000000145796A70(void*, void*);   // 0x0000000145796A70
void* sub_00000001457970A0(void*, void*);   // 0x00000001457970A0
void* sub_0000000145797D70(void*);   // 0x0000000145797D70
void* sub_0000000145798900(void*);   // 0x0000000145798900
void* sub_00000001457DC510(Object_1457DC510*, void*, ByV_140601020, ByV_1415C1740, void*);   // 0x00000001457DC510
// iblis: differs an object is passed by value

struct Both { void* a[2]; };

// 0x0000000145792340
void sub_0000000145792340(Object_145792340* pArg1, unsigned char nArg2, void* pArg3)
{
    if (!sub_00000001451583A0(&pArg1->n48))
    {
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 1)
        {
            LogWrite("Telemetry", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\metrics\\metrics_manager.cpp", 119, "cannot flush %zu metric%s, dropping datapoints", sub_0000000145798900(&pArg1->n70), sub_0000000145798900(&pArg1->n70) == (void*)1 ? (void*)g_00000001494981B5 : (void*)"s");
        }
        void* pLocal1 = &pArg1->n70;
        Object_145792340_1 tLocal2;
        sub_0000000145796A70(pLocal1, &tLocal2);
        void* pLocal3;
        Object_145792340_2 tLocal4;
        for (; (pLocal3 = &pArg1->n70, sub_00000001457953D0(&tLocal2, sub_00000001457970A0(pLocal3, &tLocal4))); sub_00000001457959C0(&tLocal2))
        {
            void* pLocal5 = &((Object_145792340_3*)sub_00000001457957C0(&tLocal2))->n80;
            if (nArg2)
            {
                void* pLocal6 = sub_0000000145795740(pLocal5);
                ((Interface_145792340*)pLocal6)->vf6();
            }
            else
            {
                void* pLocal7 = sub_0000000145795740(pLocal5);
                ((Interface_145792340_1*)pLocal7)->vf5(Temp{ pArg3 });
            }
        }
        return;
    }
    if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 1)
    {
        LogWrite("Telemetry", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\metrics\\metrics_manager.cpp", 132, "flushing %zu metric%s, sending datapoints", sub_0000000145798900(&pArg1->n70), sub_0000000145798900(&pArg1->n70) == (void*)1 ? (void*)g_00000001494981B6 : (void*)"s");
    }
    void* pLocal8;
    sub_0000000145794130(&pLocal8, &pArg1->n48, &pArg3, &pArg1->n08);
    void* pLocal9 = sub_0000000145158440(&pArg1->n48);
    Both tBoth;
    ((Interface_145792340_2*)pLocal9)->vf5(&tBoth);
    Object_145792340_5 tLocal11;
    sub_00000001457DC510((Object_1457DC510*)(&tLocal11), sub_0000000145797D70(&pLocal8), ByV_140601020(&pArg3), ByV_1415C1740((void*)&(const Temp_1404B6510&)(nArg2 ? Temp_1404B6510(g_00000001494981B7) : Made_145793EF0(&pArg3))), &tBoth);
    void* pLocal14 = &pArg1->n70;
    Object_145792340_8 tLocal15;
    sub_0000000145796A70(pLocal14, &tLocal15);
    Object_145792340_9 tLocal17;
    void* pLocal16;
    for (; (pLocal16 = &pArg1->n70, sub_00000001457953D0(&tLocal15, sub_00000001457970A0(pLocal16, &tLocal17))); sub_00000001457959C0(&tLocal15))
    {
        void* pLocal18 = &((Object_145792340_3*)sub_00000001457957C0(&tLocal15))->n80;
        void* pLocal19 = sub_0000000145795740(pLocal18);
        ((Interface_145792340_3*)pLocal19)->vf7(&tLocal11);
        if (nArg2)
        {
            void* pLocal20 = sub_0000000145795740(pLocal18);
            ((Interface_145792340_4*)pLocal20)->vf6();
        }
        else
        {
            void* pLocal21 = sub_0000000145795740(pLocal18);
            ((Interface_145792340_5*)pLocal21)->vf5(Temp{ pArg3 });
        }
    }
    sub_0000000145795080((Object_145795080*)(&tLocal11));
    sub_0000000145157B40(&tBoth);
    sub_0000000145794FC0(&pLocal8);
}
