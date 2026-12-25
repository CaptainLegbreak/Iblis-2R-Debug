// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143451BB0;
struct Object_143451BB0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

void* sub_0000000143427990(void*, int);   // 0x0000000143427990

// 0x0000000143451BB0
void* sub_0000000143451BB0(Object_143451BB0* pArg1)
{
    return sub_0000000143427990(pArg1, pArg1->n08 - 1);
}
