// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143653AF0;
struct Object_143653AF0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x4];
};

void* sub_0000000143636CD0(void*);   // 0x0000000143636CD0
void* sub_0000000143636DB0(void*);   // 0x0000000143636DB0

// 0x0000000143653AF0
int sub_0000000143653AF0(void* pArg1)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    void* pLocal3 = pArg1;
    Object_143653AF0* pLocal4 = (Object_143653AF0*)sub_0000000143636CD0(pLocal3);
    for (Object_143653AF0* pLocal5 = (Object_143653AF0*)sub_0000000143636DB0(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        Object_143653AF0* pLocal6 = pLocal4;
        nLocal1 += pLocal6->n00 - nLocal2;
        nLocal2 = pLocal6->n00 + pLocal6->n04;
    }
    return nLocal1;
}
