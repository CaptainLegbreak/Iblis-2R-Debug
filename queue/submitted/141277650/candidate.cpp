// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141277650;
struct Object_141277650_1;
struct Object_141277650_2;
struct Object_141277650_2
{
    char _unk0x00[0x6C];
};
struct Object_141277650_1
{
    char _unk0x00[0x6C];
};
struct Object_141277650
{
    char _unk0x00[0x6C];
};

void* sub_0000000141265850(void*);   // 0x0000000141265850

// 0x0000000141277650
void sub_0000000141277650(Object_141277650_1* pArg1, Object_141277650_2* pArg2)
{
    Object_141277650 tLocal1;
    tLocal1 = *(Object_141277650*)sub_0000000141265850(pArg1);
    *pArg1 = *(Object_141277650_1*)sub_0000000141265850(pArg2);
    *pArg2 = *(Object_141277650_2*)sub_0000000141265850(&tLocal1);
}
