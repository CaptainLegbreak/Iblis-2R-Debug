// iblis: std:c++17
// Written from the Debug code; names without a source are placeholders.

struct Object_145127D70;
struct Object_145127F90;

struct Name_1451EECE0
{
    void* _unk0x00[5];
};
struct Url_1451EECE0;
// One stream under three names: the tools tell operators apart by their namespace.
namespace NsText
{
struct Stream
{
    char _unk0x00[0x98];
};
Stream& operator<<(Stream&, const char*);   // 0x00000001403BD1A0
// iblis: differs an operator
}
namespace NsName
{
struct Stream : NsText::Stream
{
};
NsText::Stream& operator<<(Stream&, const Name_1451EECE0&);   // 0x00000001403BD140
// iblis: differs an operator
}
namespace NsUrl
{
struct Stream : NsText::Stream
{
};
NsText::Stream& operator<<(Stream&, Url_1451EECE0*);   // 0x000000014487F600
// iblis: differs an operator
}
struct Message_1451EECE0
{
    Message_1451EECE0(void*, int, const char*, int);   // 0x0000000145127D70
    // iblis: differs a constructor
    ~Message_1451EECE0();   // 0x0000000145127F90
    // iblis: differs a destructor
    char _unk0x00[0x68];
    NsText::Stream tStream;           // 0x68
};
struct Service_1451EECE0
{
    void* p00;                          // 0x00
    Name_1451EECE0 tName;               // 0x08
    unsigned char n30;                  // 0x30
};
struct Helper_1451EECE0
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
// iblis: differs the types are placeholders
bool sub_0000000145127720();   // 0x0000000145127720
// iblis: differs the types are placeholders
int sub_0000000145127B20(void*);   // 0x0000000145127B20
// iblis: differs the types are placeholders
int sub_00000001451E5030(void*);   // 0x00000001451E5030
// iblis: differs the types are placeholders
Url_1451EECE0* sub_00000001451E7A70(int);   // 0x00000001451E7A70
// iblis: differs the types are placeholders
void sub_00000001451EF760(void*, void*, bool, void*);   // 0x00000001451EF760
// iblis: differs the types are placeholders

#define LOG_1451EECE0(level, text, name, url) \
    if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= level && sub_00000001451276A0(level)) \
    { \
        Message_1451EECE0 tMessage(g_000000014B89BC88, level, __FILE__, __LINE__); \
        ((NsUrl::Stream&)((NsName::Stream&)(tMessage.tStream << text) << name << " [") << url) << "])"; \
    }

// 0x00000001451EECE0
void sub_00000001451EECE0(Helper_1451EECE0* pArg1, bool bRemoved, Service_1451EECE0* pService)
{
    if (bRemoved)
    {
#line 787 "D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\upnp_helper.cpp"
        LOG_1451EECE0(1, "OnServiceRemoved(", pService->tName, sub_00000001451E7A70(sub_00000001451E5030(&pService->n30)))
    }
    else
    {
#line 791 "D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\upnp_helper.cpp"
        LOG_1451EECE0(1, "OnServiceDiscovered(", pService->tName, sub_00000001451E7A70(sub_00000001451E5030(&pService->n30)))
    }
    Helper_1451EECE0* pHelper = pArg1;
    sub_00000001451EF760(pHelper, pArg1->p28, bRemoved, pService);
}
