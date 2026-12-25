// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ChannelTracker;
struct ChannelTracker
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xE7];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0x9F];
    unsigned char n198;                     // 0x198
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_0000000143D7B4D0(void*);   // 0x0000000143D7B4D0
void* sub_0000000143D7B570(void*);   // 0x0000000143D7B570
void sub_00000001449163D0(void*, void*, void*);   // 0x00000001449163D0
void* sub_0000000144944ED0(void*);   // 0x0000000144944ED0
void* sub_0000000144944F30(void*);   // 0x0000000144944F30
void* sub_0000000144944F90(void*);   // 0x0000000144944F90
bool sub_0000000144A15950(void*, void*, void*);   // 0x0000000144A15950
bool sub_0000000144A1F0A0(void*);   // 0x0000000144A1F0A0
bool sub_0000000144A1F0F0(void*);   // 0x0000000144A1F0F0
bool sub_0000000144A1F140(void*);   // 0x0000000144A1F140
void sub_0000000144A1F6C0(void*, void*);   // 0x0000000144A1F6C0

// 0x0000000144A16E10
bool OnSuggestionAdded(ChannelTracker* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->n198);
    if (!sub_0000000144A1F140(pArg2))
    {
        LogWrite((char const*)"\"bgs_client\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Common\\ChannelTracker.cpp", 519, (char const*)"ChannelTracker::OnSuggestionAdded has no suggestion", sub_0000000143D7B4D0(&pArg1->n10));
        bool bLocal2 = false;
        sub_0000000141066960(&pLocal1);
        return bLocal2;
    }
    if (!sub_0000000144A1F0A0(sub_0000000144944F90(pArg2)) || !sub_0000000144A1F0F0(sub_0000000144944F90(pArg2)))
    {
        LogWrite((char const*)"\"bgs_client\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Common\\ChannelTracker.cpp", 525, (char const*)"ChannelTracker::OnSuggestionAdded suggestion missing fields", sub_0000000143D7B4D0(&pArg1->n10));
        bool bLocal3 = false;
        sub_0000000141066960(&pLocal1);
        return bLocal3;
    }
    void* pLocal4 = sub_0000000143D7B570(sub_0000000144944ED0(sub_0000000144944F90(pArg2)));
    void* pLocal5 = sub_0000000143D7B570(sub_0000000144944F30(sub_0000000144944F90(pArg2)));
    if (sub_0000000144A15950(pArg1, pLocal5, pLocal4))
    {
        LogWrite((char const*)"\"bgs_client\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Common\\ChannelTracker.cpp", 532, (char const*)"ChannelTracker::OnSuggestionAdded: suggestion already added", sub_0000000143D7B4D0(&pArg1->n10));
        bool bLocal6 = false;
        sub_0000000141066960(&pLocal1);
        return bLocal6;
    }
    void* pLocal7 = &pArg1->nF8;
    sub_0000000144A1F6C0(pLocal7, sub_0000000144944F90(pArg2));
    sub_00000001449163D0(pArg3, &pArg1->n10, sub_0000000144944F90(pArg2));
    bool bLocal8 = true;
    sub_0000000141066960(&pLocal1);
    return bLocal8;
}
