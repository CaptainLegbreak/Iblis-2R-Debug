// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431E6C20
{
    char _unk0x00[0x150];
    unsigned int n150;                      // 0x150
};

int sub_00000001431E6BD0(void*);   // 0x00000001431E6BD0

// 0x00000001431E6C20
int sub_00000001431E6C20(Object_1431E6C20* pArg1)
{
    return pArg1->n150 / sub_00000001431E6BD0(pArg1);
}
