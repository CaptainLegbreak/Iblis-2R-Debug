// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409813B0;
struct Object_14098C6C0;
struct Object_1409813B0
{
    char _unk0x00[0x1CC];
};

bool sub_0000000140976400(void*, void*);   // 0x0000000140976400
void* sub_000000014098C140(void*);   // 0x000000014098C140
void* sub_000000014098C6C0(Object_14098C6C0**);   // 0x000000014098C6C0

// 0x00000001409813B0
void* sub_00000001409813B0(void* pArg1, void* pArg2, Object_1409813B0* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140976400(&pArg1, &pArg2); ++pArg3, sub_000000014098C6C0((Object_14098C6C0**)(&pArg1)))
    {
        *pArg3 = *(Object_1409813B0*)sub_000000014098C140(&pArg1);
    }
    return pArg3;
}
