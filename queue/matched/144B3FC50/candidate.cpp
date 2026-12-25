// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_144B3FC50)(void*, void*);
struct Object_144B3FC50;
struct Object_144B3FC50_1;
struct Object_144B3FC50_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    void* p18;                              // 0x18
};
struct Object_144B3FC50
{
    char _unk0x00[0x28];
    Fn_144B3FC50 p28;                       // 0x28
};

int sub_0000000144B407E0(void*, void*, void*);   // 0x0000000144B407E0
int sub_0000000144B40F90(void*, int);   // 0x0000000144B40F90
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000144B43B50(void*);   // 0x0000000144B43B50

// 0x0000000144B3FC50
int sub_0000000144B3FC50(Object_144B3FC50_1* pArg1, void* pArg2, void* pArg3)
{
    Object_144B3FC50** pLocal1 = (Object_144B3FC50**)sub_0000000144B43B50(&pArg1->n08);
    Fn_144B3FC50 pLocal2 = (*pLocal1)->p28;
    void* pLocal3 = pArg1->p18;
    if (pLocal2(pLocal1, pLocal3) != 1)
        return 1;
    int nLocal4 = sub_0000000144B407E0(pArg1, pArg2, pArg3);
    if (nLocal4 != 0)
        sub_0000000144B40F90(pArg1, nLocal4);
    return nLocal4;
}
