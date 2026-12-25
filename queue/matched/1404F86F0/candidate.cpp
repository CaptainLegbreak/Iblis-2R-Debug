// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct D2DrlgActStrc;
struct Object_1404F86F0;
struct UNIT;
#pragma pack(push, 1)
struct Object_1404F86F0
{
    char _unk0x00[0x1];
    int n01;                                // 0x01
    int n05;                                // 0x05
    unsigned char n09;                      // 0x09
};
#pragma pack(pop)
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};

extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98
D2ClientGlobalsStrc* sub_00000001403341C0();   // 0x00000001403341C0
int sub_0000000140367E00();   // 0x0000000140367E00
void sub_000000014039C260();   // 0x000000014039C260
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_000000014039E720();   // 0x000000014039E720
void sub_00000001404F5610(void*);   // 0x00000001404F5610
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
void* sub_00000001409F3FA0(void*);   // 0x00000001409F3FA0
void sub_0000000140A0A230(unsigned char, void*, void*, int, int, int);   // 0x0000000140A0A230

// 0x00000001404F86F0
void sub_00000001404F86F0(Object_1404F86F0* pArg1)
{
    Object_1404F86F0* pLocal1 = pArg1;
    int nLocal2 = pLocal1->n01;
    int nLocal3 = pLocal1->n05;
    if ((void*)gpGlobal_007A0634 != (void*)sub_00000001409F3FA0(sub_000000014039CEC0(sub_0000000140367E00())))
        return;
    int nLocal4 = pLocal1->n09;
    void* pLocal5 = sub_000000014039E720();
    D2DrlgActStrc* pLocal6 = gpGlobal_007A0634;
    sub_0000000140A0A230(sub_000000014039CEC0(sub_0000000140367E00()) ? UNITS_GetDataSet((UNIT const*)sub_000000014039CEC0(sub_0000000140367E00())) : sub_00000001403341C0()->n9CF, pLocal6, pLocal5, nLocal2, nLocal3, nLocal4);
    sub_000000014039C260();
    sub_00000001404F5610(sub_000000014039CEC0(sub_0000000140367E00()));
}
