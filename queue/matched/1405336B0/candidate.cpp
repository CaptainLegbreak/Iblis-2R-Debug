// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405336B0;
struct Object_1405336B0
{
    char _unk0x00[0x1858];
    unsigned char n1858;                    // 0x1858
};

void* sub_000000014052EE20(void*, void*);   // 0x000000014052EE20

// 0x00000001405336B0
void* sub_00000001405336B0(Object_1405336B0* pArg1, void* pArg2)
{
    sub_000000014052EE20(pArg2, &pArg1->n1858);
    return pArg2;
}
