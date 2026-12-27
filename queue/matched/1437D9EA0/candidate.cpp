// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

extern "C" __declspec(dllimport) void __stdcall GetLocalTime(void*);
struct Object_1437D9AA0_3;
struct Object_1437D9EA0;
struct Object_1437D9EA0_1;
struct Object_1437D9EA0
{
    void* _unk0x00[3];
};
struct Object_1437D9EA0_1
{
    long long _unk0x00[34];
};

extern void* g_000000014B087098;   // 0x000000014B087098
bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* Class_1434F20F0_0(void*);   // 0x00000001437905E0
void* sub_0000000143790600(void*, void*);   // 0x0000000143790600
void sub_0000000143790650(void*);   // 0x0000000143790650
int sub_0000000143791140(void*, void*, int, int);   // 0x0000000143791140
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001437D9810(void*, void*, ...);   // 0x00000001437D9810
void sub_00000001437D9920(void*, void*);   // 0x00000001437D9920
void sub_00000001437D9AA0(void*, void*, unsigned char*, int, Object_1437D9AA0_3*);   // 0x00000001437D9AA0
void sub_00000001437E76D0(int, void*, void*, void*, void*);   // 0x00000001437E76D0
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001437D9EA0
void* sub_00000001437D9EA0(void* pArg1, void* suffix, void* message, void* time)
{
    if (!time)
    {
        Object_1437D9EA0 localTime;
        GetLocalTime(&localTime);
        time = &localTime;
    }
    Object_1437D9EA0_1 logpath;
    sub_00000001437D9AA0(suffix, (void*)"txt", (unsigned char*)(&logpath), 260, (Object_1437D9AA0_3*)time);
    void* logfile;
    Class_1434F20F0_0(&logfile);
    int nLocal4 = sub_0000000143791140(&logfile, &logpath, 4, 0);
    if (!sub_000000014033AD30(&nLocal4))
    {
        sub_0000000143790600(pArg1, &logfile);
        sub_0000000143790650(&logfile);
        return pArg1;
    }
    int logoptions = 1;
    sub_00000001437E76D0(logoptions, (void*)sub_00000001437D9810, &logfile, 0, time);
    sub_00000001437D9920(&logfile, message);
    if (g_000000014B087098)
    {
        ((void (*)(void*))g_000000014B087098)(&logfile);
    }
    sub_0000000143790600(pArg1, &logfile);
    sub_0000000143790650(&logfile);
    return pArg1;
}
