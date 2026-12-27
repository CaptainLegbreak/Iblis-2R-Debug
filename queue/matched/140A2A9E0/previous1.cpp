// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A2A9E0;
struct Object_140A2A9E0_1;
struct Object_140A2A9E0_1
{
    char _unk0x00[0xA0];
    Object_140A2A9E0* pA0;                  // 0xA0
};
struct Object_140A2A9E0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int _unk0x0C;
    Object_140A2A9E0* p10;                  // 0x10
    void* _unk0x18[1];
    int n20;                                // 0x20
    int n24;                                // 0x24
    void* _unk0x28[1];
};

void* sub_0000000140B3F820();   // 0x0000000140B3F820

// 0x0000000140A2A9E0
void* sub_0000000140A2A9E0(unsigned char nArg1, Object_140A2A9E0_1* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7)
{
    Object_140A2A9E0* pLocal1 = (Object_140A2A9E0*)sub_0000000140B3F820();
    Object_140A2A9E0 tLocal2 = {};
    *pLocal1 = tLocal2;
    pLocal1->n20 = nArg3;
    pLocal1->n04 = nArg4;
    pLocal1->n00 = nArg5;
    pLocal1->n08 = nArg6;
    pLocal1->n24 = nArg7;
    if (pArg2)
    {
        pLocal1->p10 = pArg2->pA0;
        pArg2->pA0 = pLocal1;
    }
    else
        pLocal1->p10 = nullptr;
    return pLocal1;
}
