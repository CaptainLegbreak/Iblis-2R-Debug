// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14051E960;
struct Object_14051E960_1;
struct Object_14051E960_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_14051E960
{
    char _unk0x00[0x1F14];
    unsigned char n1F14;                    // 0x1F14
};

void* sub_000000014051D4C0();   // 0x000000014051D4C0
void* sub_0000000140535130(void*);   // 0x0000000140535130
void* sub_0000000140535410(void*);   // 0x0000000140535410

// 0x000000014051E960
unsigned char sub_000000014051E960(int nArg1, int* pArg2, bool* pArg3)
{
    void* pLocal1 = &((Object_14051E960*)sub_000000014051D4C0())->n1F14;
    Object_14051E960_1* pLocal2 = (Object_14051E960_1*)sub_0000000140535130(pLocal1);
    for (Object_14051E960_1* pLocal3 = (Object_14051E960_1*)sub_0000000140535410(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_14051E960_1* pLocal4 = pLocal2;
        if (pLocal4->n04 == nArg1 || pLocal4->n08 == nArg1)
        {
            *pArg2 = pLocal4->n00;
            *pArg3 = pLocal4->n08 == nArg1;
            return 1;
        }
    }
    return 0;
}
