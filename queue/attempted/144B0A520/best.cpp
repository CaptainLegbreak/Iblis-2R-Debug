// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void* __stdcall WinHttpOpen(void*, int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall WinHttpGetIEProxyConfigForCurrentUser(void*);
extern "C" __declspec(dllimport) int __stdcall WinHttpGetProxyForUrl(void*, void*, void*, void*);
extern "C" __declspec(dllimport) int __stdcall WinHttpGetDefaultProxyConfiguration(void*);
struct Url_144B0A520 { void* p; char a[48]; };
struct AutoProxyOptions
{
    int nFlags;
    int nDetectFlags;
    void* pszConfigUrl;
    void* pReserved;
    int nReserved;
    int bAutoLogon;
};
struct ProxyInfo
{
    int nAccessType;
    void* pszProxy;
    void* pszBypass;
};
struct IEProxyConfig
{
    int bAutoDetect;
    void* pszConfigUrl;
    void* pszProxy;
    void* pszBypass;
};
struct Object_144B0AFE0;
struct Object_144B0B050;
struct Object_144B0A520;
struct Object_144B0A520_1;
struct Object_144B0A520_2;
struct Object_144B0A520_3;
struct Value_14337AD40
{
    Value_14337AD40(void*, void*);   // 0x000000014337AD40
    // iblis: differs a constructor
    ~Value_14337AD40();   // 0x000000014337E900
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[48];
};
struct Object_144B0A520
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    char _unk0x20[0x14];
    int n34;                            // 0x34
    int n38;                            // 0x38
    char _unk0x3C[0x4];
    void* p40;                          // 0x40
    char _unk0x48[0xC];
    int n54;                            // 0x54
    unsigned char n58;                  // 0x58
    char _unk0x59[0x37];
};
struct Object_144B0A520_1
{
    int _unk0x00;
    int n04;                            // 0x04
    void* _unk0x08[1];
    int n10;                            // 0x10
    int _unk0x14;
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_144B0A520_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_144B0A520_3
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
    unsigned long long n18;             // 0x18
    unsigned long long n20;             // 0x20
    unsigned long long n28;             // 0x28
    unsigned long long n30;             // 0x30
};

struct Held_14337E900
{
    ~Held_14337E900();   // 0x000000014337E900
    void* _unk0x00[1];
};
extern void* g_0000000149CD8988;   // 0x0000000149CD8988
extern void* g_000000014B896E98;   // 0x000000014B896E98
void* sub_000000014337AD30(void*);   // 0x000000014337AD30
void* sub_00000001433B29D0(void*);   // 0x00000001433B29D0
void* sub_000000014376D780(void*);   // 0x000000014376D780
extern "C" void* memset(void*, int, unsigned long long);
unsigned char sub_0000000144A22450(const Value_14337AD40&, void*, int, unsigned char);   // 0x0000000144A22450
// iblis: differs the string is made in place
bool sub_0000000144A512F0(void*, void*, int, unsigned short);   // 0x0000000144A512F0
unsigned char sub_0000000144B0ADE0(void*, void*);   // 0x0000000144B0ADE0
void sub_0000000144B0AFE0(Object_144B0AFE0*);   // 0x0000000144B0AFE0
void sub_0000000144B0B050(Object_144B0B050*);   // 0x0000000144B0B050

// 0x0000000144B0A520
bool sub_0000000144B0A520(void* pArg1, void* pArg2)
{
    Url_144B0A520 aUrl;
    sub_000000014376D780(&aUrl);
    if (!sub_0000000144A512F0(pArg1, &aUrl, 1, 0xFFFD))
    {
        unsigned char nLocal2 = 0;
        ((Held_14337E900*)(&aUrl))->Held_14337E900::~Held_14337E900();
        return *(bool*)&nLocal2;
    }
    if (!g_000000014B896E98)
    {
        g_000000014B896E98 = WinHttpOpen(g_0000000149CD8988, 0, 0, 0, 0x10000000);
        if (!g_000000014B896E98)
        {
            unsigned char nLocal3 = 0;
            ((Held_14337E900*)(&aUrl))->Held_14337E900::~Held_14337E900();
            return *(bool*)&nLocal3;
        }
    }
    unsigned char nLocal4 = 0;
    IEProxyConfig tConfig;
    memset(&tConfig, 0, 32);
    if (WinHttpGetIEProxyConfigForCurrentUser(&tConfig))
    {
        if (tConfig.bAutoDetect)
        {
            AutoProxyOptions tDetect;
            memset(&tDetect, 0, 32);
            ProxyInfo tLocal6;
            memset(&tLocal6, 0, 24);
            tDetect.nFlags = 1;
            tDetect.nDetectFlags = 3;
            tDetect.bAutoLogon = 1;
            unsigned long long nArg18 = (unsigned long long)sub_00000001433B29D0(&aUrl);
            unsigned long long nArg20 = (unsigned long long)g_000000014B896E98;
            unsigned char nLocal9;
            int nFound = WinHttpGetProxyForUrl((void*)nArg20, (void*)nArg18, &tDetect, &tLocal6);
            if (!!nFound)
            if (!tLocal6.pszProxy || sub_0000000144A22450({ tLocal6.pszProxy, sub_000000014337AD30(&nLocal9) }, pArg2, 1, 63))
            {
                nLocal4 = 1;
            }
            sub_0000000144B0B050((Object_144B0B050*)(&tLocal6));
        }
        if (!nLocal4 && tConfig.pszConfigUrl)
        {
            AutoProxyOptions tOptions;
            memset(&tOptions, 0, 32);
            ProxyInfo tInfo;
            memset(&tInfo, 0, 24);
            tOptions.nFlags = 2;
            tOptions.pszConfigUrl = tConfig.pszConfigUrl;
            tOptions.bAutoLogon = 1;
            unsigned long long nArg28 = (unsigned long long)sub_00000001433B29D0(&aUrl);
            unsigned long long nArg30 = (unsigned long long)g_000000014B896E98;
            unsigned char nLocal10;
            int nFound = WinHttpGetProxyForUrl((void*)nArg30, (void*)nArg28, &tOptions, &tInfo);
            if (!!nFound)
            if (!tInfo.pszProxy || sub_0000000144A22450({ tInfo.pszProxy, sub_000000014337AD30(&nLocal10) }, pArg2, 1, 63))
            {
                nLocal4 = 1;
            }
            sub_0000000144B0B050((Object_144B0B050*)(&tInfo));
        }
        if (!nLocal4 && tConfig.pszProxy)
        {
            unsigned char nLocal11 = 0;
            if (tConfig.pszBypass)
            {
                Url_144B0A520 aLocal13;
                unsigned char nLocal14;
                ((Value_14337AD40*)&aLocal13)->Value_14337AD40::Value_14337AD40(tConfig.pszBypass, sub_000000014337AD30(&nLocal14));
                nLocal11 = sub_0000000144B0ADE0(&aUrl, &aLocal13);
                ((Held_14337E900*)&aLocal13)->Held_14337E900::~Held_14337E900();
            }
            unsigned char nLocal15;
            if (!nLocal11)
            if (!tConfig.pszProxy || sub_0000000144A22450({ tConfig.pszProxy, sub_000000014337AD30(&nLocal15) }, pArg2, 1, 63))
            {
                nLocal4 = 1;
            }
        }
    }
    else
    {
        ProxyInfo tLocal7;
        memset(&tLocal7, 0, 24);
        if (WinHttpGetDefaultProxyConfiguration(&tLocal7) && tLocal7.nAccessType != 1)
        {
            unsigned char nLocal16 = 0;
            if (tLocal7.pszBypass)
            {
                unsigned char nLocal18;
                Url_144B0A520 aLocal17;
                ((Value_14337AD40*)&aLocal17)->Value_14337AD40::Value_14337AD40(tLocal7.pszBypass, sub_000000014337AD30(&nLocal18));
                nLocal16 = sub_0000000144B0ADE0(&aUrl, &aLocal17);
                ((Held_14337E900*)&aLocal17)->Held_14337E900::~Held_14337E900();
            }
            unsigned char nLocal19;
            if (!nLocal16)
            if (!tLocal7.pszProxy || sub_0000000144A22450({ tLocal7.pszProxy, sub_000000014337AD30(&nLocal19) }, pArg2, 1, 63))
            {
                nLocal4 = 1;
            }
        }
        sub_0000000144B0B050((Object_144B0B050*)(&tLocal7));
    }
    sub_0000000144B0AFE0((Object_144B0AFE0*)(&tConfig));
    unsigned char nLocal20 = nLocal4;
    ((Held_14337E900*)(&aUrl))->Held_14337E900::~Held_14337E900();
    return *(bool*)&nLocal20;
}
