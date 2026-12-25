// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D94220;
struct Object_142D94220
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};

bool sub_0000000142D94440(void*);   // 0x0000000142D94440
void* sub_0000000142D99D30(void*);   // 0x0000000142D99D30
bool sub_0000000142D9A000(void*);   // 0x0000000142D9A000

// 0x0000000142D94220
void* sub_0000000142D94220(Object_142D94220* pArg1)
{
    if (sub_0000000142D9A000(&pArg1->n50))
        return nullptr;
    void* pLocal1 = sub_0000000142D99D30(&pArg1->n50);
    if (sub_0000000142D94440(pLocal1))
        return nullptr;
    return pLocal1;
}
