// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct UNIT;
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x65C];
    short wFlags65C;                        // 0x65C
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
int sub_0000000140367E00();   // 0x0000000140367E00
void sub_000000014038F3C0(unsigned char);   // 0x000000014038F3C0
bool sub_000000014038FF30(unsigned short);   // 0x000000014038FF30
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
void sub_0000000141979E70(int, unsigned char);   // 0x0000000141979E70
int sub_000000014199C060();   // 0x000000014199C060
void sub_0000000143C5C980(unsigned char);   // 0x0000000143C5C980
void sub_0000000143C64C40();   // 0x0000000143C64C40

// 0x0000000140368D20
void sub_0000000140368D20()
{
    sub_0000000143C64C40();
    sub_0000000141979E70(sub_000000014199C060(), 0);
    sub_000000014038F3C0(1);
    UNIT* pLocal1 = UnitGetControl(sub_0000000140367E00());
    if (pLocal1)
        sub_0000000143C5C980(UnitIsDead(pLocal1) && sub_000000014038FF30(GetGlobalInitParams()->wFlags65C) ? true : false);
}
