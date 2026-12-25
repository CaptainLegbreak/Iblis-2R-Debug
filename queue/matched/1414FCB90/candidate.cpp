// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414FCB90;
struct Object_14152EF60;
struct Object_1414FCB90
{
    char _unk0x00[0xA4];
};

bool sub_00000001414F46E0(void*, void*);   // 0x00000001414F46E0
void* sub_000000014152EDD0(void*);   // 0x000000014152EDD0
void* sub_000000014152EF60(Object_14152EF60**);   // 0x000000014152EF60

// 0x00000001414FCB90
void* sub_00000001414FCB90(void* pArg1, void* pArg2, Object_1414FCB90* pArg3, unsigned char nArg4)
{
    for (; sub_00000001414F46E0(&pArg1, &pArg2); ++pArg3, sub_000000014152EF60((Object_14152EF60**)(&pArg1)))
    {
        *pArg3 = *(Object_1414FCB90*)sub_000000014152EDD0(&pArg1);
    }
    return pArg3;
}
