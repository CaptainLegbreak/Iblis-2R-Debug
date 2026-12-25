// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A5CC70;
struct Object_145A5CE90;
struct Object_145A5CC70
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};

bool sub_0000000145A5CE90(Object_145A5CE90*, bool);   // 0x0000000145A5CE90

// 0x0000000145A5CC70
void* sub_0000000145A5CC70(Object_145A5CC70** pArg1, bool* pArg2)
{
    Object_145A5CE90* pLocal1 = (Object_145A5CE90*)((long long)pArg1 + (long long)(*pArg1)->n04);
    sub_0000000145A5CE90(pLocal1, *pArg2);
    return pArg1;
}
