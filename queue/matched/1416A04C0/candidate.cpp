// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416A04C0;
struct TipWidget_140603F60;
struct Object_1416A04C0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    void* _unk0x10[1];
};

extern unsigned char g_0000000149DC7390;   // 0x0000000149DC7390
void* sub_0000000140699950(void*);   // 0x0000000140699950
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
void sub_0000000141002B60(int, int, int, int, unsigned char, int, int);   // 0x0000000141002B60
float sub_00000001414188C0(void*, void*, void*);   // 0x00000001414188C0
void* sub_0000000141418950(void*);   // 0x0000000141418950
void sub_00000001415E69A0(TipWidget_140603F60*);   // 0x00000001415E69A0

// 0x00000001416A04C0
void* sub_00000001416A04C0(TipWidget_140603F60* pArg1)
{
    void* pLocal1;
    sub_00000001414188C0(&pLocal1, (void*)"ClickCatcherWidget::Draw", sub_0000000140699950(pArg1));
    if (g_0000000149DC7390)
    {
        Object_1416A04C0 tLocal2;
        sub_000000014069E3F0(pArg1, &tLocal2);
        sub_0000000141002B60(tLocal2.n00, tLocal2.n04, tLocal2.n00 + tLocal2.n08, tLocal2.n04 + tLocal2.n0C, 255, 0, 1);
    }
    sub_00000001415E69A0(pArg1);
    return sub_0000000141418950(&pLocal1);
}
