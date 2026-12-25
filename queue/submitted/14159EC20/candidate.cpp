// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14159EC20;
struct Object_14159EC20_1;
struct Object_14159EC20_2;
struct Object_14159EC20_2
{
    char _unk0x00[0x404];
};
struct Object_14159EC20_1
{
    char _unk0x00[0x404];
};
struct Object_14159EC20
{
    char _unk0x00[0x404];
};

void* sub_000000014159EAA0(void*);   // 0x000000014159EAA0

// 0x000000014159EC20
void sub_000000014159EC20(Object_14159EC20_1* pArg1, Object_14159EC20_2* pArg2)
{
    Object_14159EC20 tLocal1;
    tLocal1 = *(Object_14159EC20*)sub_000000014159EAA0(pArg1);
    *pArg1 = *(Object_14159EC20_1*)sub_000000014159EAA0(pArg2);
    *pArg2 = *(Object_14159EC20_2*)sub_000000014159EAA0(&tLocal1);
}
