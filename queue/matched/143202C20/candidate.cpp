// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143202C20)(void*, void*, void*);
struct Object_1431FD090;
struct Object_143202C20;
struct Object_143202C20_1;
struct Object_143202C20_1
{
    char _unk0x00[0x8];
    Object_143202C20_1* p08;                // 0x08
    void* p10;                              // 0x10
};
struct Object_143202C20
{
    Object_143202C20_1* p00;                // 0x00
    void* p08;                              // 0x08
};

void sub_00000001431FD090(Object_1431FD090*, void*);   // 0x00000001431FD090

// 0x0000000143202C20
void sub_0000000143202C20(Object_143202C20* pArg1, Fn_143202C20 pArg2, Object_1431FD090* pArg3, void* pArg4)
{
    if (!pArg1 || !pArg3)
        return;
    Object_143202C20_1* pLocal1 = pArg1->p00;
    while (pLocal1)
    {
        Object_143202C20_1* pLocal2 = pLocal1->p08;
        void* pLocal3 = pLocal1->p10;
        if (pArg2)
            pArg2(pArg3, pLocal3, pArg4);
        do
        {
            sub_00000001431FD090(pArg3, pLocal1);
            pLocal1 = nullptr;
        } while (0);
        pLocal1 = pLocal2;
    }
    pArg1->p00 = nullptr;
    pArg1->p08 = nullptr;
}
