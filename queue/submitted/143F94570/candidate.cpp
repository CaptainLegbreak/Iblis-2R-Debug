// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct D2RLoadingStrc;
struct Object_140355A80;
struct Object_140356B90;
struct Object_1415FD430;
struct Object_143F95B10;
struct Object_143F94570;
struct Object_143F94570_1;
struct Object_143F94570_2;
struct Object_143F94570
{
    char _unk0x00[0x168];
    void* p168;                         // 0x168
    void* p170;                         // 0x170
    void* p178;                         // 0x178
    void* p180;                         // 0x180
};
struct Object_143F94570_1
{
    Object_143F94570_1() = default;
    Object_143F94570_1(int, int, int);
    long long _unk0x00[17];
};
struct Object_143F94570_2
{
    long long _unk0x00[36];
};
struct Interface_143F94570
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
struct Interface_143F94570_1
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
struct Interface_143F94570_2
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

extern void* g_000000014B8463C0;   // 0x000000014B8463C0
bool sub_0000000140336790();   // 0x0000000140336790
void* sub_0000000140355A80(Object_140355A80*, Object_143F94570_1, Object_143F94570_1);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_143F94570_1 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* sub_0000000140752B00(void*, void*);   // 0x0000000140752B00
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}
void OnOpened(D2RLoadingStrc*);   // 0x00000001415B05C0
void sub_00000001415FD430(Object_1415FD430*, float);   // 0x00000001415FD430
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
void* sub_0000000143EF26E0(void*, void*);   // 0x0000000143EF26E0
void* sub_0000000143F12050(void*, void*);   // 0x0000000143F12050
void sub_0000000143F95B10(Object_143F95B10*);   // 0x0000000143F95B10
void sub_0000000143F95DF0(void*);   // 0x0000000143F95DF0

// 0x0000000143F94570
void sub_0000000143F94570(Object_143F94570* pArg1)
{
    sub_0000000143F95DF0(pArg1);
    void* pLocal1 = sub_0000000140752B00(pArg1, (void*)"LevelUpFlourish");
    if (pLocal1)
    {
        pArg1->p168 = pLocal1;
        ((Interface_143F94570*)pArg1->p168)->vf9(0);
        ((Interface_143F94570*)pArg1->p168)->vf10(0);
    }
    void* pLocal2 = sub_0000000143F12050(pArg1, (void*)"LevelUpButton");
    if (pLocal2)
    {
        pArg1->p180 = pLocal2;
    }
    void* pLocal3 = sub_0000000143EF26E0(pArg1, (void*)"ExpFlashLeft");
    if (pLocal3)
    {
        pArg1->p170 = pLocal3;
        ((Interface_143F94570_1*)pArg1->p170)->vf9(0);
        ((Interface_143F94570_1*)pArg1->p170)->vf10(0);
    }
    void* pLocal4 = sub_0000000143EF26E0(pArg1, (void*)"ExpFlashRight");
    if (pLocal4)
    {
        pArg1->p178 = pLocal4;
        ((Interface_143F94570_2*)pArg1->p178)->vf9(0);
        ((Interface_143F94570_2*)pArg1->p178)->vf10(0);
    }
    if (g_000000014B8463C0)
    {
        void* pLocal5 = (void*)TIME_GetNanoseconds();
        void* pLocal6 = pLocal5;
        void* pLocal7 = (void*)((char*)pLocal6 - (char*)g_000000014B8463C0);
        float fLocal8 = (float)(unsigned long long)pLocal7 / 1e+09f;
        sub_0000000143F95B10((Object_143F95B10*)pArg1);
        if (pArg1->p168)
        {
            void* pLocal9 = pArg1->p168;
            sub_00000001415FD430((Object_1415FD430*)pLocal9, fLocal8);
        }
        void* pLocal10 = pArg1->p170;
        sub_00000001415FD430((Object_1415FD430*)pLocal10, fLocal8);
        void* pLocal11 = pArg1->p178;
        sub_00000001415FD430((Object_1415FD430*)pLocal11, fLocal8);
    }
    if (sub_0000000140336790())
    {
        Object_143F94570_2 tLocal13;
        void* pLocal12 = sub_0000000140355A80((Object_140355A80*)(&tLocal13), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
        UISystem::Broadcast(sub_0000000140390D80(pLocal12, (void*)"PaladinAuraPanel"));
        sub_0000000140356B90((Object_140356B90*)(&tLocal13));
    }
    OnOpened((D2RLoadingStrc*)pArg1);
}
