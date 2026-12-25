// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A16590;
namespace bgs { namespace protocol { namespace channel { namespace v2 { struct Member; } } } }
struct Object_144A16590
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x187];
    unsigned char n198;                     // 0x198
};
namespace bgs { namespace protocol { namespace channel { namespace v2 { 
struct Member
{
    Member(bgs::protocol::channel::v2::Member const&);   // 0x0000000144B99C50
    char _unk0x00[0x70];
};
}}}}

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_0000000143D7B4D0(void*);   // 0x0000000143D7B4D0
void* sub_0000000144A157B0(void*, void*);   // 0x0000000144A157B0
void sub_0000000144A1B5D0(void*, void*, void*, unsigned char);   // 0x0000000144A1B5D0
int sub_0000000144A1CA80(void*);   // 0x0000000144A1CA80
void* sub_0000000144A1CCD0(void*);   // 0x0000000144A1CCD0
bool sub_0000000144A1ECE0(void*);   // 0x0000000144A1ECE0
bool sub_0000000144A1ED80(void*);   // 0x0000000144A1ED80
void sub_0000000144B99BE0(void*);   // 0x0000000144B99BE0
// iblis: differs a destructor, called for a part of the object

// 0x0000000144A16590
unsigned char sub_0000000144A16590(Object_144A16590* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->n198);
    if (!sub_0000000144A1ED80(pArg2))
    {
        LogWrite((char const*)"\"bgs_client\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Common\\ChannelTracker.cpp", 369, (char const*)"ChannelTracker::OnTypingIndicator has no author", sub_0000000143D7B4D0(&pArg1->n10));
        unsigned char nLocal2 = 0;
        sub_0000000141066960(&pLocal1);
        return nLocal2;
    }
    if (!sub_0000000144A1ECE0(pArg2))
    {
        LogWrite((char const*)"\"bgs_client\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Common\\ChannelTracker.cpp", 375, (char const*)"ChannelTracker::OnTypingIndicator has no action", sub_0000000143D7B4D0(&pArg1->n10));
        unsigned char nLocal3 = 0;
        sub_0000000141066960(&pLocal1);
        return nLocal3;
    }
    void* pLocal4 = sub_0000000144A1CCD0(pArg2);
    bgs::protocol::channel::v2::Member* pLocal5 = (bgs::protocol::channel::v2::Member*)sub_0000000144A157B0(pArg1, pLocal4);
    if (!pLocal5)
    {
        LogWrite((char const*)"\"bgs_client\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Common\\ChannelTracker.cpp", 383, (char const*)"ChannelTracker::OnTypingIndicator member not in channel", sub_0000000143D7B4D0(&pArg1->n10));
        unsigned char nLocal6 = 0;
        sub_0000000141066960(&pLocal1);
        return nLocal6;
    }
    bool bLocal7 = !sub_0000000144A1CA80(pArg2);
    bgs::protocol::channel::v2::Member tLocal8(*pLocal5);
    sub_0000000144A1B5D0(pArg3, &pArg1->n10, &tLocal8, bLocal7);
    unsigned char nLocal9 = 1;
    sub_0000000144B99BE0(&tLocal8);
    sub_0000000141066960(&pLocal1);
    return nLocal9;
}
