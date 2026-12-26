// iblis: std:c++17
struct Object_145127B20;
struct Object_145127D70;
struct Object_145127F90;
struct Allocator_140335370
{
    Allocator_140335370();              // 0x0000000140335370
    char a00;                           // 0x00
};
struct Text_140339830
{
    Text_140339830(const char*, const Allocator_140335370& = Allocator_140335370());   // 0x00000001403353E0
    Text_140339830(const Text_140339830&);
    ~Text_140339830();                  // 0x0000000140335510
    unsigned long long size() const;    // 0x000000014033EFC0
// iblis: differs the classes the calls show
    Text_140339830& append(const char*, unsigned long long);   // 0x000000014033D920
    unsigned long long find(const char*, unsigned long long) const;   // 0x000000014033E540
    Text_140339830 substr(unsigned long long, unsigned long long) const;   // 0x000000014039A230
    char& operator[](unsigned long long);   // 0x000000014033AC50
    void clear();                       // 0x00000001403965F0
    long long a00[5];                   // 0x00
};
struct Parts_1403C02D0
{
    Parts_1403C02D0();                  // 0x0000000140335450
    ~Parts_1403C02D0();                 // 0x0000000140335530
    unsigned long long size() const;    // 0x00000001403B8000
    Text_140339830& operator[](unsigned long long);   // 0x00000001403C02D0
    void* a00[3];                       // 0x00
};
struct Address_14515E7B0
{
    Address_14515E7B0(const Text_140339830&);   // 0x000000014515E7B0
    ~Address_14515E7B0();               // 0x0000000145157E50
    Address_14515E7B0& operator=(Address_14515E7B0&&);   // 0x00000001451945A0
    long long a00[7];                      // 0x00
};
struct Socket_14516A110
{
    virtual void v00();
    virtual void v08();
    virtual int v10();
    virtual void v18();
    virtual void v20();
    virtual void v28();
    virtual int v30(const char*, unsigned long long);
};
struct SocketPtr_14516A110
{
    Socket_14516A110* operator->() const;   // 0x000000014516A110
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Stream_1403BD1A0
{
    char a00[0x98];                     // 0x00
};
namespace StreamText
{
    Stream_1403BD1A0& operator<<(Stream_1403BD1A0&, const char*);   // 0x00000001403BD1A0
}
namespace StreamString
{
    Stream_1403BD1A0& operator<<(Stream_1403BD1A0&, const Text_140339830&);   // 0x00000001403BD140
}
namespace JoinText
{
    Text_140339830 operator+(const Text_140339830&, const char*);   // 0x000000014144B080
}
namespace JoinString
{
    Text_140339830&& operator+(Text_140339830&&, const Text_140339830&);   // 0x00000001408F06E0
// iblis: differs the classes the calls show
}
using namespace StreamText;
using namespace StreamString;
using namespace JoinText;
using namespace JoinString;
struct Message_145127D70
{
    char _unk0x00[0x68];
    Stream_1403BD1A0 t68;               // 0x68
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
const unsigned long long& sub_00000001404856B0(const unsigned long long&, const unsigned long long&);   // 0x00000001404856B0
// iblis: differs the classes the calls show
void sub_00000001451257F0(const Text_140339830&, Parts_1403C02D0&, const Text_140339830&);   // 0x00000001451257F0
// iblis: differs the classes the calls show
bool operator!=(const Text_140339830&, const char*);   // 0x00000001406085D0
// iblis: differs the classes the calls show
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(Object_145127B20*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90

#define NETWORK_CLIENT_LOG(level, line, output) \
    if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= (level) && sub_00000001451276A0(level)) \
    { \
        Message_145127D70 tMessage; \
        sub_0000000145127D70((Object_145127D70*)&tMessage, g_000000014B89BC88, (level), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\proxy_socket_adapter.cpp", (line)); \
        output; \
        sub_0000000145127F90((Object_145127F90*)&tMessage); \
    }

struct ProxySocketAdapter_145308C70
{
    bool sub_0000000145308C70(const char*& pData, unsigned long long& nSize);   // 0x0000000145308C70
    void* _unk0x00[2];
    SocketPtr_14516A110 t10;            // 0x10
    Text_140339830 t20;                 // 0x20
    bool b48;                           // 0x48
    Address_14515E7B0 t50;              // 0x50
};

// 0x0000000145308C70
bool ProxySocketAdapter_145308C70::sub_0000000145308C70(const char*& pData, unsigned long long& nSize)
{
    unsigned long long nCopied = sub_00000001404856B0(nSize, 108 - t20.size());
    t20.append(pData, nCopied);
    pData += nCopied;
    nSize -= nCopied;
    unsigned long long nEnd = t20.find("\r\n", 0);
    if (nEnd == 0xFFFFFFFFFFFFFFFF)
    {
        return true;
    }
    Parts_1403C02D0 tParts;
    sub_00000001451257F0(t20.substr(0, nEnd), tParts, " ");
    if (tParts.size() != 6)
    {
        NETWORK_CLIENT_LOG(4, 146, tMessage.t68 << "Expected 6 parts for proxy header v1 in text mode. Instead got [" << t20 << "]")
        return false;
    }
    if (tParts[0] != "PROXY")
    {
        NETWORK_CLIENT_LOG(4, 152, tMessage.t68 << "Expected first part to match 'PROXY' for proxy header v1 in text mode. Instead got [" << t20 << "]")
        return false;
    }
    if (tParts[1] != "TCP4")
    {
        NETWORK_CLIENT_LOG(4, 158, tMessage.t68 << "Only support tcp4 for proxy header v1 in text mode. Instead got [" << t20 << "]")
        return false;
    }
    t50 = Address_14515E7B0(tParts[2] + ":" + tParts[4]);
    b48 = true;
    if (t10->v10())
    {
        return false;
    }
    if (t20.size() > nEnd + 2)
    {
        if (t10->v30(&t20[nEnd + 2], t20.size() - nEnd - 2))
        {
            return false;
        }
    }
    t20.clear();
    return true;
}
