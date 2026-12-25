// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417A0BB0;
struct Object_1417A0BB0_1;
struct Object_1417A0BB0_1
{
    char _unk0x00[0x240];
    unsigned char n240;                     // 0x240
};
struct Object_1417A0BB0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0xB8];
};

void* sub_0000000141124960(void*);   // 0x0000000141124960
void* sub_00000001411284A0(void*);   // 0x00000001411284A0

// 0x00000001417A0BB0
void* sub_00000001417A0BB0(Object_1417A0BB0_1* pArg1, int nArg2, int nArg3)
{
    Object_1417A0BB0* pLocal1 = nullptr;
    void* pLocal2 = &pArg1->n240;
    Object_1417A0BB0* pLocal3 = (Object_1417A0BB0*)sub_0000000141124960(pLocal2);
    for (Object_1417A0BB0* pLocal4 = (Object_1417A0BB0*)sub_00000001411284A0(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_1417A0BB0* pLocal5 = pLocal3;
        if (pLocal5->n00 == nArg2 && pLocal5->n04 == nArg3)
        {
            pLocal1 = pLocal5;
            break;
        }
    }
    return pLocal1;
}
