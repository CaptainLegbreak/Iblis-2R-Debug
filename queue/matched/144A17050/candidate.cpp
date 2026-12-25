// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A17050;
struct Object_144A17050
{
    virtual void Slot0();
    virtual void Slot1(void*);
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x187];
    unsigned char n198;                     // 0x198
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_0000000143C89320(void*);   // 0x0000000143C89320
bool sub_0000000143D7B230(void*);   // 0x0000000143D7B230
int sub_0000000143D7B4D0(void*);   // 0x0000000143D7B4D0
void* sub_0000000143D7B510(void*);   // 0x0000000143D7B510
bool sub_000000014490CB40(void*, void*);   // 0x000000014490CB40
void* sub_000000014490DAE0(void*);   // 0x000000014490DAE0
void* sub_000000014490DDD0(void*);   // 0x000000014490DDD0
void* sub_000000014492EDF0(void*, void*);   // 0x000000014492EDF0
void* sub_0000000144931350(void*, void*);   // 0x0000000144931350
bool sub_0000000144A15330(void*, void*);   // 0x0000000144A15330
void sub_0000000144A1B210(void*, void*, void*);   // 0x0000000144A1B210
void* sub_0000000144A1F2B0(void*);   // 0x0000000144A1F2B0
int sub_0000000144A1F4A0(void*);   // 0x0000000144A1F4A0

// 0x0000000144A17050
bool sub_0000000144A17050(Object_144A17050* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->n198);
    if (!sub_0000000144A1F4A0(pArg2))
    {
        LogWrite((char const*)"\"bgs_client\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Common\\ChannelTracker.cpp", 553, (char const*)"ChannelTracker::_HandleMembersAdded no member in message", sub_0000000143D7B4D0(&pArg1->n10));
        bool bLocal2 = false;
        sub_0000000141066960(&pLocal1);
        return bLocal2;
    }
    long long nLocal3 = 0;
    void* pLocal4 = sub_0000000144A1F2B0(pArg2);
    void* pLocal5;
    sub_000000014492EDF0(pLocal4, &pLocal5);
    void* pLocal6;
    sub_0000000144931350(pLocal4, &pLocal6);
    for (; sub_000000014490CB40(&pLocal5, &pLocal6); sub_000000014490DDD0(&pLocal5))
    {
        void* pLocal7 = sub_000000014490DAE0(&pLocal5);
        if (!sub_0000000143D7B230(pLocal7))
        {
            LogWrite((char const*)"\"bgs_client\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Common\\ChannelTracker.cpp", 565, (char const*)"ChannelTracker::_HandleMembersAdded member provided no game account", sub_0000000143D7B4D0(&pArg1->n10));
            continue;
        }
        if (sub_0000000144A15330(pArg1, sub_0000000143D7B510(pLocal7)))
        {
            int nLocal8 = sub_0000000143C89320(sub_0000000143D7B510(pLocal7));
            int nLocal9 = sub_0000000143D7B4D0(&pArg1->n10);
            LogWrite((char const*)"\"bgs_client\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Common\\ChannelTracker.cpp", 574, (char const*)"ChannelTracker::_HandleMembersAdded member already in channel", nLocal9, nLocal8);
            continue;
        }
        pArg1->Slot1(pLocal7);
        sub_0000000144A1B210(pArg3, &pArg1->n10, pLocal7);
        ++nLocal3;
    }
    bool bLocal10 = (unsigned long long)nLocal3 > 0;
    sub_0000000141066960(&pLocal1);
    return bLocal10;
}
