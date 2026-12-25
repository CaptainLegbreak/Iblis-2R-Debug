// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432610A0;
struct Object_1432610A0_1;
struct Object_1432610A0_1
{
    char _unk0x00[0xA0];
    void* pA0;                              // 0xA0
    char _unk0xA8[0x3B0];
    unsigned char n458;                     // 0x458
};
struct Object_1432610A0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                      // 0x20
};

void sub_00000001432018B0(void*, void*);   // 0x00000001432018B0

// 0x00000001432610A0
void sub_00000001432610A0(Object_1432610A0_1* pArg1)
{
    Object_1432610A0* pLocal1 = (Object_1432610A0*)(&pArg1->n458);
    if (pLocal1->n20)
    {
        void* pLocal2 = pArg1->pA0;
        if (pLocal1->p00)
            sub_00000001432018B0(pLocal2, &pLocal1->p00);
        pLocal1->p08 = nullptr;
        pLocal1->p10 = nullptr;
        pLocal1->n18 = 0;
    }
}
