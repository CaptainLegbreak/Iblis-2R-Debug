// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437D9AA0;
struct Object_1437D9AA0_1;
struct Object_1437D9AA0_2;
struct Object_1437D9AA0_3;
struct Object_1437D9AA0_4;
struct Object_1437D9AA0_4
{
    char _unk0x00[0x110];
};
struct Object_1437D9AA0_3
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
    char _unk0x04[0x2];
    unsigned short n06;                     // 0x06
    unsigned short n08;                     // 0x08
    unsigned short n0A;                     // 0x0A
    unsigned short n0C;                     // 0x0C
};
struct Object_1437D9AA0_2
{
    char _unk0x00[0x210];
};
struct Object_1437D9AA0_1
{
    char _unk0x00[0x110];
};
struct Object_1437D9AA0
{
    char _unk0x00[0x210];
};

extern char g_000000014B0870B0[];   // 0x000000014B0870B0
void* SStrCopySafe(void*, void*, void*);   // 0x00000001403358A0
// iblis: differs the function keeps parameters of other sizes
int sub_0000000140367BA0(void*, void*, ...);   // 0x0000000140367BA0
unsigned long long SStrLen(char const*);   // 0x00000001403B7930
void* SStrCatSafe(void*, void*, void*);   // 0x00000001403ED400
void* sub_0000000143702EF0(void*, int);   // 0x0000000143702EF0
int bcGetPid();   // 0x0000000143793920
int sub_00000001437D9790(void*);   // 0x00000001437D9790
extern "C" __declspec(dllimport) void GetModuleFileNameW(int, void*, int);
extern "C" __declspec(dllimport) void MultiByteToWideChar(int, int, void*, int, void*, int);
extern "C" __declspec(dllimport) void WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);

// 0x00000001437D9AA0
void sub_00000001437D9AA0(void* suffix, void* ext, unsigned char* logpath, int logpathchars, Object_1437D9AA0_3* time)
{
    if (!suffix)
        suffix = (void*)" Log";
    Object_1437D9AA0 exefullpathw;
    GetModuleFileNameW(0, &exefullpathw, 260);
    Object_1437D9AA0_1 exefullpath;
    WideCharToMultiByte(0xFDE9, 0, &exefullpathw, -1, &exefullpath, 260, nullptr, nullptr);
    Object_1437D9AA0_2 logpathw;
    if (g_000000014B0870B0[0])
    {
        unsigned char* pLocal4 = (unsigned char*)sub_0000000143702EF0(g_000000014B0870B0, 92);
        unsigned long long pathLen = SStrLen((char const*)(g_000000014B0870B0));
        if ((void*)pLocal4 != (void*)(&g_000000014B0870B0[pathLen - 1]))
            SStrCopySafe((void*)((long long)(g_000000014B0870B0) + pathLen), (void*)"\\", (void*)(260 - pathLen));
        MultiByteToWideChar(0xFDE9, 0, g_000000014B0870B0, -1, &logpathw, 260);
        if (sub_00000001437D9790(&logpathw))
            SStrCopySafe(logpath, g_000000014B0870B0, (void*)(unsigned long long)(unsigned int)logpathchars);
        else
        {
            SStrCopySafe(logpath, &exefullpath, (void*)(unsigned long long)(unsigned int)logpathchars);
            pLocal4 = (unsigned char*)sub_0000000143702EF0(logpath, 92);
            if (pLocal4)
                pLocal4[1] = 0;
            else
                logpath[0] = 0;
        }
    }
    else
    {
        SStrCopySafe(logpath, &exefullpath, (void*)(unsigned long long)(unsigned int)logpathchars);
        unsigned char* pLocal6 = (unsigned char*)sub_0000000143702EF0(logpath, 92);
        if (pLocal6)
            pLocal6[1] = 0;
        else
            pLocal6 = (unsigned char*)((long long)logpath + SStrLen((char const*)logpath));
        SStrCatSafe(logpath, (void*)"Errors\\", (void*)(unsigned long long)(unsigned int)logpathchars);
        MultiByteToWideChar(0xFDE9, 0, logpath, -1, &logpathw, 260);
        if (!sub_00000001437D9790(&logpathw))
            pLocal6[1] = 0;
    }
    int nLocal7 = bcGetPid();
    int nLocal8 = time->n0C;
    int nLocal9 = time->n0A;
    int nLocal10 = time->n08;
    int nLocal11 = time->n06;
    int nLocal12 = time->n02;
    int nLocal13 = time->n00;
    Object_1437D9AA0_4 logfilename;
    sub_0000000140367BA0(&logfilename, (void*)"%04d-%02d-%02d %02d.%02d.%02d %s - %d.%s", nLocal13, nLocal12, nLocal11, nLocal10, nLocal9, nLocal8, suffix, nLocal7, ext);
    SStrCatSafe(logpath, &logfilename, (void*)(unsigned long long)(unsigned int)logpathchars);
}
