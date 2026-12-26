// iblis: std:c++17

struct Alloc
{
    Alloc();   // 0x0000000140335370
};
struct HostName;
struct String;
struct StringBase
{
    String& Erase(const HostName&);   // 0x00000001403BFE60
};
struct String : StringBase
{
    String();   // 0x0000000140339830
    String(const char*, const Alloc& = Alloc());   // 0x00000001403353E0
    String(const HostName&);   // 0x0000000140339790
    String(String&&);   // 0x0000000140335390
    ~String();   // 0x0000000140335510
    String& operator=(const char*);   // 0x0000000140387B90
    String& String_000000014005D040(String&&);   // 0x00000001403B6390
    String& operator+=(const char*);   // 0x00000001403FEA90
    String& operator+=(const String&);   // 0x000000014038C1A0
    bool empty() const;   // 0x00000001403975D0
    const char* c_str() const;   // 0x000000014033DC20
    unsigned long long length() const;   // 0x000000014033EFC0
    unsigned long long find(const char*, unsigned long long) const;   // 0x000000014033E540
    String substr(unsigned long long, unsigned long long) const;   // 0x000000014039A230
    long long _unk0x00[5];
};
struct HostName : String
{
};
struct Options
{
    char _unk0x00[0x1];
    bool useSsl;                        // 0x01
    char _unk0x02[0xA];
    int host;                           // 0x0C
    unsigned char n10;                  // 0x10
    char _unk0x11[0xBF];
    HostName customHostName;              // 0xD0
    unsigned int port;                  // 0xF8
};
extern char g_000000014949C1AF[];   // 0x000000014949C1AF
String&& Append(String&&, const char*);   // 0x0000000140583050
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
String&& Append2(const String&, String&&);   // 0x00000001457A6270
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
String&& Append3(const char*, String&&);   // 0x000000014037A820
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
String&& Append4(String&&, const String&);   // 0x00000001408F06E0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
String Concat(const String&, const String&);   // 0x0000000140695990
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool Equal(const String&, const char*);   // 0x00000001403BD260
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool NotEqual(const String&, const char*);   // 0x00000001406085D0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool StartsWith(const char*, const char*);   // 0x00000001403624E0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
String ToString(unsigned int);   // 0x000000014376F930
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
String StringFormat(const char*, ...);   // 0x00000001457D2340
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_000000014577F3A0();   // 0x000000014577F3A0
bool sub_00000001457A3470(const String&);   // 0x00000001457A3470
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool sub_00000001457A36A0(void*);   // 0x00000001457A36A0
const HostName& sub_00000001457A38B0(const String&);   // 0x00000001457A38B0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
const String& sub_00000001457A3AD0(void*);   // 0x00000001457A3AD0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
String sub_00000001457A4CE0(const String&, bool, const String&);   // 0x00000001457A4CE0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers

// 0x00000001457A52B0
String sub_00000001457A52B0(Options* o, const String& path, bool verbose)
{
    if (!o->customHostName.empty()
        && StartsWith(o->customHostName.substr(0, 4).c_str(), "http")
        && o->customHostName.find("://", 0) != (unsigned long long)-1
        && StartsWith(o->customHostName.substr(o->customHostName.length() - path.length(), (unsigned long long)-1).c_str(), path.c_str()))
    {
        return sub_00000001457A4CE0(o->customHostName, o->useSsl, path);
    }
    String scheme(o->useSsl ? "https://" : "http://");
    if (!o->customHostName.empty())
    {
        String custom(o->customHostName);
        if (Equal(custom.substr(0, 4), "tdk:"))
        {
            scheme = "https://";
            custom.String_000000014005D040(Append(Append2(scheme, custom.substr(4, (unsigned long long)-1)), "-in.tdk.blizzard.net"));
        }
        if (!StartsWith(custom.substr(0, 4).c_str(), "http"))
        {
            custom.String_000000014005D040(Concat(scheme, custom));
            if (o->port > 0)
            {
                custom += Append3(":", ToString(o->port));
            }
        }
        return sub_00000001457A4CE0(custom, o->useSsl, path);
    }
    String host;
    String name;
    bool ssl = o->useSsl;
    switch (o->host)
    {
    case 1:
        host = "TELEMETRY_PROD";
        scheme = "https://";
        ssl = true;
        name = "telemetry-in.battle.net";
        break;
    case 0:
        host = "TELEMETRY_QA";
        scheme = "https://";
        ssl = true;
        name = "telemetry-in-dev.battle.net";
        break;
    case 2:
        host = "TELEMETRY_LOCAL";
        scheme = "http://";
        ssl = false;
        name = "localhost";
        if (o->port > 0)
        {
            name += Append3(":", StringFormat("%u", o->port));
        }
        else
        {
            name += ":8080";
        }
        break;
    default:
        return String();
    }
    String caller(g_000000014949C1AF);
    if (sub_00000001457A36A0(&o->n10) && sub_00000001457A3470(sub_00000001457A3AD0(&o->n10)))
    {
        caller.Erase(sub_00000001457A38B0(sub_00000001457A3AD0(&o->n10)));
    }
    if (o->host == 0 && NotEqual(caller, "telem"))
    {
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 3)
        {
            LogWrite("Telemetry", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\endpoint.cpp", 187, "UNSTABLE: options.host = TELEMETRY_QA; this symbol is ONLY for use by #TeamTelemetry");
        }
    }
    if (verbose)
    {
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 2)
        {
            LogWrite("Telemetry", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\endpoint.cpp", 192, "You set 'host' as '%s' and 'customHostName' is not set.", host.c_str());
        }
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 2)
        {
            LogWrite("Telemetry", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\endpoint.cpp", 193, "  Options.host             : %s", host.c_str());
        }
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 2)
        {
            LogWrite("Telemetry", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\endpoint.cpp", 194, "  Options.customHostPort: %d", o->port);
        }
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 2)
        {
            LogWrite("Telemetry", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\endpoint.cpp", 195, "  Options.useSsl           : %s", o->useSsl ? "true" : "false");
        }
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 2)
        {
            LogWrite("Telemetry", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\endpoint.cpp", 197, "[DEPRECATED] Setting 'host' with an enum type will be deprecated, please set 'customHostName' as the full URL.");
        }
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 2)
        {
            LogWrite("Telemetry", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\endpoint.cpp", 198, "  e.g. options.customHostName= \"https://telemetry-in.battle.net/data\"");
        }
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 2)
        {
            LogWrite("Telemetry", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\endpoint.cpp", 200, "  Options.host, Options.customHostPort, Options.useSsl will be removed in a future release.");
        }
    }
    host.String_000000014005D040(sub_00000001457A4CE0(Append4(Concat(scheme, name), path), ssl, path));
    if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 2)
    {
        LogWrite("Telemetry", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\endpoint.cpp", 204, "Deduced options.customHostName: '%s'", host.c_str());
    }
    return host;
}
