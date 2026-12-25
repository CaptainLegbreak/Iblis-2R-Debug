// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141523C60;
struct Object_141523C60_1;
struct Object_141523C60_2;
struct Object_141523C60_2
{
    char _unk0x00[0x30];
};
struct Object_141523C60_1
{
    char _unk0x00[0x30];
};
struct Object_141523C60
{
    char _unk0x00[0x30];
};

void* sub_000000014151EF00(void*);   // 0x000000014151EF00

// 0x0000000141523C60
void sub_0000000141523C60(Object_141523C60_1* pArg1, Object_141523C60_2* pArg2)
{
    Object_141523C60 tLocal1;
    tLocal1 = *(Object_141523C60*)sub_000000014151EF00(pArg1);
    *pArg1 = *(Object_141523C60_1*)sub_000000014151EF00(pArg2);
    *pArg2 = *(Object_141523C60_2*)sub_000000014151EF00(&tLocal1);
}
