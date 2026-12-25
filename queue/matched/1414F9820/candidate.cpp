// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414F9820;
struct Object_1414F9820_1;
struct Object_1414F9820_1
{
    char _unk0x00[0xC0];
};
struct Object_1414F9820
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001414FB980(void*);   // 0x00000001414FB980
void* sub_0000000141508970(void*, void*, void*);   // 0x0000000141508970
void* sub_0000000141515DA0(void*);   // 0x0000000141515DA0
void* sub_00000001415348B0(void*);   // 0x00000001415348B0
void sub_0000000141534EA0(void*, void*, void*);   // 0x0000000141534EA0

// 0x00000001414F9820
void* sub_00000001414F9820(Object_1414F9820* pArg1, void* pArg2)
{
    Object_1414F9820* pLocal1 = pArg1;
    Object_1414F9820_1** pLocal2 = (Object_1414F9820_1**)(&pLocal1->n10);
    void* pLocal3 = sub_0000000141515DA0(pArg2);
    void* pLocal4 = sub_00000001414FB980(*pLocal2);
    void* pLocal5 = sub_00000001415348B0(pArg1);
    sub_0000000141508970(pLocal5, pLocal4, pLocal3);
    sub_0000000141534EA0(pArg1, *pLocal2, *pLocal2);
    Object_1414F9820_1* pLocal6 = *pLocal2;
    ++*pLocal2;
    return pLocal6;
}
