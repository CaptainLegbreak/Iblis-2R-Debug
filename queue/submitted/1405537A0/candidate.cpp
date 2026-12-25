// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140355A80;
struct Object_140355A80_3;
struct Object_140355A80_4;
struct Object_140356B90;
struct Object_14038FF10;
struct Unk_14010F420_UI;
struct Object_1405537A0;
struct Object_1405537A0_1;
struct Object_1405537A0_2;
struct Object_1405537A0_3;
struct Object_1405537A0_4;
struct Object_1405537A0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned short _unk0x02;
    int _unk0x04;
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    void* _unk0x30[16];
    unsigned char nB0;                  // 0xB0
    unsigned char _unk0xB1;
    unsigned short _unk0xB2;
    int _unk0xB4;
    void* _unk0xB8[17];
    unsigned char n140;                 // 0x140
    unsigned char _unk0x141;
    unsigned short _unk0x142;
    int _unk0x144;
    void* _unk0x148[17];
    unsigned char n1D0;                 // 0x1D0
    unsigned char _unk0x1D1;
    unsigned short _unk0x1D2;
    int _unk0x1D4;
    void* _unk0x1D8[17];
};
struct Object_1405537A0_1
{
    long long _unk0x00[17];
};
struct Object_1405537A0_2
{
    void* _unk0x00[18];
};
struct Object_1405537A0_3
{
    void* _unk0x00[18];
};
struct Object_1405537A0_4
{
    long long _unk0x00[36];
};

void* sub_0000000140355A80(Object_140355A80*, Object_140355A80_3*, Object_140355A80_4*);   // 0x0000000140355A80
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void* sub_00000001404A9F60(void*, void*, void*);   // 0x00000001404A9F60
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}
namespace UISystem { 
void* GetPanel(void*);   // 0x000000014158F760
}
namespace UISystem { 
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
}

// 0x00000001405537A0
void sub_00000001405537A0()
{
    Object_1405537A0 tLocal1;
    tLocal1.p08 = UISystem::GetPanel((void*)"UISwitcher");
    if (tLocal1.p08 && sub_000000014038FF10((Object_14038FF10*)tLocal1.p08))
    {
        tLocal1.p10 = UISystem::GetPropertyStore();
        tLocal1.n00 = 1;
        sub_00000001404A9F60(tLocal1.p10, (void*)0x56E7D51BC75D3895ULL, &tLocal1);
        tLocal1.p18 = UISystem::GetPropertyStore();
        tLocal1.n01 = sub_00000001404032B0(30);
        sub_00000001404A9F60(tLocal1.p18, (void*)0xB7A0980A1670EAA1ULL, &tLocal1.n01);
    }
    Object_1405537A0_2 tLocal2;
    *(Object_1405537A0_1*)(&tLocal1.n28) = *(Object_1405537A0_1*)sub_000000014035B680_Arg(&tLocal2, (void*)"ClosePanel", (void*)10);
    Object_1405537A0_3 tLocal3;
    *(Object_1405537A0_1*)(&tLocal1.nB0) = *(Object_1405537A0_1*)sub_000000014035B680_Arg(&tLocal3, (void*)"PanelManager", (void*)12);
    *(Object_1405537A0_1*)(&tLocal1.n140) = *(Object_1405537A0_1*)(&tLocal1.n28);
    *(Object_1405537A0_1*)(&tLocal1.n1D0) = *(Object_1405537A0_1*)(&tLocal1.nB0);
    Object_1405537A0_4 tLocal4;
    tLocal1.p20 = sub_0000000140355A80((Object_140355A80*)(&tLocal4), (Object_140355A80_3*)(&tLocal1.n1D0), (Object_140355A80_4*)(&tLocal1.n140));
    UISystem::Broadcast(sub_0000000140390D80(tLocal1.p20, (void*)"UISwitcher"));
    sub_0000000140356B90((Object_140356B90*)(&tLocal4));
}
