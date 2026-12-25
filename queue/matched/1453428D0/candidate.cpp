// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1453428D0)(void*, int);
struct Object_1453428D0;
struct Object_1453428D0
{
    void* p00;                              // 0x00
    Fn_1453428D0 p08;                       // 0x08
};

// 0x00000001453428D0
unsigned char sub_00000001453428D0(Object_1453428D0* pArg1, int nArg2, int nArg3, int nArg4)
{
    Object_1453428D0* pLocal1 = pArg1;
    pLocal1->p08(pLocal1->p00, nArg2);
    return 1;
}
