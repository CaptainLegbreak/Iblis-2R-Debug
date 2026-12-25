// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_144A16340;
struct Object_144A16340
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x187];
    unsigned char n198;                     // 0x198
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_000000014901E694[];   // 0x000000014901E694
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143D78330(void*);   // 0x0000000143D78330
int sub_0000000143D7B4D0(void*);   // 0x0000000143D7B4D0
void* sub_0000000144A157B0(void*, void*);   // 0x0000000144A157B0
void sub_0000000144A1B870(void*, void*, void*, void*, void*, void*);   // 0x0000000144A1B870
void* sub_0000000144A1CC70(void*);   // 0x0000000144A1CC70
void* sub_0000000144A1D840(void*);   // 0x0000000144A1D840
void* sub_0000000144A1D860(void*);   // 0x0000000144A1D860
bool sub_0000000144A1F000(void*);   // 0x0000000144A1F000
void* sub_0000000144A1F4D0(void*);   // 0x0000000144A1F4D0

// 0x0000000144A16340
unsigned char sub_0000000144A16340(Object_144A16340* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->n198);
    if (!sub_0000000144A1F000(pArg2))
    {
        LogWrite((char const*)"\"bgs_client\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Common\\ChannelTracker.cpp", 334, (char const*)"ChannelTracker::OnSendMessage has no message", sub_0000000143D7B4D0(&pArg1->n10));
        unsigned char nLocal2 = 0;
        sub_0000000141066960(&pLocal1);
        return nLocal2;
    }
    if (!sub_0000000140363840(sub_0000000144A1D840(sub_0000000144A1F4D0(pArg2))))
    {
        LogWrite((char const*)"\"bgs_client\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Common\\ChannelTracker.cpp", 341, (char const*)"ChannelTracker::OnSendMessage has empty message", sub_0000000143D7B4D0(&pArg1->n10));
        unsigned char nLocal3 = 0;
        sub_0000000141066960(&pLocal1);
        return nLocal3;
    }
    void* pLocal4 = sub_0000000144A1CC70(sub_0000000144A1F4D0(pArg2));
    void* pLocal5 = sub_0000000144A157B0(pArg1, pLocal4);
    Buffer tLocal6;
    unsigned char nLocal7;
    sub_00000001403353E0(&tLocal6, (void const*)g_000000014901E694, (unsigned long long)sub_0000000140335370(&nLocal7));
    if (pLocal5)
        Erase(&tLocal6, sub_0000000143D78330(pLocal5));
    void* pLocal8 = sub_0000000144A1D840(sub_0000000144A1F4D0(pArg2));
    void* pLocal9 = sub_0000000144A1D860(sub_0000000144A1F4D0(pArg2));
    sub_0000000144A1B870(pArg3, &pArg1->n10, &pLocal9, pLocal5, &tLocal6, pLocal8);
    unsigned char nLocal10 = 1;
    FreeBuffer(tLocal6);
    sub_0000000141066960(&pLocal1);
    return nLocal10;
}
