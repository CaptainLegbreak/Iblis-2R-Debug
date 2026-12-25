// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141277410;
struct Object_141277410
{
    char _unk0x00[0xA0];
};

void* sub_0000000141265820(void*);   // 0x0000000141265820
void* sub_00000001412C3810(void*, void*);   // 0x00000001412C3810
void sub_00000001412CEA10(void*);   // 0x00000001412CEA10
void* sub_00000001412D2600(void*, void*);   // 0x00000001412D2600

// 0x0000000141277410
void sub_0000000141277410(void* pArg1, void* pArg2)
{
    Object_141277410 tLocal1;
    sub_00000001412C3810(&tLocal1, sub_0000000141265820(pArg1));
    sub_00000001412D2600(pArg1, sub_0000000141265820(pArg2));
    sub_00000001412D2600(pArg2, sub_0000000141265820(&tLocal1));
    sub_00000001412CEA10(&tLocal1);
}
