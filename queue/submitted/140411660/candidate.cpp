// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140355A80;
struct Object_140356B90;
struct Object_140412F60;
struct Object_1415B7020;
struct Object_140411660;
struct Object_140411660_1;
struct Object_140411660_2;
struct Object_140411660_3;
struct Object_140411660
{
    Object_140411660() = default;
    Object_140411660(int, int, int);
    long long _unk0x00[17];
};
struct Object_140411660_1
{
    long long _unk0x00[36];
};
struct Object_140411660_2
{
    long long _unk0x00[11];
};
struct Object_140411660_3
{
    char _unk0x00[0xA8];
    void* pA8;                          // 0xA8
};

extern unsigned char g_0000000149D3B2D6;   // 0x0000000149D3B2D6
extern char g_0000000149D3B328[];   // 0x0000000149D3B328
extern char g_0000000149D3B350[];   // 0x0000000149D3B350
extern void* g_0000000149D3D4B0;   // 0x0000000149D3D4B0
extern int* g_0000000149D3D4B8;   // 0x0000000149D3D4B8
void* sub_0000000140355A80(Object_140355A80*, Object_140411660, Object_140411660);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_140411660 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* sub_00000001404032D0(int);   // 0x00000001404032D0
void sub_0000000140412F60(Object_140412F60*);   // 0x0000000140412F60
void sub_0000000140413640();   // 0x0000000140413640
void sub_00000001404136B0(void*, void*);   // 0x00000001404136B0
void sub_0000000140413880(void*);   // 0x0000000140413880
void* sub_000000014041DEA0(void*, int);   // 0x000000014041DEA0
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}
void sub_00000001415B7020(Object_1415B7020*);   // 0x00000001415B7020

// 0x0000000140411660
void sub_0000000140411660()
{
    Object_140411660_1 tLocal2;
    void* pLocal1 = sub_0000000140355A80((Object_140355A80*)(&tLocal2), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
    void* pLocal3 = sub_00000001404032D0(10);
    UISystem::Broadcast(sub_0000000140390D80(pLocal1, pLocal3));
    sub_0000000140356B90((Object_140356B90*)(&tLocal2));
    unsigned char nLocal4 = g_0000000149D3D4B8 ? true : false;
    if (nLocal4)
    {
        sub_0000000140413880((void*)sub_00000001404136B0);
    }
    sub_0000000140413640();
    int nLocal5 = 0;
    for (; nLocal5 < 4; ++nLocal5)
    {
        sub_0000000140412F60((Object_140412F60*)((Object_140411660_2*)g_0000000149D3B350 + nLocal5));
    }
    sub_00000001415B7020((Object_1415B7020*)g_0000000149D3B328);
    Object_140411660_3* pLocal6 = (Object_140411660_3*)g_0000000149D3D4B0;
    void* pLocal7 = 0;
    while (pLocal6)
    {
        pLocal7 = pLocal6;
        pLocal6 = (Object_140411660_3*)pLocal6->pA8;
        void* pLocal8 = pLocal7;
        void* pLocal9;
        if (pLocal8)
        {
            pLocal9 = sub_000000014041DEA0(pLocal8, 1);
        }
        else
        {
            pLocal9 = 0;
        }
    }
    g_0000000149D3D4B0 = 0;
    g_0000000149D3D4B8 = 0;
    g_0000000149D3B2D6 = 0;
}
