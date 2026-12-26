// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct D2ClientGlobalsStrc;
struct D2RLoadingStrc;
struct Object_140355A80;
struct Object_140356B90;
struct Object_1406B4580;
struct Object_1406B4850;
struct Object_140845C00;
struct Object_140845C70;
struct Object_140845CB0;
struct UNIT;
struct Unk_14010F420_UI;
struct Object_140844E00;
struct Object_140844E00_1;
struct Object_140844E00_2;
struct Object_140844E00_3;
struct Object_140844E00_4;
struct Object_140844E00_5;
struct Object_140844E00
{
    char _unk0x00[0x168];
    int a168[8];
    int n188;                           // 0x188
    int a18C[8];
    int n1AC;                           // 0x1AC
    char _unk0x1B0[0x10];
    void* p1C0;                         // 0x1C0
    void* p1C8;                         // 0x1C8
};
struct Object_140844E00_1
{
    Object_140844E00_1() = default;
    Object_140844E00_1(int, int, int);
    long long _unk0x00[17];
};
struct Object_140844E00_2
{
    Object_140844E00_2(Object_140844E00_1, Object_140844E00_1);   // 0x0000000140355A80
    // iblis: differs a constructor
    void* _unk0x00[36];
};
struct Object_140844E00_3
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_140844E00_4
{
    long long _unk0x00[36];
};
struct Object_140844E00_5
{
    int n00;                            // 0x00
};
struct Interface_140844E00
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
struct Interface_140844E00_1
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

extern char g_0000000149E8E960[];   // 0x0000000149E8E960
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* sub_0000000140355A80(Object_140355A80*, Object_140844E00_1, Object_140844E00_1);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_140844E00_1 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
bool sub_000000014040C970(void*, void*);   // 0x000000014040C970
void sub_0000000140450F60(void*);   // 0x0000000140450F60
bool sub_00000001404B93B0(unsigned char);   // 0x00000001404B93B0
bool sub_00000001404BA380(int*);   // 0x00000001404BA380
void sub_00000001404BA3C0(int);   // 0x00000001404BA3C0
void sub_0000000140557C60(void*, void*);   // 0x0000000140557C60
void* sub_000000014055F4C0(void*, void*);   // 0x000000014055F4C0
void* sub_0000000140699590(void*);   // 0x0000000140699590
bool sub_00000001406A37A0(void*);   // 0x00000001406A37A0
void* sub_00000001406A3800(void*);   // 0x00000001406A3800
void sub_00000001406B4580(Object_1406B4580*, int);   // 0x00000001406B4580
void sub_00000001406B4800(void*, int, unsigned char);   // 0x00000001406B4800
void sub_00000001406B4850(Object_1406B4850*);   // 0x00000001406B4850
int sub_0000000140845C00(Object_140845C00*, int);   // 0x0000000140845C00
int sub_0000000140845C70(Object_140845C70*);   // 0x0000000140845C70
void sub_0000000140845CB0(Object_140845CB0*, int, unsigned char);   // 0x0000000140845CB0
bool sub_00000001408460B0(int);   // 0x00000001408460B0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
// iblis: differs the object is seen here through a placeholder type of this unit
}
namespace UISystem { 
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
}
bool sub_0000000141592050();   // 0x0000000141592050
void OnOpened(D2RLoadingStrc*);   // 0x00000001415B05C0

// 0x0000000140844E00
void sub_0000000140844E00(Object_140844E00* pArg1)
{
    void* pLocal1 = UISystem::GetPropertyStore();
    if (sub_000000014040C970(pLocal1, (void*)0xB7A0980A1670EAA1ULL))
    {
        int nLocal2 = sub_0000000140845C00((Object_140845C00*)pArg1, 30);
        if (nLocal2 != -1)
        {
            sub_0000000140557C60(g_0000000149E8E960, &nLocal2);
        }
        void* pLocal3 = UISystem::GetPropertyStore();
        sub_000000014055F4C0(pLocal3, (void*)0xB7A0980A1670EAA1ULL);
    }
    void* pLocal4 = UISystem::GetPropertyStore();
    sub_000000014055F4C0(pLocal4, (void*)0x5C084B9ABBD8DF60ULL);
    int nLocal5 = 0;
    for (; nLocal5 < pArg1->n1AC; ++nLocal5)
    {
        sub_00000001404035E0(pArg1->a18C[nLocal5], 0);
    }
    Object_140844E00_2 tLocal6{sub_000000014035B680_Arg((void*)"DialogMessage", (void*)13), sub_000000014035B680_Arg((void*)"ScrollingTextEnd", (void*)16)};
    UISystem::Broadcast(&tLocal6);
    sub_0000000140356B90((Object_140356B90*)(&tLocal6));
    int nLocal7;
    if (sub_00000001404BA380(&nLocal7))
    {
        sub_00000001404BA3C0(nLocal7);
    }
    unsigned char nLocal8 = sub_000000014039CEC0(sub_0000000140367E00()) ? UnitGetGameVersion((UNIT const*)sub_000000014039CEC0(sub_0000000140367E00())) : ((Object_140844E00_3*)GetGlobalInitParams())->n9CF;
    sub_00000001404B93B0(nLocal8);
    Object_140844E00_4 tLocal10;
    void* pLocal9 = sub_0000000140355A80((Object_140355A80*)(&tLocal10), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
    UISystem::Broadcast(sub_0000000140390D80(pLocal9, (void*)"ControllerOverlay"));
    sub_0000000140356B90((Object_140356B90*)(&tLocal10));
    void* pLocal11 = UISystem::GetPropertyStore();
    sub_000000014055F4C0(pLocal11, (void*)0x56E7D51BC75D3895ULL);
    sub_0000000140845CB0((Object_140845CB0*)pArg1, sub_00000001406A37A0(g_0000000149E8E960) ? ((Object_140844E00_5*)sub_00000001406A3800(g_0000000149E8E960))->n00 : sub_0000000140845C70((Object_140845C70*)pArg1), 1);
    sub_0000000140450F60(g_0000000149E8E960);
    void* pLocal12 = sub_0000000140699590((void*)"ControllerOverlay");
    if (pLocal12)
    {
        sub_00000001406B4850((Object_1406B4850*)pLocal12);
        int nLocal13 = 0;
        for (; nLocal13 < pArg1->n188; ++nLocal13)
        {
            sub_00000001406B4580((Object_1406B4580*)pLocal12, pArg1->a168[nLocal13]);
            sub_00000001406B4800(pLocal12, nLocal13, (unsigned char)sub_00000001408460B0(pArg1->a168[nLocal13]));
        }
    }
    if (pArg1->p1C0 && pArg1->p1C8)
    {
        unsigned char nLocal14 = (unsigned char)sub_0000000141592050();
        ((Interface_140844E00*)pArg1->p1C0)->vf9(nLocal14);
        ((Interface_140844E00*)pArg1->p1C0)->vf10(nLocal14);
        ((Interface_140844E00_1*)pArg1->p1C8)->vf9(nLocal14);
        ((Interface_140844E00_1*)pArg1->p1C8)->vf10(nLocal14);
    }
    OnOpened((D2RLoadingStrc*)pArg1);
}
