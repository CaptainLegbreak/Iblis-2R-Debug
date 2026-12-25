// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_1434034C0)(void*, void*, void*, void*);
struct Object_1434034C0;
struct Object_1434034C0
{
    char _unk0x00[0x88];
    Fn_1434034C0 p88;                       // 0x88
};

void* sub_00000001433DDCB0(void*);   // 0x00000001433DDCB0
int Length(void*);   // 0x00000001433DE010
char sub_00000001433FEE70(int);   // 0x00000001433FEE70

// 0x00000001434034C0
void* sub_00000001434034C0(Object_1434034C0** pArg1, void* pArg2, int* pArg3)
{
    if (sub_00000001433FEE70(*pArg3))
        return nullptr;
    short* pLocal1 = (short*)sub_00000001433DDCB0(pArg2);
    if (!pLocal1)
    {
        *pArg3 = 1;
        return nullptr;
    }
    Fn_1434034C0 pLocal2 = (*pArg1)->p88;
    void* pLocal3 = &pLocal1[Length(pArg2)];
    return (void*)((short*)pLocal2(pArg1, pLocal1, pLocal3, pArg3) - pLocal1);
}
