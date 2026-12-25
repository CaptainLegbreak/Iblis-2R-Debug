// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A172E0;
namespace bgs { namespace protocol { namespace channel { namespace v2 { struct Member; } } } }
struct Object_144A172E0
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
void* sub_0000000144A15720(void*, void*);   // 0x0000000144A15720
bool sub_0000000144A19D00(void*, void*);   // 0x0000000144A19D00
void* sub_0000000144A19F30(void*);   // 0x0000000144A19F30
void* sub_0000000144A1A090(void*);   // 0x0000000144A1A090
void sub_0000000144A1B480(void*, void*, void*, int);   // 0x0000000144A1B480
void* sub_0000000144A1CD30(void*, void*);   // 0x0000000144A1CD30
void* sub_0000000144A1D7E0(void*);   // 0x0000000144A1D7E0
void* sub_0000000144A1D960(void*, void*);   // 0x0000000144A1D960
void* sub_0000000144A1DE50(void*);   // 0x0000000144A1DE50
void* sub_0000000144A1F390(void*);   // 0x0000000144A1F390
int sub_0000000144A1F470(void*);   // 0x0000000144A1F470
int sub_0000000144A1F810(void*);   // 0x0000000144A1F810
void sub_0000000144B99BE0(void*);   // 0x0000000144B99BE0
// iblis: differs a destructor, called for a part of the object

// 0x0000000144A172E0
unsigned char sub_0000000144A172E0(Object_144A172E0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->n198);
    if (!sub_0000000144A1F470(pArg2))
    {
        LogWrite((char const*)"\"bgs_client\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Common\\ChannelTracker.cpp", 599, (char const*)"ChannelTracker::_HandleMembersRemoved no member id provided", sub_0000000143D7B4D0(&pArg1->n10));
        unsigned char nLocal2 = 0;
        sub_0000000141066960(&pLocal1);
        return nLocal2;
    }
    long long nLocal3 = 0;
    void* pLocal4 = sub_0000000144A1F390(pArg2);
    void* pLocal5;
    sub_0000000144A1CD30(pLocal4, &pLocal5);
    void* pLocal6;
    sub_0000000144A1D960(pLocal4, &pLocal6);
    for (; sub_0000000144A19D00(&pLocal5, &pLocal6); sub_0000000144A1A090(&pLocal5))
    {
        void* pLocal7 = sub_0000000144A19F30(&pLocal5);
        void* pLocal8 = sub_0000000144A15720(pArg1, pLocal7);
        bgs::protocol::channel::v2::Member** pLocal9 = (bgs::protocol::channel::v2::Member**)(&pLocal8);
        if ((void*)*pLocal9 == (void*)sub_0000000144A1DE50(&pArg1->nB0))
        {
            int nLocal10 = sub_0000000143D7B4D0(&pArg1->n10);
            int nLocal11 = sub_0000000143C89320(pLocal7);
            LogWrite((char const*)"\"bgs_client\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Common\\ChannelTracker.cpp", 613, (char const*)"ChannelTracker::_HandleMembersRemoved does not have member", nLocal11, nLocal10);
            continue;
        }
        bgs::protocol::channel::v2::Member tLocal12(**pLocal9);
        pArg1->Slot2(pLocal9);
        int nLocal13 = sub_0000000144A1F810(pArg2);
        void* pLocal14 = sub_0000000144A1D7E0(pArg2);
        sub_0000000144A1B480(pArg3, pLocal14, &tLocal12, nLocal13);
        ++nLocal3;
        sub_0000000144B99BE0(&tLocal12);
    }
    bool bLocal15 = (unsigned long long)nLocal3 > 0;
    sub_0000000141066960(&pLocal1);
    return bLocal15;
}
