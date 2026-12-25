// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct D2SettingStrc;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Base;
struct sub_000000014035B680_Base
{
    void* _unk0x00[17];
};
struct sub_000000014035B680_Arg : sub_000000014035B680_Base
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x88[0x8];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336690();   // 0x0000000140336690
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_00000001406FD850();   // 0x00000001406FD850
void* sub_00000001406FD910();   // 0x00000001406FD910
void* sub_00000001406FD9E0();   // 0x00000001406FD9E0
D2SettingStrc* sub_00000001406FDAC0();   // 0x00000001406FDAC0
void* sub_00000001406FDB90();   // 0x00000001406FDB90
void* sub_00000001406FDE00();   // 0x00000001406FDE00
void* sub_00000001406FDED0();   // 0x00000001406FDED0
bool sub_0000000141979DA0(int, int);   // 0x0000000141979DA0
void sub_0000000143EDC4C0(void*);   // 0x0000000143EDC4C0
void* sub_0000000143EDE670(void*, sub_000000014035B680_Base, void*, void*);   // 0x0000000143EDE670
// iblis: differs the caller makes a copy of the object: it is passed by value
void sub_0000000143EDE7E0(void*);   // 0x0000000143EDE7E0

// 0x0000000143F0C690
void sub_0000000143F0C690(void* pArg1)
{
    if (!sub_0000000140336690() || sub_0000000141979DA0(sub_0000000140367E00(), 1))
    {
        Buffer tLocal1;
        unsigned char nLocal2;
        sub_00000001403353E0(&tLocal1, (void const*)"LevelDifferenceEnabled", (unsigned long long)sub_0000000140335370(&nLocal2));
        void* pLocal3 = sub_00000001406FD850();
        sub_0000000143EDE670(pArg1, sub_000000014035B680_Arg((void*)"SetLevelDifferenceEnabled", (void*)25), pLocal3, &tLocal1);
        FreeBuffer(tLocal1);
        Buffer tLocal4;
        unsigned char nLocal5;
        sub_00000001403353E0(&tLocal4, (void const*)"MaxPlayers", (unsigned long long)sub_0000000140335370(&nLocal5));
        void* pLocal6 = sub_00000001406FD9E0();
        sub_0000000143EDE670(pArg1, sub_000000014035B680_Arg((void*)"SetMaxPlayers", (void*)13), pLocal6, &tLocal4);
        FreeBuffer(tLocal4);
        Buffer tLocal7;
        unsigned char nLocal8;
        sub_00000001403353E0(&tLocal7, (void const*)"MaxLevelDifference", (unsigned long long)sub_0000000140335370(&nLocal8));
        void* pLocal9 = sub_00000001406FD910();
        sub_0000000143EDE670(pArg1, sub_000000014035B680_Arg((void*)"SetMaxLevelDifference", (void*)21), pLocal9, &tLocal7);
        FreeBuffer(tLocal7);
        Buffer tLocal10;
        unsigned char nLocal11;
        sub_00000001403353E0(&tLocal10, (void const*)"DesecratedZonesEnabled", (unsigned long long)sub_0000000140335370(&nLocal11));
        void* pLocal12 = sub_00000001406FDE00();
        sub_0000000143EDE670(pArg1, sub_000000014035B680_Arg((void*)"SetDesecratedZonesEnabled", (void*)25), pLocal12, &tLocal10);
        FreeBuffer(tLocal10);
    }
    if (sub_0000000140336690())
        sub_0000000143EDE7E0(pArg1);
    else
    {
        Buffer tLocal13;
        unsigned char nLocal14;
        sub_00000001403353E0(&tLocal13, (void const*)"WideItemDropEnabled", (unsigned long long)sub_0000000140335370(&nLocal14));
        D2SettingStrc* pLocal15 = sub_00000001406FDAC0();
        sub_0000000143EDE670(pArg1, sub_000000014035B680_Arg((void*)"SetWideItemDropEnabled", (void*)22), pLocal15, &tLocal13);
        FreeBuffer(tLocal13);
        Buffer tLocal16;
        unsigned char nLocal17;
        sub_00000001403353E0(&tLocal16, (void const*)"AllowBnetFriendsJoin", (unsigned long long)sub_0000000140335370(&nLocal17));
        void* pLocal18 = sub_00000001406FDB90();
        sub_0000000143EDE670(pArg1, sub_000000014035B680_Arg((void*)"SetAllowBnetFriendsJoin", (void*)23), pLocal18, &tLocal16);
        FreeBuffer(tLocal16);
    }
    Buffer tLocal19;
    unsigned char nLocal20;
    sub_00000001403353E0(&tLocal19, (void const*)"OfflineDesecratedZonesEnabled", (unsigned long long)sub_0000000140335370(&nLocal20));
    void* pLocal21 = sub_00000001406FDED0();
    sub_0000000143EDE670(pArg1, sub_000000014035B680_Arg((void*)"SetOfflineDesecratedZonesEnabled", (void*)32), pLocal21, &tLocal19);
    FreeBuffer(tLocal19);
    sub_0000000143EDC4C0(pArg1);
}
