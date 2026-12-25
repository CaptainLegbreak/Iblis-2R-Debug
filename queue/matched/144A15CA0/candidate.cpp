// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A15CA0;
namespace bgs { namespace protocol { namespace channel { namespace v2 { struct Member; } } } }
struct Object_144A15CA0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*);
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x9F];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0xE7];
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
int sub_0000000143C89320(void*);   // 0x0000000143C89320
int sub_0000000143D7B4D0(void*);   // 0x0000000143D7B4D0
void* sub_000000014492F600(void*);   // 0x000000014492F600
void* sub_0000000144A15720(void*, void*);   // 0x0000000144A15720
void sub_0000000144A1B480(void*, void*, void*, int);   // 0x0000000144A1B480
void* sub_0000000144A1DE50(void*);   // 0x0000000144A1DE50
bool sub_0000000144A1EF60(void*);   // 0x0000000144A1EF60
void* sub_0000000144A1F3B0(void*);   // 0x0000000144A1F3B0
int sub_0000000144A1F830(void*);   // 0x0000000144A1F830
void sub_0000000144B99BE0(void*);   // 0x0000000144B99BE0
// iblis: differs a destructor, called for a part of the object

// 0x0000000144A15CA0
unsigned char sub_0000000144A15CA0(Object_144A15CA0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->n198);
    if (!sub_0000000144A1EF60(pArg2))
    {
        LogWrite((char const*)"\"bgs_client\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Common\\ChannelTracker.cpp", 220, (char const*)"ChannelTracker::OnMemberRemoved no member id provided", sub_0000000143D7B4D0(&pArg1->n10));
        unsigned char nLocal2 = 0;
        sub_0000000141066960(&pLocal1);
        return nLocal2;
    }
    void* pLocal3 = sub_0000000144A1F3B0(pArg2);
    void* pLocal4 = sub_0000000144A15720(pArg1, pLocal3);
    bgs::protocol::channel::v2::Member** pLocal5 = (bgs::protocol::channel::v2::Member**)(&pLocal4);
    if ((void*)*pLocal5 == (void*)sub_0000000144A1DE50(&pArg1->nB0))
    {
        int nLocal6 = sub_0000000143D7B4D0(&pArg1->n10);
        int nLocal7 = sub_0000000143C89320(pLocal3);
        LogWrite((char const*)"\"bgs_client\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Common\\ChannelTracker.cpp", 231, (char const*)"ChannelTracker::OnMemberRemoved does not have member", nLocal7, nLocal6);
        unsigned char nLocal8 = 0;
        sub_0000000141066960(&pLocal1);
        return nLocal8;
    }
    bgs::protocol::channel::v2::Member tLocal9(**pLocal5);
    pArg1->Slot2(pLocal5);
    int nLocal10 = sub_0000000144A1F830(pArg2);
    void* pLocal11 = sub_000000014492F600(pArg2);
    sub_0000000144A1B480(pArg3, pLocal11, &tLocal9, nLocal10);
    unsigned char nLocal12 = 1;
    sub_0000000144B99BE0(&tLocal9);
    sub_0000000141066960(&pLocal1);
    return nLocal12;
}
