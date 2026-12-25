// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A15EE0;
struct Object_144A15EE0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x187];
    unsigned char n198;                     // 0x198
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_0000000143C89320(void*);   // 0x0000000143C89320
int sub_0000000143D7B4D0(void*);   // 0x0000000143D7B4D0
void* sub_0000000144A157B0(void*, void*);   // 0x0000000144A157B0
void sub_0000000144A1B330(void*, void*, void*, void*);   // 0x0000000144A1B330
void* sub_0000000144A1CB60(void*);   // 0x0000000144A1CB60
void* sub_0000000144A1CC30(void*);   // 0x0000000144A1CC30
bool sub_0000000144A1ED30(void*);   // 0x0000000144A1ED30
bool sub_0000000144A1EF10(void*);   // 0x0000000144A1EF10
void* sub_0000000144A1F330(void*);   // 0x0000000144A1F330
void* sub_0000000144A1F530(void*);   // 0x0000000144A1F530
void sub_0000000144AA02D0(void*, void*, void*);   // 0x0000000144AA02D0

// 0x0000000144A15EE0
bool sub_0000000144A15EE0(Object_144A15EE0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->n198);
    if (!sub_0000000144A1ED30(pArg2))
    {
        LogWrite((char const*)"\"bgs_client\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Common\\ChannelTracker.cpp", 258, (char const*)"ChannelTracker::OnMemberAttributesChanged no assignment", sub_0000000143D7B4D0(&pArg1->n10));
        bool bLocal2 = false;
        sub_0000000141066960(&pLocal1);
        return bLocal2;
    }
    if (!sub_0000000144A1EF10(sub_0000000144A1CB60(pArg2)))
    {
        LogWrite((char const*)"\"bgs_client\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Common\\ChannelTracker.cpp", 264, (char const*)"ChannelTracker::OnMemberAttributesChanged assignment has no member id", sub_0000000143D7B4D0(&pArg1->n10));
        bool bLocal3 = false;
        sub_0000000141066960(&pLocal1);
        return bLocal3;
    }
    void* pLocal4 = sub_0000000144A1F330(sub_0000000144A1CB60(pArg2));
    void* pLocal5 = sub_0000000144A157B0(pArg1, pLocal4);
    if (!pLocal5)
    {
        int nLocal6 = sub_0000000143D7B4D0(&pArg1->n10);
        int nLocal7 = sub_0000000143C89320(pLocal4);
        LogWrite((char const*)"\"bgs_client\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Common\\ChannelTracker.cpp", 274, (char const*)"ChannelTracker::OnMemberAttributesChanged does not have member", nLocal7, nLocal6);
        bool bLocal8 = false;
        sub_0000000141066960(&pLocal1);
        return bLocal8;
    }
    void* pLocal9 = sub_0000000144A1CC30(sub_0000000144A1CB60(pArg2));
    void* pLocal10 = sub_0000000144A1F530(pLocal5);
    sub_0000000144AA02D0(pLocal9, pLocal10, nullptr);
    sub_0000000144A1B330(pArg3, &pArg1->n10, pLocal5, pLocal9);
    bool bLocal11 = true;
    sub_0000000141066960(&pLocal1);
    return bLocal11;
}
