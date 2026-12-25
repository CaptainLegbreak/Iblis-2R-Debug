// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140679410;
struct Object_140679410
{
    void* p00;                              // 0x00
};

void sub_000000014067EB10(void*, void*);   // 0x000000014067EB10
void* sub_0000000140681700(void*);   // 0x0000000140681700

// 0x0000000140679410
void sub_0000000140679410(Object_140679410* pArg1)
{
    if (pArg1->p00)
    {
        void* pLocal1 = sub_0000000140681700(&pArg1->p00);
        void* pLocal2 = pArg1->p00;
        sub_000000014067EB10(pLocal1, pLocal2);
    }
}
