// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A15A80;
struct Object_144A15A80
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
bool sub_0000000144A15330(void*, void*);   // 0x0000000144A15330
void sub_0000000144A1B210(void*, void*, void*);   // 0x0000000144A1B210
bool sub_0000000144A1EEC0(void*);   // 0x0000000144A1EEC0
void* sub_0000000144A1F2D0(void*);   // 0x0000000144A1F2D0

// 0x0000000144A15A80
bool sub_0000000144A15A80(Object_144A15A80* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->n198);
    if (!sub_0000000144A1EEC0(pArg2))
    {
        LogWrite((char const*)"\"bgs_client\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Common\\ChannelTracker.cpp", 180, (char const*)"ChannelTracker::OnMemberAdded no member in message", sub_0000000143D7B4D0(&pArg1->n10));
        bool bLocal2 = false;
        sub_0000000141066960(&pLocal1);
        return bLocal2;
    }
    void* pLocal3 = sub_0000000144A1F2D0(pArg2);
    if (!sub_0000000143D7B230(pLocal3))
    {
        LogWrite((char const*)"\"bgs_client\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Common\\ChannelTracker.cpp", 189, (char const*)"ChannelTracker::OnMemberAdded member provided no game account", sub_0000000143D7B4D0(&pArg1->n10));
        bool bLocal4 = false;
        sub_0000000141066960(&pLocal1);
        return bLocal4;
    }
    if (sub_0000000144A15330(pArg1, sub_0000000143D7B510(pLocal3)))
    {
        int nLocal5 = sub_0000000143C89320(sub_0000000143D7B510(pLocal3));
        int nLocal6 = sub_0000000143D7B4D0(&pArg1->n10);
        LogWrite((char const*)"\"bgs_client\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Common\\ChannelTracker.cpp", 198, (char const*)"ChannelTracker::OnMemberAdded member already in channel", nLocal6, nLocal5);
        bool bLocal7 = false;
        sub_0000000141066960(&pLocal1);
        return bLocal7;
    }
    pArg1->Slot1(pLocal3);
    sub_0000000144A1B210(pArg3, &pArg1->n10, pLocal3);
    bool bLocal8 = true;
    sub_0000000141066960(&pLocal1);
    return bLocal8;
}
