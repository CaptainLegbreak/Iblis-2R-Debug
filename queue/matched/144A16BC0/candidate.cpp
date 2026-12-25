// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A16BC0;
struct Object_144A16BC0_1;
struct Object_144A16BC0_1
{
    char _unk0x00[0x50];
};
struct Object_144A16BC0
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
void* sub_0000000144931660(void*);   // 0x0000000144931660
void* sub_0000000144938B10(void*, void*);   // 0x0000000144938B10
void* sub_0000000144A15850(void*, void*);   // 0x0000000144A15850
void* sub_0000000144A158D0(void*, void*);   // 0x0000000144A158D0
void sub_0000000144A1B0C0(void*, void*, void*, void*);   // 0x0000000144A1B0C0
bool sub_0000000144A1EE70(void*);   // 0x0000000144A1EE70
void* sub_0000000144A1F1F0(void*);   // 0x0000000144A1F1F0
int sub_0000000144A1F7F0(void*);   // 0x0000000144A1F7F0
void sub_0000000144BA7D20(void*);   // 0x0000000144BA7D20
void* sub_0000000144BA7D70(void*, void*);   // 0x0000000144BA7D70

// 0x0000000144A16BC0
unsigned char sub_0000000144A16BC0(Object_144A16BC0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->n198);
    if (!sub_0000000144A1EE70(pArg2))
    {
        LogWrite((char const*)"\"bgs_client\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Common\\ChannelTracker.cpp", 482, (char const*)"ChannelTracker::OnInvitationRemoved has no invitation id", sub_0000000143D7B4D0(&pArg1->n10));
        unsigned char nLocal2 = 0;
        sub_0000000141066960(&pLocal1);
        return nLocal2;
    }
    void* pLocal3 = sub_0000000144A1F1F0(pArg2);
    void* pLocal4 = sub_0000000144A15850(pArg1, pLocal3);
    if (pLocal4 == sub_0000000144931660(&pArg1->nC8))
    {
        LogWrite((char const*)"\"bgs_client\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Common\\ChannelTracker.cpp", 491, (char const*)"ChannelTracker::OnInvitationRemoved invitation not found", sub_0000000143D7B4D0(&pArg1->n10));
        unsigned char nLocal5 = 0;
        sub_0000000141066960(&pLocal1);
        return nLocal5;
    }
    Object_144A16BC0_1 tLocal6;
    sub_0000000144BA7D70(&tLocal6, pLocal4);
    void* pLocal7 = &pArg1->nC8;
    sub_0000000144938B10(pLocal7, pLocal4);
    pLocal4 = sub_0000000144A158D0(pArg1, pLocal3);
    if (pLocal4 != sub_0000000144931660(&pArg1->nE0))
    {
        void* pLocal8 = &pArg1->nE0;
        sub_0000000144938B10(pLocal8, pLocal4);
    }
    int nLocal9 = sub_0000000144A1F7F0(pArg2);
    sub_0000000144A1B0C0(pArg3, &pArg1->n10, &tLocal6, &nLocal9);
    unsigned char nLocal10 = 1;
    sub_0000000144BA7D20(&tLocal6);
    sub_0000000141066960(&pLocal1);
    return nLocal10;
}
