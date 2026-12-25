// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1436E7CD0)(void*, void*, int);
struct Object_1436E7CD0;
struct Object_1436E7CD0_1;
struct Object_1436E7CD0_1
{
    char _unk0x00[0x8];
    Fn_1436E7CD0 p08;                       // 0x08
};
struct Object_1436E7CD0
{
    Object_1436E7CD0_1* p00;                // 0x00
    void* p08;                              // 0x08
};

// 0x00000001436E7CD0
int sub_00000001436E7CD0(Object_1436E7CD0* pArg1, void* pArg2, int nArg3)
{
    pArg1->p00->p08(pArg1->p08, pArg2, nArg3);
    return 0;
}
