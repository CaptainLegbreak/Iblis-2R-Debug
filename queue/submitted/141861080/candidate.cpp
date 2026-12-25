// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141861080;
struct Object_141861080_1;
struct Object_141861080_2;
struct Object_141861080_2
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct Object_141861080_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_141861080
{
    char _unk0x00[0x18];
    int* p18;                               // 0x18
    int n20;                                // 0x20
};

void* sub_0000000141861170(void*, int);   // 0x0000000141861170
int sub_0000000141861840(int);   // 0x0000000141861840

// 0x0000000141861080
void* sub_0000000141861080(Object_141861080* pArg1, int nArg2)
{
    int nLocal1 = pArg1->n20 - 1;
    unsigned int nLocal2 = sub_0000000141861840(nArg2) & nLocal1;
    int nLocal3 = pArg1->p18[(unsigned long long)nLocal2];
    while (nLocal3 != -1)
    {
        Object_141861080_1* pLocal4;
        Object_141861080* pLocal5;
        if ((pLocal4 = (Object_141861080_1*)(pLocal5 = pArg1, sub_0000000141861170(pLocal5, nLocal3)))->n08 == nArg2)
            break;
        Object_141861080* pLocal6 = pArg1;
        nLocal3 = ((Object_141861080_2*)sub_0000000141861170(pLocal6, nLocal3))->n0C;
    }
    if (nLocal3 == -1)
        return nullptr;
    Object_141861080* pLocal7 = pArg1;
    return sub_0000000141861170(pLocal7, nLocal3);
}
