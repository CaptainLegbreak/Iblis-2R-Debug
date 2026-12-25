// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14316C070;
struct Object_14316C070_1;
struct Object_14316C070_2;
struct Object_14316C070_2
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
    char _unk0x15[0x3];
};
struct Object_14316C070_1
{
    Object_14316C070* p00;                  // 0x00
    int n08;                                // 0x08
};
struct Object_14316C070
{
    char _unk0x00[0x108];
    unsigned char n108;                     // 0x108
};

void* sub_000000014316D750(void*);   // 0x000000014316D750
void* sub_000000014316D920(void*);   // 0x000000014316D920

// 0x000000014316C070
void sub_000000014316C070(Object_14316C070_1* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->p00->n108;
    Object_14316C070_2* pLocal2 = (Object_14316C070_2*)sub_000000014316D750(pLocal1);
    for (Object_14316C070_2* pLocal3 = (Object_14316C070_2*)sub_000000014316D920(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_14316C070_2* pLocal4 = pLocal2;
        if (pLocal4->n00 == pArg1->n08)
        {
            pLocal4->n10 = nArg2;
            pLocal4->n14 = 0;
            break;
        }
    }
}
