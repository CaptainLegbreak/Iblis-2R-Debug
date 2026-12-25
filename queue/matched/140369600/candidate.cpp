// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DrlgActStrc;
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};

extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98
extern unsigned char g_0000000149D2C19F;   // 0x0000000149D2C19F
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* UnitGetCenterRoom();   // 0x000000014039E720
void sub_0000000140A0A230(unsigned char, void*, void*, int, int, int);   // 0x0000000140A0A230
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140369600
void sub_0000000140369600()
{
    if (gpGlobal_007A0634)
    {
        void* pLocal1 = UnitGetCenterRoom();
        D2DrlgActStrc* pLocal2 = gpGlobal_007A0634;
        unsigned char nLocal3 = GetGlobalInitParams()->n9CF;
        sub_0000000140A0A230(nLocal3, pLocal2, pLocal1, 5, 0, 1);
        return;
    }
    g_0000000149D2C19F = 1;
}
