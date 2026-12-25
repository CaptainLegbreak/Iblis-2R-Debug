// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404B3BE0;
struct Object_1404B3BE0
{
    char _unk0x00[0x68];
    int n68;                                // 0x68
};

void* sub_00000001404B3060(void*);   // 0x00000001404B3060

// 0x00000001404B3BE0
int sub_00000001404B3BE0(void* pArg1)
{
    Object_1404B3BE0* pLocal1 = (Object_1404B3BE0*)sub_00000001404B3060(pArg1);
    if (!pLocal1)
        return 0;
    return pLocal1->n68;
}
