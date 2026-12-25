// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406C7190;
struct Object_1406C7190
{
    char _unk0x00[0x34];
};

void* sub_00000001406C7DA0(void*, void*);   // 0x00000001406C7DA0

// 0x00000001406C7190
void* sub_00000001406C7190(Object_1406C7190* pArg1, long long nArg2, void* pArg3)
{
    for (; nArg2 > 0; --nArg2, ++pArg1)
    {
        sub_00000001406C7DA0(pArg1, pArg3);
    }
    return pArg1;
}
