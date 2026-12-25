// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406AD150;
struct Object_1406AD150
{
    char _unk0x00[0x19];
};

bool sub_00000001406AFD60(void*, void*);   // 0x00000001406AFD60

// 0x00000001406AD150
void* sub_00000001406AD150(Object_1406AD150* pArg1, Object_1406AD150* pArg2, void* pArg3)
{
    long long nLocal1 = 0;
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_00000001406AFD60(&pArg3, pArg1))
            ++nLocal1;
    }
    return (void*)nLocal1;
}
