// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436815B0;
struct Object_143682890;
struct Object_143682890_1;
struct Object_143682890_1
{
    char _unk0x00[0x10];
    Object_143682890_1* p10;                // 0x10
};
struct Object_143682890
{
    char _unk0x00[0x10];
    Object_143682890_1* p10;                // 0x10
    char _unk0x18[0x38];
    int n50;                                // 0x50
};

void sub_00000001436815B0(Object_1436815B0*, int, void*);   // 0x00000001436815B0
int sub_0000000143682790(void*);   // 0x0000000143682790

// 0x0000000143682890
int sub_0000000143682890(Object_143682890* pArg1, void* pArg2, int nArg3)
{
    Object_143682890* pLocal1 = pArg1;
    int nLocal2 = 0;
    if (nArg3 != 0 || pArg2)
        return 2;
    if (pLocal1->n50 == 0)
        return 0;
    for (Object_143682890_1* pLocal3 = pLocal1->p10; pLocal3; pLocal3 = pLocal3->p10)
    {
        int nLocal4 = sub_0000000143682790(pLocal3);
        if (nLocal4 != 0)
            nLocal2 = nLocal4;
    }
    if (nLocal2 == 0)
        sub_00000001436815B0((Object_1436815B0*)(&pLocal1->n50), 0, nullptr);
    return nLocal2;
}
