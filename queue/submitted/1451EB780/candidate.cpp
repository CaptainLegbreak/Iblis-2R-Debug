// iblis: std:c++17
#include "D2Assert.h"

struct Object_145127B20;
struct Object_145127D70;
struct Object_145127F90;
struct Value_14487F600;
struct Debug
{
    static void Trap();   // 0x00000001450398C0
};
struct Text_140339830
{
    Text_140339830();   // 0x0000000140339830
    ~Text_140339830();   // 0x0000000140335510
    const char* sub_000000014033DC20() const;   // 0x000000014033DC20
// iblis: differs written as the class and stream calls that the order of evaluation shows
    long long a00[5];                   // 0x00
};
struct Stream_1403BD1A0
{
    char a00[0x98];                     // 0x00
};
struct Stream_144A35950
{
    Stream_1403BD1A0& operator<<(unsigned short);   // 0x0000000144A35950
};
struct Stream_140A1BFF0
{
    Stream_1403BD1A0& operator<<(int);   // 0x0000000140A1BFF0
};
namespace StreamText
{
    Stream_1403BD1A0& operator<<(Stream_1403BD1A0&, const char*);   // 0x00000001403BD1A0
}
namespace StreamString
{
    Stream_1403BD1A0& operator<<(Stream_1403BD1A0&, const Text_140339830&);   // 0x00000001403BD140
}
namespace StreamValue
{
    Stream_1403BD1A0& operator<<(Stream_1403BD1A0&, const Value_14487F600*);   // 0x000000014487F600
}
using namespace StreamText;
using namespace StreamString;
using namespace StreamValue;
struct Message_145127D70
{
    char _unk0x00[0x68];
    Stream_1403BD1A0 t68;               // 0x68
};
struct Weak_1451ED180
{
    ~Weak_1451ED180();   // 0x00000001451ED180
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Handle_1451EB430
{
    Handle_1451EB430();   // 0x00000001451EB430
    void operator=(Weak_1451ED180&&);   // 0x00000001451ED8A0
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Function_1450414D0
{
    Function_1450414D0(const Function_1450414D0&);   // 0x00000001450414D0
    void operator()(bool) const;   // 0x0000000140BA4D10
    long long a00[8];                   // 0x00
};
struct Text_1451E3B10
{
    long long a00[5];                   // 0x00
    Text_1451E3B10(const Text_1451E3B10&);
};
struct Service_1451E3B10
{
    Text_1451E3B10 sub_00000001451E3B10(int) const;   // 0x00000001451E3B10
    void* p00;                          // 0x00
    Text_140339830 t08;                 // 0x08
    char _unk0x30[0x20];
    unsigned short n50;                 // 0x50
};
extern char g_000000014B89BC88[];   // 0x000000014B89BC88
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(Object_145127B20*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
Text_140339830 sub_000000014376CC50(const char*, ...);   // 0x000000014376CC50
// iblis: differs written as the class and stream calls that the order of evaluation shows
void* sub_000000014503DD90(void*);   // 0x000000014503DD90
int sub_0000000145337D40(void**, int, unsigned int, const char*, const char*, const char*, const char*, unsigned short, unsigned short, void*, void*, void*);   // 0x0000000145337D40
// iblis: differs written as the class and stream calls that the order of evaluation shows
void sub_00000001451F2670(void*, int, int, void*, void*, void*, void*);   // 0x00000001451F2670
const Value_14487F600* sub_00000001451E7A50(int);   // 0x00000001451E7A50
// iblis: differs written as the class and stream calls that the order of evaluation shows
Weak_1451ED180 sub_00000001451E94F0(void**);   // 0x00000001451E94F0
// iblis: differs written as the class and stream calls that the order of evaluation shows

#define CLIENT_SDK_LOG(level, line, output) \
    if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= (level) && sub_00000001451276A0(level)) \
    { \
        Message_145127D70 tMessage; \
        sub_0000000145127D70((Object_145127D70*)&tMessage, g_000000014B89BC88, (level), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\upnp_helper.cpp", (line)); \
        output; \
        sub_0000000145127F90((Object_145127F90*)&tMessage); \
    }

struct Object_1451EB780
{
    Object_1451EB780(const char* szProgram, const Service_1451E3B10& tService, const Function_1450414D0& tDone);
    Handle_1451EB430 t00;               // 0x00
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    int n20;                            // 0x20
    Text_140339830 t28;                 // 0x28
    Text_140339830 t50;                 // 0x50
    Text_1451E3B10 t78;                 // 0x78
    Function_1450414D0 tA0;             // 0xA0
};

// 0x00000001451EB780
Object_1451EB780::Object_1451EB780(const char* szProgram, const Service_1451E3B10& tService, const Function_1450414D0& tDone)
    : p10(nullptr)
    , p18(nullptr)
    , n20(0)
    , t78(tService.sub_00000001451E3B10(n20))
    , tA0(tDone)
{
    if (!szProgram)
    {
        Debug::Trap();
    }
    Text_140339830 szType = sub_000000014376CC50("_blizzard._udp,_%s", szProgram);
    sub_000000014503DD90(&szType);
    CLIENT_SDK_LOG(1, 306, (Stream_144A35950&)(tMessage.t68 << (const Value_14487F600*)this << "DNSServiceRegister(" << tService.t08 << ", ") << tService.n50 << ")")
    int nError = sub_0000000145337D40(&p10, 8, 0, tService.t08.sub_000000014033DC20(), szType.sub_000000014033DC20(), nullptr, nullptr, tService.n50, 0, nullptr, (void*)sub_00000001451F2670, this);
    if (nError)
    {
        CLIENT_SDK_LOG(4, 312, tMessage.t68 << "DNSServiceRegister failed: " << sub_00000001451E7A50(nError))
        tA0(false);
        return;
    }
    CLIENT_SDK_LOG(2, 317, (Stream_140A1BFF0&)(tMessage.t68 << "UPNP service announce start - program: " << szType << ", ret: ") << nError)
    t00 = sub_00000001451E94F0(&p10);
}
