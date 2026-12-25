// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143737B00;
struct Object_143737B00
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x18];
    Object_143737B00* p28;                  // 0x28
};

// 0x0000000143737B00
void* sub_0000000143737B00(Object_143737B00** pArg1, int nArg2, int nArg3)
{
    Object_143737B00* pLocal1 = nullptr;
    pLocal1 = *pArg1;
    for (; pLocal1; pLocal1 = pLocal1->p28)
    {
        if (pLocal1->n08 == nArg2 && pLocal1->n0C == nArg3 && pLocal1->n04 != 3)
            break;
    }
    return pLocal1;
}
