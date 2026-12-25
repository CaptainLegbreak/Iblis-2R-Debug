// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct D2DrlgActStrc;
struct UNIT;
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};

extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98
D2ClientGlobalsStrc* sub_00000001403341C0();   // 0x00000001403341C0
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_000000014039E720();   // 0x000000014039E720
void sub_000000014048E7B0(int, int, int, int);   // 0x000000014048E7B0
void* sub_0000000140601530(int, void*, int, int, unsigned char);   // 0x0000000140601530
// iblis: differs the function keeps parameters of other sizes
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
void sub_0000000140A0A230(unsigned char, void*, void*, int, int, int);   // 0x0000000140A0A230

// 0x000000014057C780
void* sub_000000014057C780()
{
    if (gpGlobal_007A0634)
    {
        unsigned char nLocal1 = sub_000000014039CEC0(sub_0000000140367E00()) ? UNITS_GetDataSet((UNIT const*)sub_000000014039CEC0(sub_0000000140367E00())) : sub_00000001403341C0()->n9CF;
        void* pLocal2 = sub_000000014039E720();
        D2DrlgActStrc* pLocal3 = gpGlobal_007A0634;
        sub_0000000140A0A230(nLocal1, pLocal3, pLocal2, 5, 0, 1);
    }
    sub_000000014048E7B0(6, 0xFA0, 0x2710, 0xFA0);
    return sub_0000000140601530(0x1220, nullptr, 0, 0, 0);
}
