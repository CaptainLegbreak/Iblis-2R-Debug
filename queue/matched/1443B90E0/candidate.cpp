// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443B90E0;
struct Object_1443B90E0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};

// 0x00000001443B90E0
void* sub_00000001443B90E0(int nArg1, Object_1443B90E0* pArg2)
{
    return (void*)((long long)nArg1 * (long long)pArg2->n04 >> 14);
}
