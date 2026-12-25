// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14041B520;
struct Object_14041B520_1;
struct Object_14041B520_1
{
    char _unk0x00[0x28];
};
struct Object_14041B520
{
    char _unk0x00[0x28];
};

void* Erase(void*, void*);   // 0x00000001403BFE60

// 0x000000014041B520
void* sub_000000014041B520(Object_14041B520_1* pArg1, Object_14041B520_1* pArg2, Object_14041B520* pArg3)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        Erase(pArg3, pArg1);
    }
    return pArg3;
}
