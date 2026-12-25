// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct D2RLoadingStrc;
struct D2UIWidgetStrc;
struct Object_140355A80;
struct Object_140356B90;
struct Object_1406999A0;
struct Object_1406B4580;
struct Object_1406B4850;
struct Object_140751AF0;
struct Object_140752980_2;
struct Object_1415FD330;
struct Unk_14010F420_UI;
struct Object_140750EE0;
struct Object_140750EE0_1;
struct Object_140750EE0_2;
struct Object_140750EE0_3;
struct Object_140750EE0_4;
struct Object_140750EE0_5;
struct Object_140750EE0
{
    Object_140750EE0() = default;
    Object_140750EE0(int, int, int);
    long long _unk0x00[17];
};
struct Object_140750EE0_1
{
    long long _unk0x00[36];
};
struct Object_140750EE0_2
{
    int _unk0x00[7];
};
struct Object_140750EE0_3
{
    long long _unk0x00[4];
};
struct Object_140750EE0_4
{
    char _unk0x00[0x170];
    float a170[8];
    void* p190;                         // 0x190
    long long a198[1];
};
struct Object_140750EE0_5
{
    long long _unk0x00[36];
};

bool sub_0000000140336790();   // 0x0000000140336790
void* sub_0000000140355A80(Object_140355A80*, Object_140750EE0, Object_140750EE0);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_140750EE0 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void* sub_00000001404032D0(int);   // 0x00000001404032D0
void sub_00000001404035B0(int, unsigned char);   // 0x00000001404035B0
void* sub_0000000140699590(void*);   // 0x0000000140699590
void sub_00000001406999A0(Object_1406999A0*);   // 0x00000001406999A0
void sub_00000001406B4580(Object_1406B4580*, int);   // 0x00000001406B4580
void sub_00000001406B4850(Object_1406B4850*);   // 0x00000001406B4850
void sub_0000000140751AF0(Object_140751AF0*, int, unsigned char);   // 0x0000000140751AF0
void* sub_0000000140752980(void*, Object_140752980_2*, void*);   // 0x0000000140752980
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}
namespace UISystem { 
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
}
void OnOpened(D2RLoadingStrc*);   // 0x00000001415B05C0
void sub_00000001415B5F80(D2UIWidgetStrc*);   // 0x00000001415B5F80
void sub_00000001415FD330(Object_1415FD330*, float);   // 0x00000001415FD330
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x0000000140750EE0
void sub_0000000140750EE0(Object_140750EE0_4* pArg1)
{
    sub_00000001404035B0(15, 0);
    if (!sub_00000001404032B0(15))
    {
        Object_140750EE0_1 tLocal2;
        void* pLocal1 = sub_0000000140355A80((Object_140355A80*)(&tLocal2), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
        void* pLocal3 = sub_00000001404032D0(15);
        UISystem::Broadcast(sub_0000000140390D80(pLocal1, pLocal3));
        sub_0000000140356B90((Object_140356B90*)(&tLocal2));
        return;
    }
    void* pLocal4 = UISystem::GetPropertyStore();
    Object_140750EE0_3 tLocal5;
    *(Object_140750EE0_2*)pArg1->a170 = *(Object_140750EE0_2*)sub_0000000140752980(pLocal4, (Object_140752980_2*)(&tLocal5), (void*)0xB412003129E211EDULL);
    void* pLocal6 = (void*)TIME_GetNanoseconds();
    pArg1->p190 = pLocal6;
    int nLocal7 = 0;
    for (; nLocal7 < 5; ++nLocal7)
    {
        sub_0000000140751AF0((Object_140751AF0*)pArg1, nLocal7, 0);
        if (pArg1->a198[nLocal7])
        {
            void* pLocal8 = (void*)pArg1->a198[nLocal7];
            sub_00000001415FD330((Object_1415FD330*)pLocal8, pArg1->a170[nLocal7]);
        }
    }
    if (sub_0000000140336790())
    {
        sub_00000001404035B0(1, 0);
        Object_140750EE0_5 tLocal10;
        void* pLocal9 = sub_0000000140355A80((Object_140355A80*)(&tLocal10), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
        UISystem::Broadcast(sub_0000000140390D80(pLocal9, (void*)"ControllerOverlay"));
        sub_0000000140356B90((Object_140356B90*)(&tLocal10));
        void* pLocal11 = sub_0000000140699590((void*)"ControllerOverlay");
        if (pLocal11)
        {
            sub_00000001406999A0((Object_1406999A0*)pLocal11);
            sub_00000001406B4850((Object_1406B4850*)pLocal11);
            sub_00000001406B4580((Object_1406B4580*)pLocal11, 15);
            sub_00000001406B4580((Object_1406B4580*)pLocal11, 1);
        }
        sub_00000001415B5F80((D2UIWidgetStrc*)pArg1);
    }
    OnOpened((D2RLoadingStrc*)pArg1);
}
