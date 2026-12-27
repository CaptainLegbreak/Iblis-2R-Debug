// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct bcOsVersion;
struct bcOsVersion
{
    char _unk0x00[0x4];
    int major;                              // 0x04
    int minor;                              // 0x08
    char _unk0x0C[0x4];
    unsigned int build;                     // 0x10
    char _unk0x14[0x2];
    char ac16[1];                           // 0x16
};

extern char g_00000001494069A7[];   // 0x00000001494069A7
extern char g_00000001494069B3[];   // 0x00000001494069B3
extern char g_00000001494069BE[];   // 0x00000001494069BE
void sub_000000014536BA00(void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);   // 0x000000014536BA00
bool sub_000000014536C170(void*);   // 0x000000014536C170
bool sub_000000014536C190(void*);   // 0x000000014536C190

// 0x000000014536B1F0
void OsVersionToStringWindows(void* dst, void* len, bcOsVersion* ver)
{
    void* osName = g_00000001494069A7;
    if (sub_000000014536C170(ver))
    {
        if (ver->major == 6 && ver->minor == 1)
            osName = (void*)"Windows Server 2008 R2";
        else if (ver->major == 6 && ver->minor == 2)
            osName = (void*)"Windows Server 2012";
        else if (ver->major == 6 && ver->minor == 3)
            osName = (void*)"Windows Server 2012 R2";
        else if (ver->major == 10 && ver->minor == 0 && ver->build <= 0x3839)
            osName = (void*)"Windows Server 2016";
        else if (ver->major == 10 && ver->minor == 0 && ver->build <= 0x4563)
            osName = (void*)"Windows Server 2019";
        else
            osName = (void*)"Windows Server";
    }
    else if (ver->major == 6 && ver->minor == 1)
        osName = (void*)"Windows 7";
    else if (ver->major == 6 && ver->minor == 2)
        osName = (void*)"Windows 8";
    else if (ver->major == 6 && ver->minor == 3)
        osName = (void*)"Windows 8.1";
    else if (ver->major == 6 && ver->minor == 4)
        osName = (void*)"Windows 10 Beta";
    else if (ver->major == 10 && ver->minor == 0)
        osName = (void*)"Windows 10";
    else
        osName = (void*)"Windows";
    void* pLocal2 = sub_000000014536C190(ver) ? (void*)" (wine emulation)" : g_00000001494069B3;
    void* pLocal3 = &ver->build;
    void* pLocal4 = &ver->minor;
    void* pLocal5 = &ver->major;
    void* pLocal6 = !ver->ac16[0] ? g_00000001494069BE : (void*)" ";
    sub_000000014536BA00(dst, len, (void*)"{} {}{}({}.{}.{}){}", &osName, ver->ac16, &pLocal6, pLocal5, pLocal4, pLocal3, &pLocal2);
}
