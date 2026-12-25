// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417CE6F0;
struct Object_1417CE6F0_1;
struct Object_1417CE6F0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1417CE6F0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
};

void* sub_00000001413D70C0(void*);   // 0x00000001413D70C0
void* sub_00000001413E3F80(void*);   // 0x00000001413E3F80

// 0x00000001417CE6F0
void* sub_00000001417CE6F0(Object_1417CE6F0_1* pArg1, int nArg2, Object_1417CE6F0* pArg3)
{
    for (Object_1417CE6F0* pLocal1 = pArg3; (void*)pLocal1 != (void*)sub_00000001413E3F80(&pArg1->n10); ++pLocal1)
    {
        if (pLocal1->n00 == nArg2)
            return pLocal1;
    }
    for (Object_1417CE6F0* pLocal2 = (Object_1417CE6F0*)sub_00000001413D70C0(&pArg1->n10); pLocal2 != pArg3; ++pLocal2)
    {
        if (pLocal2->n00 == nArg2)
            return pLocal2;
    }
    return sub_00000001413E3F80(&pArg1->n10);
}
