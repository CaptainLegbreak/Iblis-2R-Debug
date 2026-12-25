// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1451DECC0)(void*, int, void*);
struct Object_1451DECC0;
struct Object_1451DECC0_1;
struct Object_1451DECC0_1
{
    char _unk0x00[0x60];
};
struct Object_1451DECC0
{
    char _unk0x00[0x48];
    Fn_1451DECC0 p48;                       // 0x48
};

void* Message_14132B210(void*);   // 0x00000001453E1C10
void sub_00000001453E1C60(void*);   // 0x00000001453E1C60

// 0x00000001451DECC0
void sub_00000001451DECC0(Object_1451DECC0** pArg1, int nArg2)
{
    Fn_1451DECC0 pLocal1 = (*pArg1)->p48;
    Object_1451DECC0_1 tLocal2;
    Message_14132B210(&tLocal2);
    pLocal1(pArg1, nArg2, &tLocal2);
    sub_00000001453E1C60(&tLocal2);
}
