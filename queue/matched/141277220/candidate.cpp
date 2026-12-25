// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141277220;
struct Object_141277220_1;
struct Object_141277220_2;
struct Object_141277220_2
{
    char _unk0x00[0xC];
};
struct Object_141277220_1
{
    char _unk0x00[0xC];
};
struct Object_141277220
{
    char _unk0x00[0xC];
};

void* sub_00000001412657F0(void*);   // 0x00000001412657F0

// 0x0000000141277220
void sub_0000000141277220(Object_141277220_1* pArg1, Object_141277220_2* pArg2)
{
    Object_141277220 tLocal1;
    tLocal1 = *(Object_141277220*)sub_00000001412657F0(pArg1);
    *pArg1 = *(Object_141277220_1*)sub_00000001412657F0(pArg2);
    *pArg2 = *(Object_141277220_2*)sub_00000001412657F0(&tLocal1);
}
