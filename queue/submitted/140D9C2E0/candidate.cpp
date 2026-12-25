// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct UNIT;
struct sub_0000000140DA52F0_Arg;
struct sub_0000000140DA52F0_Arg
{
    sub_0000000140DA52F0_Arg(unsigned char);   // 0x0000000140DA52F0
    sub_0000000140DA52F0_Arg(const sub_0000000140DA52F0_Arg&);
    char _unk0x00[0x2];
};

extern unsigned char g_0000000145D57BA3;   // 0x0000000145D57BA3
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void D2GAME_PACKETS_SendPacket0x61(D2ClientStrc*, unsigned char);   // 0x0000000140C79D20
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void sub_0000000140D9FA30(void*, void*, int, sub_0000000140DA52F0_Arg);   // 0x0000000140D9FA30
// iblis: differs the caller makes a copy of the object: it is passed by value
void sub_0000000140DA0FE0(void*, void*);   // 0x0000000140DA0FE0
void sub_0000000140DA2BA0(void*, void*, unsigned char);   // 0x0000000140DA2BA0

// 0x0000000140D9C2E0
void sub_0000000140D9C2E0(void* pArg1, UNIT* pArg2, int nArg3, void* pArg4)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (!sub_00000001409A5180(pLocal1, 23, 0))
    {
        if (!sub_00000001409A5180(pLocal1, 18, 0))
        {
            sub_0000000140D9FA30(pArg1, pArg2, 0x20796571, sub_0000000140DA52F0_Arg(g_0000000145D57BA3));
            sub_0000000140D9FA30(pArg1, pArg2, 0x20726871, sub_0000000140DA52F0_Arg(g_0000000145D57BA3));
            sub_0000000140D9FA30(pArg1, pArg2, 0x20726271, sub_0000000140DA52F0_Arg(g_0000000145D57BA3));
            sub_0000000140D9FA30(pArg1, pArg2, 0x20316671, sub_0000000140DA52F0_Arg(g_0000000145D57BA3));
            sub_0000000140D9FA30(pArg1, pArg2, 0x20326671, sub_0000000140DA52F0_Arg(g_0000000145D57BA3));
            sub_00000001409A5220(pLocal1, 18, 0);
            sub_00000001409A5220(pLocal1, 18, 13);
        }
        sub_00000001409A5220(pLocal1, 23, 0);
        sub_00000001409A5220(pLocal1, 23, 13);
        sub_0000000140DA2BA0(pArg1, pArg2, 2);
        sub_0000000140DA0FE0(pArg1, pArg2);
        D2ClientStrc* pLocal2 = UnitGetClient(pArg2);
        D2GAME_PACKETS_SendPacket0x61(pLocal2, 4);
    }
}
