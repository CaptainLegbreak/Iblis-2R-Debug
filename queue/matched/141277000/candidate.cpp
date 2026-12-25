// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141277000;
struct Object_141277000_1;
struct Object_141277000_2;
struct Object_141277000_2
{
    char _unk0x00[0x80];
};
struct Object_141277000_1
{
    char _unk0x00[0x80];
};
struct Object_141277000
{
    void* _unk0x00[16];
};

void* sub_000000014121AF80(void*);   // 0x000000014121AF80

// 0x0000000141277000
void sub_0000000141277000(Object_141277000_1* pArg1, Object_141277000_2* pArg2)
{
    Object_141277000 tLocal1;
    tLocal1 = *(Object_141277000*)sub_000000014121AF80(pArg1);
    *pArg1 = *(Object_141277000_1*)sub_000000014121AF80(pArg2);
    *pArg2 = *(Object_141277000_2*)sub_000000014121AF80(&tLocal1);
}
