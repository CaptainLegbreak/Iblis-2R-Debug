// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_143200C90)(void*);
typedef bool (*Fn_143200C90_1)(void*, void*);
struct Object_143200C90;
struct Object_143200C90_1;
struct Object_143200C90_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x8];
    Fn_143200C90 p10;                       // 0x10
    Fn_143200C90_1 p18;                     // 0x18
    Object_143200C90** p20;                 // 0x20
};
struct Object_143200C90
{
    unsigned char n00;                      // 0x00
};

// 0x0000000143200C90
void* sub_0000000143200C90(void* pArg1, Object_143200C90_1* pArg2)
{
    unsigned int nLocal1 = 0;
    Object_143200C90** pLocal2 = pArg2->p20;
    nLocal1 = pArg2->p10(&pArg1);
    Object_143200C90** pLocal3 = &pLocal2[(unsigned long long)(nLocal1 % pArg2->n04)];
    while (*pLocal3)
    {
        if (pArg2->p18(&(*pLocal3)->n00, &pArg1))
            break;
        --pLocal3;
        if (pLocal3 < pLocal2)
            pLocal3 = &pLocal2[(unsigned long long)(unsigned int)(pArg2->n04 - 1)];
    }
    return pLocal3;
}
