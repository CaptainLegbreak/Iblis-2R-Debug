// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14493ECE0_1;
struct Object_144A16980;
struct Object_144A16980
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xB7];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x17];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0xB7];
    unsigned char n198;                     // 0x198
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_0000000143D7B4D0(void*);   // 0x0000000143D7B4D0
void* sub_0000000143D7B4F0(void*);   // 0x0000000143D7B4F0
bool sub_000000014493AAD0(void*);   // 0x000000014493AAD0
bool sub_000000014493AB70(void*);   // 0x000000014493AB70
void sub_000000014493ECE0(Object_14493ECE0_1*, void*);   // 0x000000014493ECE0
bool sub_0000000144943A10(void*);   // 0x0000000144943A10
void* sub_0000000144944E40(void*);   // 0x0000000144944E40
bool sub_0000000144A15800(void*, void*);   // 0x0000000144A15800
void sub_0000000144A1AFA0(void*, void*, void*);   // 0x0000000144A1AFA0
bool sub_0000000144A1EDD0(void*);   // 0x0000000144A1EDD0
bool sub_0000000144A1EE20(void*);   // 0x0000000144A1EE20
void* sub_0000000144A1F190(void*);   // 0x0000000144A1F190

// 0x0000000144A16980
bool OnInvitationAdded(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &((Object_144A16980*)pArg1)->n198);
    if (!sub_0000000144A1EE20(pArg2))
    {
        LogWrite((char const*)"\"bgs_client\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Common\\ChannelTracker.cpp", 441, (char const*)"ChannelTracker::OnInvitationAdded has no invitation", sub_0000000143D7B4D0(&((Object_144A16980*)pArg1)->n10));
        bool bLocal2 = false;
        sub_0000000141066960(&pLocal1);
        return bLocal2;
    }
    void* pLocal3 = sub_0000000144A1F190(pArg2);
    if (!sub_0000000144A1EDD0(pLocal3))
    {
        LogWrite((char const*)"\"bgs_client\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Common\\ChannelTracker.cpp", 449, (char const*)"ChannelTracker::OnInvitationAdded: invitation missing id", sub_0000000143D7B4D0(&((Object_144A16980*)pArg1)->n10));
        bool bLocal4 = false;
        sub_0000000141066960(&pLocal1);
        return bLocal4;
    }
    if (sub_0000000144A15800(pArg1, sub_0000000143D7B4F0(pLocal3)))
    {
        LogWrite((char const*)"\"bgs_client\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Common\\ChannelTracker.cpp", 455, (char const*)"ChannelTracker::OnInvitationAdded: invitation already added", sub_0000000143D7B4D0(&((Object_144A16980*)pArg1)->n10));
        bool bLocal5 = false;
        sub_0000000141066960(&pLocal1);
        return bLocal5;
    }
    Object_14493ECE0_1* pLocal6 = (Object_14493ECE0_1*)(&((Object_144A16980*)pArg1)->nC8);
    sub_000000014493ECE0(pLocal6, pLocal3);
    if (sub_000000014493AB70(pLocal3) && sub_000000014493AAD0(sub_0000000144944E40(pLocal3)) && sub_0000000144943A10(sub_0000000144944E40(pLocal3)))
    {
        Object_14493ECE0_1* pLocal7 = (Object_14493ECE0_1*)(&((Object_144A16980*)pArg1)->nE0);
        sub_000000014493ECE0(pLocal7, pLocal3);
    }
    sub_0000000144A1AFA0(pArg3, &((Object_144A16980*)pArg1)->n10, pLocal3);
    bool bLocal8 = true;
    sub_0000000141066960(&pLocal1);
    return bLocal8;
}
