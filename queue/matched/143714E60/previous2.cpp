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
        void* pLocal1 = GetModuleHandleW((void*)L"Kernel32.dll");
        if (!pLocal1)
        {
            return 0x53556E65;
        }
        g_000000014B0860F0 = GetProcAddress(pLocal1, (void*)"GetUserDefaultLocaleName");
        if (!g_000000014B0860F0)
        {
            g_000000014B0860F0 = (void*)sub_0000000143715090;
        }
    }
    char aLocal2[sizeof(Object_143714E60)];
    if (!((int (*)(void*, int))g_000000014B0860F0)(aLocal2, 85))
    {
        return 0x53556E65;
    }
    unsigned char aLocal4[85];
    void* pLocal3 = wcstombs(aLocal4, aLocal2, (void*)(unsigned long long)(unsigned int)sub_00000001437171F0(aLocal4));
    if (pLocal3 == (void*)5)
    {
        memcpy(&aLocal4[2], &aLocal4[3], 3);
    }
    else
    {
        Object_143714E60_1* pLocal5 = (Object_143714E60_1*)sub_0000000143776560(aLocal4, 45);
        if (!pLocal5 || (long long)((char*)pLocal5 - (char*)aLocal4) < 2)
        {
            return 0x53556E65;
        }
        memcpy(&aLocal4[2], &pLocal5->n01, 2);
        aLocal4[4] = 0;
    }
    return (unsigned short)((unsigned long long)(unsigned int)(unsigned short)((unsigned char)((long long)(char)aLocal4[0] & 255) | (unsigned char)((long long)(char)aLocal4[1] & 255) << 8) & 0xFFFF) | (unsigned short)((unsigned long long)(unsigned int)(unsigned short)((unsigned char)((long long)(char)aLocal4[2] & 255) | (unsigned char)((long long)(char)aLocal4[3] & 255) << 8) & 0xFFFF) << 16;
}
