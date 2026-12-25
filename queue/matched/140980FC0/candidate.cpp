// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140980FC0;
struct Object_14098C570;
struct Object_140980FC0
{
    char _unk0x00[0xE8];
};

bool sub_0000000140976160(void*, void*);   // 0x0000000140976160
void* sub_000000014098C060(void*);   // 0x000000014098C060
void* sub_000000014098C570(Object_14098C570**);   // 0x000000014098C570

// 0x0000000140980FC0
void* sub_0000000140980FC0(void* pArg1, void* pArg2, Object_140980FC0* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140976160(&pArg1, &pArg2); ++pArg3, sub_000000014098C570((Object_14098C570**)(&pArg1)))
    {
        *pArg3 = *(Object_140980FC0*)sub_000000014098C060(&pArg1);
    }
    return pArg3;
}
