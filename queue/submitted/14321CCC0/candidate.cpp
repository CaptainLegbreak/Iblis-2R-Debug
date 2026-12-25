// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431FD090;
struct Object_14321CCC0;
struct Object_14321CCC0_1;
struct Object_14321CCC0_2;
struct Object_14321CCC0_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Object_14321CCC0_1
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    Object_14321CCC0_2* p08;                // 0x08
    char _unk0x10[0x4];
    unsigned int n14;                       // 0x14
    void** p18;                             // 0x18
};
struct Object_14321CCC0
{
    char _unk0x00[0x98];
    Object_1431FD090* p98;                  // 0x98
};

void sub_00000001431FD090(Object_1431FD090*, void*);   // 0x00000001431FD090

// 0x000000014321CCC0
void sub_000000014321CCC0(Object_14321CCC0* pArg1, Object_14321CCC0_1* pArg2)
{
    Object_1431FD090* pLocal1 = pArg1->p98;
    unsigned int nLocal2;
    if (pArg2->p08)
    {
        nLocal2 = 0;
        for (; nLocal2 < pArg2->n00; ++nLocal2)
        {
            do
            {
                sub_00000001431FD090(pLocal1, pArg2->p08[(unsigned long long)nLocal2].p08);
                pArg2->p08[(unsigned long long)nLocal2].p08 = nullptr;
            } while (0);
            do
            {
                sub_00000001431FD090(pLocal1, pArg2->p08[(unsigned long long)nLocal2].p10);
                pArg2->p08[(unsigned long long)nLocal2].p10 = nullptr;
            } while (0);
        }
        do
        {
            sub_00000001431FD090(pLocal1, pArg2->p08);
            pArg2->p08 = nullptr;
        } while (0);
    }
    if (pArg2->p18)
    {
        nLocal2 = 0;
        for (; nLocal2 < pArg2->n14; ++nLocal2)
        {
            do
            {
                sub_00000001431FD090(pLocal1, pArg2->p18[(unsigned long long)nLocal2]);
                pArg2->p18[(unsigned long long)nLocal2] = nullptr;
            } while (0);
        }
        do
        {
            sub_00000001431FD090(pLocal1, pArg2->p18);
            pArg2->p18 = nullptr;
        } while (0);
    }
}
