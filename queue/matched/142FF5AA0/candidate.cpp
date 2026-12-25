// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FF5AA0;
struct Object_142FF5AA0_1;
struct Object_142FF7E00_1;
struct Object_142FF5AA0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_142FF5AA0
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x28];
};

void* sub_0000000142FF7DD0(void*);   // 0x0000000142FF7DD0
void* sub_0000000142FF7E00(Object_142FF7E00_1*);   // 0x0000000142FF7E00

// 0x0000000142FF5AA0
void* sub_0000000142FF5AA0(Object_142FF5AA0_1* pArg1, int nArg2)
{
    Object_142FF5AA0* pLocal1 = (Object_142FF5AA0*)sub_0000000142FF7DD0(&pArg1->n00);
    Object_142FF5AA0* pLocal2 = (Object_142FF5AA0*)sub_0000000142FF7E00((Object_142FF7E00_1*)(&pArg1->n00));
    while (pLocal1 != pLocal2)
    {
        Object_142FF5AA0* pLocal3 = &pLocal1[(pLocal2 - pLocal1) / 2];
        if (pLocal3->n00 < nArg2)
        {
            pLocal1 = pLocal3;
            ++pLocal1;
        }
        else
            pLocal2 = pLocal3;
    }
    if (pLocal1->n00 == nArg2)
        return pLocal1;
    return sub_0000000142FF7E00((Object_142FF7E00_1*)(&pArg1->n00));
}
