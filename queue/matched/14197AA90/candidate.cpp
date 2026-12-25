// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct IAllocator_415AEB00;
struct Object_14197AA90;
struct Object_14197AA90_1;
struct Object_143796A90;
struct Object_143797AC0;
struct Object_14197AA90_1
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09;
    short _unk0x0A;
    int _unk0x0C;
};
struct Object_14197AA90
{
    char _unk0x00[0x310];
};
struct Object_143796A90
{
    void* _unk0x00[108];
};

bool sub_000000014033AD30(int*);   // 0x000000014033AD30
bool sub_00000001419A9280(void*, void*);   // 0x00000001419A9280
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960
int sub_0000000143776CB0(void*, void*);   // 0x0000000143776CB0
void* bcGetExtension(char*);   // 0x000000014378ED70
void* sub_0000000143796A90(Object_143796A90*);   // 0x0000000143796A90
void sub_0000000143796AE0(void*);   // 0x0000000143796AE0
int sub_0000000143797AC0(Object_143797AC0*, void*, void*);   // 0x0000000143797AC0
bool sub_0000000143797C50(void*, void*);   // 0x0000000143797C50
// iblis: differs this caller does not show the class behind the pointer
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014197AA90
bool sub_000000014197AA90(int nArg1)
{
    LogWrite((char const*)"PlatformServices", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\platform\\desktop_steam\\PlatformServicesDesktopSteam.cpp", 596, (char const*)"SaveData::UserHasLocalSaves");
    Object_14197AA90 tLocal1;
    sub_00000001419A9280(&tLocal1, (void*)780);
    Object_143796A90 tLocal2;
    sub_0000000143796A90(&tLocal2);
    int nLocal3 = sub_0000000143797AC0((Object_143797AC0*)(&tLocal2), &tLocal1, FOG_GetAllocator());
    if (!sub_000000014033AD30(&nLocal3))
    {
        bool bLocal4 = false;
        sub_0000000143796AE0(&tLocal2);
        return bLocal4;
    }
    Object_14197AA90_1 tLocal5;
    while (sub_0000000143797C50(&tLocal2, &tLocal5))
    {
        if (tLocal5.n08)
            continue;
        void* pLocal6 = bcGetExtension((char*)tLocal5.p00);
        if (!sub_0000000143776CB0(pLocal6, (void*)".d2s"))
        {
            bool bLocal7 = true;
            sub_0000000143796AE0(&tLocal2);
            return bLocal7;
        }
    }
    bool bLocal8 = false;
    sub_0000000143796AE0(&tLocal2);
    return bLocal8;
}
