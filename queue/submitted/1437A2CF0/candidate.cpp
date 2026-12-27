// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

extern "C" __declspec(dllimport) void* __stdcall GetModuleHandleW(void*);
extern "C" __declspec(dllimport) void* __stdcall GetProcAddress(void*, void*);
extern "C" __declspec(dllimport) void* __stdcall GetCurrentProcess();
extern "C" __declspec(dllimport) void __stdcall GetNativeSystemInfo(void*);
struct Object_1437A2970_2;
struct Object_1437A2AF0_1;
struct bcCpuInfo;
struct _SYSTEM_INFO;
struct bcCpuInfo
{
    char _unk0x00[0x10];
    void* cpuMaxFrequencyHz;                // 0x10
    int systemFamily;                       // 0x18
    int systemArchitecture;                 // 0x1C
    char _unk0x20[0x4B];
    unsigned char n6B;                      // 0x6B
};
struct _SYSTEM_INFO
{
    unsigned short wProcessorArchitecture;  // 0x00
    unsigned short _unk0x02;
    int _unk0x04;
    void* _unk0x08[6];
};

int sub_000000014358B3A0(void*);   // 0x000000014358B3A0
unsigned char sub_00000001437A2970(Object_1437A2970_2*);   // 0x00000001437A2970
bool _bcCpuFrequencyFromBrandString(void*, unsigned long long, Object_1437A2AF0_1*);   // 0x00000001437A2AF0
int sub_00000001437A3B10(int);   // 0x00000001437A3B10

// 0x00000001437A2CF0
void _bcSetCpuOsInfo(bcCpuInfo* info)
{
    info->systemArchitecture = 0;
    void* ptrIsWow64Process2 = 0;
    void* pLocal2 = GetModuleHandleW((void*)L"kernel32.dll");
    ptrIsWow64Process2 = GetProcAddress(pLocal2, (void*)"IsWow64Process2");
    unsigned short processMachine = 0;
    unsigned short nativeMachine = 0;
    if (ptrIsWow64Process2 && ((int (*)(void*, void*, void*))ptrIsWow64Process2)(GetCurrentProcess(), &processMachine, &nativeMachine))
    {
        if (nativeMachine == 332)
        {
            info->systemArchitecture = 1;
        }
        else
        {
            if (nativeMachine == 0x8664)
            {
                info->systemArchitecture = 2;
            }
            else
            {
                if (nativeMachine == 452)
                {
                    info->systemArchitecture = 3;
                }
                else
                {
                    if (nativeMachine == 0xAA64)
                    {
                        info->systemArchitecture = 4;
                    }
                }
            }
        }
    }
    if (!info->systemArchitecture)
    {
        _SYSTEM_INFO sysinfo;
        GetNativeSystemInfo(&sysinfo);
        if (!sysinfo.wProcessorArchitecture)
        {
            info->systemArchitecture = 1;
        }
        else
        {
            if (sysinfo.wProcessorArchitecture == 9)
            {
                info->systemArchitecture = 2;
            }
            else
            {
                if (sysinfo.wProcessorArchitecture == 5)
                {
                    info->systemArchitecture = 3;
                }
                else
                {
                    if (sysinfo.wProcessorArchitecture == 12)
                    {
                        info->systemArchitecture = 4;
                    }
                }
            }
        }
    }
    info->systemFamily = sub_00000001437A3B10(info->systemArchitecture);
    if (!info->cpuMaxFrequencyHz)
    {
        _bcCpuFrequencyFromBrandString(&info->n6B, (unsigned long long)(unsigned int)sub_000000014358B3A0(&info->n6B), (Object_1437A2AF0_1*)(&info->cpuMaxFrequencyHz));
    }
    if (!info->cpuMaxFrequencyHz)
    {
        sub_00000001437A2970((Object_1437A2970_2*)(&info->cpuMaxFrequencyHz));
    }
}
