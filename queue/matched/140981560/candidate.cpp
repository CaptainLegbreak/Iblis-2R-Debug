// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140981560;
struct Object_14098C750;
struct Object_140981560
{
    char _unk0x00[0x15C];
};

bool sub_0000000140976520(void*, void*);   // 0x0000000140976520
void* sub_000000014098C1A0(void*);   // 0x000000014098C1A0
void* sub_000000014098C750(Object_14098C750**);   // 0x000000014098C750

// 0x0000000140981560
void* sub_0000000140981560(void* pArg1, void* pArg2, Object_140981560* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140976520(&pArg1, &pArg2); ++pArg3, sub_000000014098C750((Object_14098C750**)(&pArg1)))
    {
        *pArg3 = *(Object_140981560*)sub_000000014098C1A0(&pArg1);
    }
    return pArg3;
}
