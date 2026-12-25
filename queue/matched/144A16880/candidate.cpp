// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A16880;
struct Object_144A16880
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x12F];
    int n140;                               // 0x140
    char _unk0x144[0x54];
    unsigned char n198;                     // 0x198
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_0000000143D7B4D0(void*);   // 0x0000000143D7B4D0
void sub_0000000144A1B720(void*, void*, void*, void*);   // 0x0000000144A1B720
bool sub_0000000144A1F050(void*);   // 0x0000000144A1F050
int sub_0000000144A1F570(void*);   // 0x0000000144A1F570

// 0x0000000144A16880
bool sub_0000000144A16880(Object_144A16880* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->n198);
    if (!sub_0000000144A1F050(pArg2))
    {
        LogWrite((char const*)"\"bgs_client\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Common\\ChannelTracker.cpp", 419, (char const*)"ChannelTracker::OnPrivacyLevelChanged has no privacy level", sub_0000000143D7B4D0(&pArg1->n10));
        bool bLocal2 = false;
        sub_0000000141066960(&pLocal1);
        return bLocal2;
    }
    int nLocal3 = pArg1->n140;
    pArg1->n140 = sub_0000000144A1F570(pArg2);
    sub_0000000144A1B720(pArg3, &pArg1->n10, &nLocal3, &pArg1->n140);
    bool bLocal4 = true;
    sub_0000000141066960(&pLocal1);
    return bLocal4;
}
