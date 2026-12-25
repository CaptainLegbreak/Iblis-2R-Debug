// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436451C0;
struct Object_1436451C0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    int n20;                                // 0x20
};

int sub_0000000143640350(void*, void*, void*, int);   // 0x0000000143640350

// 0x00000001436451C0
int sub_00000001436451C0(Object_1436451C0* pArg1)
{
    if (pArg1->n20 == 0)
        return 0;
    int nLocal1 = pArg1->n20 * 18;
    int nLocal2 = sub_0000000143640350(pArg1->p08, (void*)"buffered records", pArg1->p10, nLocal1);
    if (nLocal2 != 0)
        return nLocal2;
    pArg1->p18 = pArg1->p10;
    pArg1->n20 = 0;
    return 0;
}
