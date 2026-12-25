// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1436A0130)(void*, void*);
typedef void (*Fn_1436A0130_1)(void*);
struct Object_1436A0130;
struct Object_1436A0130_1;
struct Object_1436A0130_2;
struct Object_1436A0130_3;
struct Object_1436A0130_3
{
    char _unk0x00[0x20];
    Fn_1436A0130 p20;                       // 0x20
};
struct Object_1436A0130_2
{
    Object_1436A0130_3* p00;                // 0x00
    Object_1436A0130_2* p08;                // 0x08
};
struct Object_1436A0130_1
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
};
struct Object_1436A0130
{
    char _unk0x00[0x90];
    Object_1436A0130_2* p90;                // 0x90
};

extern Fn_1436A0130_1 gpfn_00000001418A86E8;   // 0x0000000149ADA078

// 0x00000001436A0130
void sub_00000001436A0130(Object_1436A0130_1* pArg1)
{
    Object_1436A0130* pLocal1 = (Object_1436A0130*)(&pArg1->nF0);
    Object_1436A0130_2* pLocal2 = pLocal1->p90;
    while (pLocal2)
    {
        pLocal1->p90 = pLocal2->p08;
        pLocal2->p00->p20(pArg1, pLocal2);
        gpfn_00000001418A86E8(pLocal2);
        pLocal2 = pLocal1->p90;
    }
}
