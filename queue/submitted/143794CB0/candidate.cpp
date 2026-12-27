// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143794CB0)(void*);
struct _FILETIME;
struct _ULARGE_INTEGER;
struct _ULARGE_INTEGER
{
    int LowPart;                            // 0x00
    int HighPart;                           // 0x04
};
struct _FILETIME
{
    int dwLowDateTime;                      // 0x00
    int dwHighDateTime;                     // 0x04
};

extern Fn_143794CB0 g_0000000149AEEF30;   // 0x0000000149AEEF30
void* sub_00000001437AA8D0(void*);   // 0x00000001437AA8D0

// 0x0000000143794CB0
unsigned long long sub_0000000143794CB0()
{
    _FILETIME ft;
    g_0000000149AEEF30(&ft);
    _ULARGE_INTEGER i;
    i.HighPart = ft.dwHighDateTime;
    i.LowPart = ft.dwLowDateTime;
    void* pLocal3 = sub_00000001437AA8D0((void*)*(long long*)&i);
    return (unsigned long long)pLocal3;
}
