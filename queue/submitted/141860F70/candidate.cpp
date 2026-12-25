// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141860F70;
struct Object_141860F70_1;
struct Object_141861080;
struct Object_141860F70_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    int* p18;                               // 0x18
    int n20;                                // 0x20
    int n24;                                // 0x24
};
struct Object_141860F70
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

int sub_0000000141860AE0(void*);   // 0x0000000141860AE0
void* sub_0000000141861080(Object_141861080*, int);   // 0x0000000141861080
void* sub_0000000141861170(void*, int);   // 0x0000000141861170
int sub_0000000141861840(int);   // 0x0000000141861840

// 0x0000000141860F70
void* sub_0000000141860F70(Object_141860F70_1* pArg1, int nArg2)
{
    Object_141860F70* pLocal1 = (Object_141860F70*)sub_0000000141861080((Object_141861080*)pArg1, nArg2);
    if (pLocal1)
        return pLocal1;
    int nLocal2 = pArg1->n20 - 1;
    unsigned int nLocal3 = sub_0000000141861840(nArg2) & nLocal2;
    int nLocal4 = sub_0000000141860AE0(&pArg1->n00);
    Object_141860F70_1* pLocal5 = pArg1;
    pLocal1 = (Object_141860F70*)sub_0000000141861170(pLocal5, nLocal4);
    pLocal1->n08 = nArg2;
    pLocal1->n0C = pArg1->p18[(unsigned long long)nLocal3];
    pArg1->p18[(unsigned long long)nLocal3] = nLocal4;
    ++pArg1->n24;
    return pLocal1;
}
