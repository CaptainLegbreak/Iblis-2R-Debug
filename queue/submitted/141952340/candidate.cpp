// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141952340;
struct Object_141952340_1;
struct Object_141952340_2;
struct Object_141952340_2
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_141952340_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_141952340
{
    char _unk0x00[0x18];
    int* p18;                               // 0x18
    int n20;                                // 0x20
};

void* sub_00000001419524C0(void*, int);   // 0x00000001419524C0
int sub_00000001419531E0(void*);   // 0x00000001419531E0

// 0x0000000141952340
void* sub_0000000141952340(Object_141952340* pArg1, void* pArg2)
{
    int nLocal1 = pArg1->n20 - 1;
    unsigned int nLocal2 = sub_00000001419531E0(pArg2) & nLocal1;
    int nLocal3 = pArg1->p18[(unsigned long long)nLocal2];
    while (nLocal3 != -1)
    {
        Object_141952340_1* pLocal4;
        Object_141952340* pLocal5;
        if ((pLocal4 = (Object_141952340_1*)(pLocal5 = pArg1, sub_00000001419524C0(pLocal5, nLocal3)))->p08 == pArg2)
            break;
        Object_141952340* pLocal6 = pArg1;
        nLocal3 = ((Object_141952340_2*)sub_00000001419524C0(pLocal6, nLocal3))->n10;
    }
    if (nLocal3 == -1)
        return nullptr;
    Object_141952340* pLocal7 = pArg1;
    return sub_00000001419524C0(pLocal7, nLocal3);
}
