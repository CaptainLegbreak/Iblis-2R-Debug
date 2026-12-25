// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432F46D0;
struct Object_1432F46D0_1;
struct Object_1432F46D0_2;
struct Object_1432F46D0_3;
struct Object_1432F46D0_3
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_1432F46D0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1432F46D0_1
{
    char _unk0x00[0x8];
    Object_1432F46D0_2* p08;                // 0x08
    char _unk0x10[0x8];
};
struct Object_1432F46D0
{
    char _unk0x00[0x18];
    unsigned int n18;                       // 0x18
    char _unk0x1C[0x14];
    Object_1432F46D0_1* p30;                // 0x30
};

void sub_0000000143301030(void*, void*);   // 0x0000000143301030

// 0x00000001432F46D0
void sub_00000001432F46D0(Object_1432F46D0_3* pArg1, Object_1432F46D0* pArg2)
{
    Object_1432F46D0* pLocal1 = pArg2;
    if (pLocal1)
    {
        for (unsigned int nLocal2 = 0; nLocal2 < pLocal1->n18; ++nLocal2)
        {
            Object_1432F46D0_1* pLocal3 = &pLocal1->p30[(unsigned long long)nLocal2];
            if (pLocal3->p08)
            {
                pLocal3->p08->Slot2();
                pLocal3->p08 = nullptr;
            }
        }
        sub_0000000143301030(pArg1->p10, pLocal1);
    }
}
