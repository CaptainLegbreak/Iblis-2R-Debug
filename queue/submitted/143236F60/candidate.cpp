// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431FD090;
struct Object_143236F60;
struct Object_143236F60_1;
struct Object_143236F60_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_143236F60
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    Object_143236F60_1* p08;                // 0x08
    char _unk0x10[0x4];
    unsigned int n14;                       // 0x14
    void** p18;                             // 0x18
};

void sub_00000001431FD090(Object_1431FD090*, void*);   // 0x00000001431FD090

// 0x0000000143236F60
void sub_0000000143236F60(Object_143236F60* pArg1, Object_1431FD090* pArg2)
{
    unsigned int nLocal1;
    if (pArg1->p18)
    {
        nLocal1 = 0;
        for (; nLocal1 < pArg1->n14; ++nLocal1)
        {
            do
            {
                sub_00000001431FD090(pArg2, pArg1->p18[(unsigned long long)nLocal1]);
                pArg1->p18[(unsigned long long)nLocal1] = nullptr;
            } while (0);
        }
    }
    do
    {
        sub_00000001431FD090(pArg2, pArg1->p18);
        pArg1->p18 = nullptr;
    } while (0);
    if (pArg1->p08)
    {
        nLocal1 = 0;
        for (; nLocal1 < pArg1->n00; ++nLocal1)
        {
            do
            {
                sub_00000001431FD090(pArg2, pArg1->p08[(unsigned long long)nLocal1].p08);
                pArg1->p08[(unsigned long long)nLocal1].p08 = nullptr;
            } while (0);
        }
    }
    do
    {
        sub_00000001431FD090(pArg2, pArg1->p08);
        pArg1->p08 = nullptr;
    } while (0);
}
