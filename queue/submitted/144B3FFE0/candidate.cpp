// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_144B3FFE0)(void*, void*);
typedef bool (*Fn_144B3FFE0_1)(void*, void*);
struct Object_144B3FFE0;
struct Object_144B3FFE0_1;
struct Object_144B3FFE0_2;
struct Object_144B3FFE0_2
{
    char _unk0x00[0x70];
    Fn_144B3FFE0_1 p70;                     // 0x70
};
struct Object_144B3FFE0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    void* p18;                              // 0x18
};
struct Object_144B3FFE0
{
    char _unk0x00[0x28];
    Fn_144B3FFE0 p28;                       // 0x28
};

void* sub_0000000144B43B50(void*);   // 0x0000000144B43B50

// 0x0000000144B3FFE0
bool sub_0000000144B3FFE0(Object_144B3FFE0_1* pArg1)
{
    Object_144B3FFE0** pLocal1 = (Object_144B3FFE0**)sub_0000000144B43B50(&pArg1->n08);
    Fn_144B3FFE0 pLocal2 = (*pLocal1)->p28;
    void* pLocal3 = pArg1->p18;
    int nLocal4 = pLocal2(pLocal1, pLocal3);
    if (nLocal4 == 1 || nLocal4 == 0)
    {
        Object_144B3FFE0_2** pLocal5 = (Object_144B3FFE0_2**)sub_0000000144B43B50(&pArg1->n08);
        Fn_144B3FFE0_1 pLocal6 = (*pLocal5)->p70;
        void* pLocal7 = pArg1->p18;
        return pLocal6(pLocal5, pLocal7);
    }
    return false;
}
