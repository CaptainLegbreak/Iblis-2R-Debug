// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141732410;
struct Object_141732410
{
    char _unk0x00[0x4];
};

void* sub_000000014172A1E0(void*, void*, void*);   // 0x000000014172A1E0
void* sub_00000001417313E0(void*);   // 0x00000001417313E0
void* sub_0000000141731940(void*);   // 0x0000000141731940

// 0x0000000141732410
void* sub_0000000141732410(void* pArg1, void* pArg2, int* pArg3, void* pArg4)
{
    Object_141732410* pLocal1 = (Object_141732410*)sub_00000001417313E0(&pArg1);
    Object_141732410* pLocal2 = (Object_141732410*)sub_00000001417313E0(&pArg2);
    sub_000000014172A1E0(pLocal1, pLocal2, sub_0000000141731940(pArg3));
    return &pArg3[pLocal2 - pLocal1];
}
