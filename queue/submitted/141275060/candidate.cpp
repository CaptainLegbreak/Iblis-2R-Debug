// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141275060;
struct Object_141275060_1;
struct Object_141275060_2;
struct Object_141275060_2
{
    char _unk0x00[0x60];
};
struct Object_141275060_1
{
    char _unk0x00[0x60];
};
struct Object_141275060
{
    char _unk0x00[0x60];
};

void* sub_0000000141265470(void*);   // 0x0000000141265470

// 0x0000000141275060
void sub_0000000141275060(Object_141275060_1* pArg1, Object_141275060_2* pArg2)
{
    Object_141275060 tLocal1;
    tLocal1 = *(Object_141275060*)sub_0000000141265470(pArg1);
    *pArg1 = *(Object_141275060_1*)sub_0000000141265470(pArg2);
    *pArg2 = *(Object_141275060_2*)sub_0000000141265470(&tLocal1);
}
