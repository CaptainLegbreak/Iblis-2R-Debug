typedef int (__stdcall *WSAStartupFn_143820010)(unsigned short wVersionRequested, void* lpWSAData);
typedef void* (__stdcall *gethostbynameFn_143820010)(const char* name);
typedef int (__stdcall *WSACleanupFn_143820010)(void);
extern "C" WSAStartupFn_143820010 g_WSAStartup;   // 0x000000014BD25F60
extern "C" gethostbynameFn_143820010 g_gethostbyname;   // 0x000000014BD25EE0
extern "C" WSACleanupFn_143820010 g_WSACleanup;   // 0x000000014BD25F58
extern "C" void* memcpy(void*, const void*, unsigned long long);

extern void* g_0000000149AF3F88;   // 0x0000000149AF3F88

struct WSADATA_143820010
{
    char _unk0x00[0x198];
};
struct hostent_143820010
{
    char* h_name;                           // 0x00
    char** h_aliases;                       // 0x08
    short h_addrtype;                       // 0x10
    short h_length;                         // 0x12
    char** h_addr_list;                     // 0x18
};

// 0x0000000143820010
bool IsHostOnBlizzardInternalNetwork(void)
{
    WSADATA_143820010 tWsaData;
    if (g_WSAStartup(0x202, &tWsaData))
        return false;
    bool bResult = false;
    hostent_143820010* pHost = (hostent_143820010*)g_gethostbyname((const char*)g_0000000149AF3F88);
    if (pHost && pHost->h_addrtype == 2)
    {
        unsigned int nAddress = 0;
        memcpy(&nAddress, pHost->h_addr_list[0], 4);
        if (nAddress == 0x100007f)
            bResult = true;
    }
    g_WSACleanup();
    return bResult;
}
