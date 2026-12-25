// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A16130;
struct Object_144A16130_1;
struct Object_144A16130_1
{
    void* _unk0x00[3];
};
struct Object_144A16130
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x187];
    unsigned char n198;                     // 0x198
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_0000000143D7B4D0(void*);   // 0x0000000143D7B4D0
void* sub_0000000144A157B0(void*, void*);   // 0x0000000144A157B0
void* sub_0000000144A19BD0(void*);   // 0x0000000144A19BD0
void sub_0000000144A19C50(void*);   // 0x0000000144A19C50
void* sub_0000000144A19C90(void*, void*);   // 0x0000000144A19C90
void sub_0000000144A1AD60(void*, void*, void*);   // 0x0000000144A1AD60
void* sub_0000000144A1CBC0(void*, int);   // 0x0000000144A1CBC0
int sub_0000000144A1CC00(void*);   // 0x0000000144A1CC00
bool sub_0000000144A1D920(void*);   // 0x0000000144A1D920
bool sub_0000000144A1EFB0(void*);   // 0x0000000144A1EFB0
void* sub_0000000144A1F410(void*);   // 0x0000000144A1F410
void* sub_0000000144A1F550(void*);   // 0x0000000144A1F550
void sub_0000000144A1F590(void*, void*);   // 0x0000000144A1F590
void sub_0000000144A1F850(void*, void*);   // 0x0000000144A1F850
void* sub_0000000144A1F9D0(void*);   // 0x0000000144A1F9D0

// 0x0000000144A16130
bool sub_0000000144A16130(Object_144A16130* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->n198);
    Object_144A16130_1 tLocal2;
    sub_0000000144A19BD0(&tLocal2);
    sub_0000000144A1F850(&tLocal2, (void*)(long long)sub_0000000144A1CC00(pArg2));
    for (int nLocal3 = 0; nLocal3 < sub_0000000144A1CC00(pArg2); ++nLocal3)
    {
        if (!sub_0000000144A1EFB0(sub_0000000144A1CBC0(pArg2, nLocal3)))
        {
            LogWrite((char const*)"\"bgs_client\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Common\\ChannelTracker.cpp", 301, (char const*)"ChannelTracker::OnMemberRoleChanged assignment has no member id", sub_0000000143D7B4D0(&pArg1->n10));
            bool bLocal4 = false;
            sub_0000000144A19C50(&tLocal2);
            sub_0000000141066960(&pLocal1);
            return bLocal4;
        }
        void* pLocal5 = sub_0000000144A1F410(sub_0000000144A1CBC0(pArg2, nLocal3));
        void* pLocal6 = sub_0000000144A157B0(pArg1, pLocal5);
        if (pLocal6)
        {
            void* pLocal7 = sub_0000000144A1F9D0(sub_0000000144A1CBC0(pArg2, nLocal3));
            sub_0000000144A19C90(sub_0000000144A1F550(pLocal6), pLocal7);
            sub_0000000144A1F590(&tLocal2, pLocal6);
        }
    }
    if (!sub_0000000144A1D920(&tLocal2))
    {
        sub_0000000144A1AD60(pArg3, &pArg1->n10, &tLocal2);
        bool bLocal8 = true;
        sub_0000000144A19C50(&tLocal2);
        sub_0000000141066960(&pLocal1);
        return bLocal8;
    }
    bool bLocal9 = false;
    sub_0000000144A19C50(&tLocal2);
    sub_0000000141066960(&pLocal1);
    return bLocal9;
}
