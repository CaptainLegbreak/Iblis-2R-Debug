// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

extern "C" __declspec(dllimport) void* __stdcall GetModuleHandleW(void*);
extern "C" __declspec(dllimport) void* __stdcall GetProcAddress(void*, void*);
struct Object_143714E60;
struct Object_143714E60_1;
struct Object_143714E60
{
    long long _unk0x00[22];
};
struct Object_143714E60_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

extern void* g_000000014B0860F0;   // 0x000000014B0860F0
int sub_0000000143715090(void*, int);   // 0x0000000143715090
int sub_00000001437171F0(void*);   // 0x00000001437171F0
void* sub_0000000143776560(void*, unsigned char);   // 0x0000000143776560
extern "C" void* memcpy(void*, const void*, unsigned long long);
void* wcstombs(void*, void*, void*);   // 0x0000000143B01000

// 0x0000000143714E60
int sub_0000000143714E60()
{
    if (!g_000000014B0860F0)
    {
        void* kernelModule = GetModuleHandleW((void*)L"Kernel32.dll");
        if (!kernelModule)
        {
            return 0x53556E65;
        }
        g_000000014B0860F0 = GetProcAddress(kernelModule, (void*)"GetUserDefaultLocaleName");
        if (!g_000000014B0860F0)
        {
            g_000000014B0860F0 = (void*)sub_0000000143715090;
        }
    }
    char localeNameW[sizeof(Object_143714E60)];
    if (!((int (*)(void*, int))g_000000014B0860F0)(localeNameW, 85))
    {
        return 0x53556E65;
    }
    unsigned char localeName[85];
    void* localeLen = wcstombs(localeName, localeNameW, (void*)(unsigned long long)(unsigned int)sub_00000001437171F0(localeName));
    if (localeLen == (void*)5)
    {
        memcpy(&localeName[2], &localeName[3], 3);
    }
    else
    {
        Object_143714E60_1* dash = (Object_143714E60_1*)sub_0000000143776560(localeName, 45);
        if (!dash || (long long)((char*)dash - (char*)localeName) < 2)
        {
            return 0x53556E65;
        }
        memcpy(&localeName[2], &dash->n01, 2);
        localeName[4] = 0;
    }
    return (unsigned short)((unsigned long long)(unsigned int)(unsigned short)((unsigned char)((long long)(char)localeName[0] & 255) | (unsigned char)((long long)(char)localeName[1] & 255) << 8) & 0xFFFF) | (unsigned short)((unsigned long long)(unsigned int)(unsigned short)((unsigned char)((long long)(char)localeName[2] & 255) | (unsigned char)((long long)(char)localeName[3] & 255) << 8) & 0xFFFF) << 16;
}
