// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431FD090;
struct Object_14323D8B0;
struct Object_14323D8B0
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    int n18;                                // 0x18
    char _unk0x1C[0xC];
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    Object_1431FD090* p38;                  // 0x38
};

void sub_00000001431FD090(Object_1431FD090*, void*);   // 0x00000001431FD090

// 0x000000014323D8B0
void sub_000000014323D8B0(Object_14323D8B0* pArg1)
{
    Object_1431FD090* pLocal1 = pArg1->p38;
    if (pArg1->n18 == 0xDEADBEEF)
    {
        do
        {
            sub_00000001431FD090(pLocal1, pArg1->p00);
            pArg1->p00 = nullptr;
        } while (0);
        do
        {
            sub_00000001431FD090(pLocal1, pArg1->p28);
            pArg1->p28 = nullptr;
        } while (0);
        do
        {
            sub_00000001431FD090(pLocal1, pArg1->p30);
            pArg1->p30 = nullptr;
        } while (0);
        pArg1->n18 = 0;
    }
}
