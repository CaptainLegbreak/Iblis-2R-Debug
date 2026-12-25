// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_145251670)(void*, int, short, void*, void*);
struct Object_145251670;
struct Object_145251670_1;
struct Object_145251670_1
{
    char _unk0x00[0x18];
    Fn_145251670 p18;                       // 0x18
};
struct Object_145251670
{
    char _unk0x00[0x210];
    Object_145251670_1* p210;               // 0x210
};

void* sub_0000000140396840(void*);   // 0x0000000140396840
void* sub_00000001403E5730(void*);   // 0x00000001403E5730

// 0x0000000145251670
unsigned char sub_0000000145251670(Object_145251670** pArg1, int nArg2, unsigned short nArg3, void* pArg4)
{
    void* pLocal1 = &(*pArg1)->p210;
    Fn_145251670 pLocal2 = (*pArg1)->p210->p18;
    void* pLocal3 = sub_00000001403E5730(pArg4);
    void* pLocal4 = sub_0000000140396840(pArg4);
    pLocal2(pLocal1, nArg2, nArg3, pLocal4, pLocal3);
    return 1;
}
