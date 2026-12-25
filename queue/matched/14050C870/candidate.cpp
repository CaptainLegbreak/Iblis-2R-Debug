// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14050C870;
struct Unit_00000001400E7DA0;
struct Object_14050C870
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_14050C870* p08;                  // 0x08
};
struct Unit_00000001400E7DA0
{
    char _unk0x00[0x78];
    Object_14050C870* pNodes;               // 0x78
};

extern char g_0000000149D806C0[];   // 0x0000000149D806C0
Unit_00000001400E7DA0* FindUnit(int);   // 0x000000014050E180
void sub_0000000140510BB0(void*, void*);   // 0x0000000140510BB0

// 0x000000014050C870
void sub_000000014050C870(int nArg1, int nArg2)
{
    Object_14050C870* pLocal1 = nullptr;
    Unit_00000001400E7DA0* pLocal2 = FindUnit(nArg1);
    if (pLocal2)
    {
        Object_14050C870* pLocal3 = pLocal2->pNodes;
        while (pLocal3)
        {
            if (pLocal3->n00 == nArg2)
            {
                if (pLocal1)
                    pLocal1->p08 = pLocal3->p08;
                else
                    pLocal2->pNodes = pLocal3->p08;
                sub_0000000140510BB0(g_0000000149D806C0, pLocal3);
                break;
            }
            pLocal1 = pLocal3;
            pLocal3 = pLocal3->p08;
        }
    }
}
