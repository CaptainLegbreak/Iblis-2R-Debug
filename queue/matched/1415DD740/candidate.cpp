// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIWidgetStrc;
struct Object_1415DD740;
struct Object_1415DD740
{
    D2UIWidgetStrc* p00;                    // 0x00
    char _unk0x08[0x10];
    int n18;                                // 0x18
    char _unk0x1C[0x1];
    unsigned char n1D;                      // 0x1D
};
struct D2UIWidgetStrc
{
    char _unk0x00[0x67B];
    unsigned char n67B;                     // 0x67B
    unsigned char n67C;                     // 0x67C
};

bool sub_000000014158EA50();   // 0x000000014158EA50
bool sub_00000001415E72B0(void*);   // 0x00000001415E72B0
bool sub_00000001415E72F0(D2UIWidgetStrc*);   // 0x00000001415E72F0

// 0x00000001415DD740
bool sub_00000001415DD740(Object_1415DD740* pArg1)
{
    bool bLocal1 = pArg1->p00->n67B && (sub_00000001415E72B0(pArg1->p00) || sub_00000001415E72F0(pArg1->p00)) && pArg1->n18 == 13;
    bool bLocal2 = pArg1->p00->n67C && !sub_000000014158EA50() && pArg1->n18 == 27;
    return (bLocal1 || bLocal2) && !pArg1->n1D;
}
