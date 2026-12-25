// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct IAllocator_415AEB00;
struct Object_14197ABD0;
struct Object_1419803B0;
struct Object_143796A90;
struct Object_143797AC0;
struct Object_143797C50;
struct Object_143797C50_1;
struct Object_14197ABD0
{
    char _unk0x00[0x310];
};
struct Object_143797C50_1
{
    void* _unk0x00[1];
    unsigned char n08;                      // 0x08
    char _unk0x09;
    short _unk0x0A;
    int _unk0x0C;
};
struct Object_143796A90
{
    void* _unk0x00[108];
};

bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
int sub_0000000140340B00(void*, void*, ...);   // 0x0000000140340B00
void* sub_0000000140480EA0(void*, void*);   // 0x0000000140480EA0
bool sub_000000014197D3C0(int);   // 0x000000014197D3C0
void* sub_00000001419803B0(Object_1419803B0*, void*);   // 0x00000001419803B0
bool sub_00000001419A9280(void*, void*);   // 0x00000001419A9280
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960
void* sub_0000000143796A90(Object_143796A90*);   // 0x0000000143796A90
void sub_0000000143796AE0(void*);   // 0x0000000143796AE0
int sub_0000000143797AC0(Object_143797AC0*, void*, void*);   // 0x0000000143797AC0
bool sub_0000000143797C50(Object_143797C50*, Object_143797C50_1*);   // 0x0000000143797C50
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014197ABD0
bool sub_000000014197ABD0(int nArg1, Object_1419803B0* pArg2)
{
    LogWrite((char const*)"PlatformServices", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\platform\\desktop_steam\\PlatformServicesDesktopSteam.cpp", 621, (char const*)"SaveData::GetLocalSaveFileNames");
    Object_14197ABD0 tLocal1;
    sub_00000001419A9280(&tLocal1, (void*)780);
    if (nArg1 != 0 && sub_000000014197D3C0(nArg1))
        sub_0000000140340B00(&tLocal1, (void*)"%s/VirtualUser%d", &tLocal1, nArg1);
    Object_143796A90 tLocal2;
    sub_0000000143796A90(&tLocal2);
    int nLocal3 = sub_0000000143797AC0((Object_143797AC0*)(&tLocal2), &tLocal1, FOG_GetAllocator());
    if (!sub_000000014033AD30(&nLocal3))
    {
        bool bLocal4 = false;
        sub_0000000143796AE0(&tLocal2);
        return bLocal4;
    }
    Object_143797C50_1 tLocal5;
    while (sub_0000000143797C50((Object_143797C50*)(&tLocal2), &tLocal5))
    {
        if (tLocal5.n08)
            continue;
        void* pLocal6 = sub_00000001419803B0(pArg2, &tLocal5);
        sub_0000000140480EA0(pLocal6, (void*)strlen((const char*)sub_000000014033DC20(pLocal6)));
    }
    bool bLocal7 = true;
    sub_0000000143796AE0(&tLocal2);
    return bLocal7;
}
