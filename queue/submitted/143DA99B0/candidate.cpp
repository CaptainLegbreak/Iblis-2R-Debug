// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DA99B0;
struct Object_143DA99B0
{
    char _unk0x00[0x50CC68];
    unsigned char n50CC68;                  // 0x50CC68
};

void* sub_0000000143DB6070(void*);   // 0x0000000143DB6070
void* sub_0000000143DB8730(void*, void*);   // 0x0000000143DB8730

// 0x0000000143DA99B0
void* sub_0000000143DA99B0(Object_143DA99B0* pArg1, void* pArg2)
{
    return sub_0000000143DB8730(&pArg1->n50CC68, sub_0000000143DB6070(pArg2));
}
