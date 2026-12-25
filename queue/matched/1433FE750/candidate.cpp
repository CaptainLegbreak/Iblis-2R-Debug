// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433FE750;
struct Object_1433FE750
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

void* sub_00000001433FE710(void*);   // 0x00000001433FE710

// 0x00000001433FE750
void* sub_00000001433FE750(Object_1433FE750* pArg1)
{
    return (void*)((long long)sub_00000001433FE710(pArg1) + (long long)pArg1->n08);
}
