// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143653CB0;
struct Object_143653CB0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x4];
    unsigned char n0C;                      // 0x0C
};

void* sub_0000000143636DB0(void*);   // 0x0000000143636DB0

// 0x0000000143653CB0
void* sub_0000000143653CB0(void* pArg1, Object_143653CB0* pArg2)
{
    if ((void*)pArg2 == (void*)sub_0000000143636DB0(pArg1))
        return nullptr;
    int* pLocal1 = (int*)(&pArg2->n0C);
    if ((void*)pLocal1 == (void*)sub_0000000143636DB0(pArg1))
        return nullptr;
    if (pArg2->n00 + pArg2->n04 == *pLocal1)
        return pLocal1;
    return nullptr;
}
