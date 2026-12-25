// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_1436A8EF0)(void*, void*, void*);
typedef void* (*Fn_1436A8EF0_1)(void*, void*, void*, void*);
struct Object_1436A8EF0;
struct Object_1436A8EF0_1;
struct Object_1436A8EF0_2;
struct Object_1436A8EF0_3;
struct Object_1436A8EF0_3
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
};
struct Object_1436A8EF0_2
{
    Object_1436A8EF0_3* p00;                // 0x00
    char _unk0x08[0x8];
    Object_1436A8EF0_2* p10;                // 0x10
};
struct Object_1436A8EF0_1
{
    Object_1436A8EF0_2* p00;                // 0x00
    char _unk0x08[0x18];
};
struct Object_1436A8EF0
{
    Object_1436A8EF0_1* p00;                // 0x00
    Fn_1436A8EF0 p08;                       // 0x08
    Fn_1436A8EF0_1 p10;                     // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
};

// 0x00000001436A8EF0
void* sub_00000001436A8EF0(Object_1436A8EF0* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1)
    {
        Object_1436A8EF0_1* pLocal1 = &pArg1->p00[(long long)pArg1->p08(pArg2, pArg3, (void*)(long long)pArg1->n20)];
        for (Object_1436A8EF0_2* pLocal2 = pLocal1->p00; pLocal2; pLocal2 = pLocal2->p10)
        {
            Object_1436A8EF0_3* pLocal3 = pLocal2->p00;
            if (pArg1->p10(&pLocal3->n28, pLocal3->p20, pArg2, pArg3))
                return pLocal3->p18;
        }
    }
    return nullptr;
}
