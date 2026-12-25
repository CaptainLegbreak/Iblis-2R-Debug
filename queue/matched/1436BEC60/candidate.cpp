// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1436BEC60)(void*);
struct Object_1436BEC60;
struct Object_1436BEC60
{
    char _unk0x00[0x28];
    Object_1436BEC60* p28;                  // 0x28
};

extern Fn_1436BEC60 gpfn_00000001418A86E8;   // 0x0000000149ADA078

// 0x00000001436BEC60
void sub_00000001436BEC60(Object_1436BEC60* pArg1)
{
    Object_1436BEC60* pLocal2;
    for (Object_1436BEC60* pLocal1 = pArg1; pLocal1; pLocal1 = pLocal2)
    {
        pLocal2 = pLocal1->p28;
        gpfn_00000001418A86E8(pLocal1);
    }
}
