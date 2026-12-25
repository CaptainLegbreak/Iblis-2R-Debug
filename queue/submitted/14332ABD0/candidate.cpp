// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14332ABD0;
struct Object_14332ABD0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_00000001433244B0(void*, void*);   // 0x00000001433244B0
void* sub_000000014333FC80(void*);   // 0x000000014333FC80

// 0x000000014332ABD0
void* sub_000000014332ABD0(Object_14332ABD0* pArg1, void* pArg2)
{
    sub_00000001433244B0(sub_000000014333FC80(&pArg1->n08), pArg2);
    return pArg2;
}
