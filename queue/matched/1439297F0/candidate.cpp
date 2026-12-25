// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439297F0;
struct Object_1439297F0_1;
struct Object_1439297F0_1
{
    Object_1439297F0_1* p00;                // 0x00
};
struct Object_1439297F0
{
    Object_1439297F0_1* p00;                // 0x00
    void** p08;                             // 0x08
};

void sub_00000001439299B0(void*, void*);   // 0x00000001439299B0

// 0x00000001439297F0
void sub_00000001439297F0(void* pArg1, Object_1439297F0* pArg2)
{
    *pArg2->p08 = nullptr;
    Object_1439297F0_1* pLocal2;
    for (Object_1439297F0_1* pLocal1 = pArg2->p00; pLocal1; pLocal1 = pLocal2)
    {
        pLocal2 = pLocal1->p00;
        sub_00000001439299B0(pArg1, pLocal1);
    }
}
