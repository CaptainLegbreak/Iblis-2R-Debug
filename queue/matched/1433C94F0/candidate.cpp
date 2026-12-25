// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433C9440;
struct Object_1433C94F0;
struct Object_1433C94F0_1;
struct Object_1433C94F0_1
{
    char _unk0x00[0x18];
};
struct Object_1433C94F0
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    Object_1433C94F0_1* p08;                // 0x08
    unsigned int n10;                       // 0x10
    char _unk0x14[0x4];
    int* p18;                               // 0x18
    int n20;                                // 0x20
};

void* sub_00000001433C9440(Object_1433C9440*, void*);   // 0x00000001433C9440
void* sub_00000001433C9BF0(int, void*);   // 0x00000001433C9BF0

// 0x00000001433C94F0
void* sub_00000001433C94F0(Object_1433C94F0* pArg1, void* pArg2)
{
    for (unsigned int nLocal1 = 0; nLocal1 < pArg1->n00; ++nLocal1)
    {
        pArg2 = sub_00000001433C9440((Object_1433C9440*)(&pArg1->p08[(unsigned long long)nLocal1]), pArg2);
    }
    for (unsigned int nLocal2 = 0; nLocal2 < pArg1->n10; ++nLocal2)
    {
        pArg2 = sub_00000001433C9BF0(pArg1->p18[(unsigned long long)nLocal2], pArg2);
    }
    pArg2 = sub_00000001433C9BF0(pArg1->n20, pArg2);
    return pArg2;
}
