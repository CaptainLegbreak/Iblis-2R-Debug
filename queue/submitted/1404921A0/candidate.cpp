// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DrlgActStrc;
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};

extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98
extern int g_0000000149D5BA50;   // 0x0000000149D5BA50
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* UnitGetCenterRoom();   // 0x000000014039E720
void sub_0000000140A09F80(unsigned char, void*, void*);   // 0x0000000140A09F80

// 0x00000001404921A0
void sub_00000001404921A0()
{
    void* pLocal1 = UnitGetCenterRoom();
    D2DrlgActStrc* pLocal2 = gpGlobal_007A0634;
    unsigned char nLocal3 = GetGlobalInitParams()->n9CF;
    sub_0000000140A09F80(nLocal3, pLocal2, pLocal1);
    g_0000000149D5BA50 = 60;
}
