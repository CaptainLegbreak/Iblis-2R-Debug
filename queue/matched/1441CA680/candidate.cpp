// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1441CA680)(void*, int, void*);
struct Object_1441CA680;
struct Object_1441CA680_1;
struct Object_1441CA680_1
{
    char _unk0x00[0x38];
    Fn_1441CA680 p38;                       // 0x38
    char _unk0x40[0x28];
    void* p68;                              // 0x68
    char _unk0x70[0xFA0];
    int n1010;                              // 0x1010
    char _unk0x1014[0xABC];
    int n1AD0;                              // 0x1AD0
};
struct Object_1441CA680
{
    char _unk0x00[0x8];
    Object_1441CA680_1* p08;                // 0x08
};

// 0x00000001441CA680
void sub_00000001441CA680(Object_1441CA680* pArg1, int nArg2)
{
    if (pArg1->p08->n1010 == 0)
    {
        pArg1->p08->p38(pArg1, nArg2, pArg1->p08->p68);
        return;
    }
    if (nArg2 == 3)
        ++pArg1->p08->n1AD0;
}
