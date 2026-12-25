// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141523BA0;
struct Object_141523BA0_1;
struct Object_141523BA0_2;
struct Object_141523BA0_2
{
    char _unk0x00[0x70];
};
struct Object_141523BA0_1
{
    char _unk0x00[0x70];
};
struct Object_141523BA0
{
    char _unk0x00[0x70];
};

void* sub_000000014151EEF0(void*);   // 0x000000014151EEF0

// 0x0000000141523BA0
void sub_0000000141523BA0(Object_141523BA0_1* pArg1, Object_141523BA0_2* pArg2)
{
    Object_141523BA0 tLocal1;
    tLocal1 = *(Object_141523BA0*)sub_000000014151EEF0(pArg1);
    *pArg1 = *(Object_141523BA0_1*)sub_000000014151EEF0(pArg2);
    *pArg2 = *(Object_141523BA0_2*)sub_000000014151EEF0(&tLocal1);
}
