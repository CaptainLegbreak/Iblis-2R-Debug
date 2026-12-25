// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439C63C0;
struct Object_1439C63C0_1;
struct Object_1439C63C0_1
{
    char _unk0x00[0x10];
};
struct Object_1439C63C0
{
    char _unk0x00[0x10];
};

void* sub_00000001439D47B0(void*, void*);   // 0x00000001439D47B0

// 0x00000001439C63C0
void* sub_00000001439C63C0(Object_1439C63C0* pArg1, Object_1439C63C0* pArg2)
{
    Object_1439C63C0 tLocal1;
    tLocal1 = *pArg2;
    Object_1439C63C0_1 tLocal2;
    sub_00000001439D47B0(&tLocal1, &tLocal2);
    *pArg1 = tLocal1;
    return pArg1;
}
