// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_142D78BA0)(void*, void*, void*);
struct Object_142D78BA0;
struct Object_142D78BA0_1;
struct Object_142D78BA0_1
{
    char _unk0x00[0x10];
};
struct Object_142D78BA0
{
    char _unk0x00[0x180];
    Fn_142D78BA0 p180;                      // 0x180
};
struct sub_0000000142E707A0_Record
{
    char _unk0x00[0x10];
    Object_142D78BA0** p10;                 // 0x10
};

sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0

// 0x0000000142D78BA0
void* sub_0000000142D78BA0(void* pArg1)
{
    Object_142D78BA0** pLocal1 = sub_0000000142B782F0()->p10;
    Fn_142D78BA0 pLocal2 = (*pLocal1)->p180;
    void* pLocal3 = pArg1;
    Object_142D78BA0_1 tLocal4;
    return *(void**)pLocal2(pLocal1, &tLocal4, pLocal3);
}
