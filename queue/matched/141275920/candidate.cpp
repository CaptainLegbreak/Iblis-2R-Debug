// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141275920;
struct Object_141275920_1;
struct Object_141275920_2;
struct Object_141275920_2
{
    char _unk0x00[0x24];
};
struct Object_141275920_1
{
    char _unk0x00[0x24];
};
struct Object_141275920
{
    char _unk0x00[0x24];
};

void* sub_0000000141265560(void*);   // 0x0000000141265560

// 0x0000000141275920
void sub_0000000141275920(Object_141275920_1* pArg1, Object_141275920_2* pArg2)
{
    Object_141275920 tLocal1;
    tLocal1 = *(Object_141275920*)sub_0000000141265560(pArg1);
    *pArg1 = *(Object_141275920_1*)sub_0000000141265560(pArg2);
    *pArg2 = *(Object_141275920_2*)sub_0000000141265560(&tLocal1);
}
