// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457AB4F0;
struct Object_1457AB4F0
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

bool sub_0000000140F57660(void*, void*);   // 0x0000000140F57660

// 0x00000001457AB4F0
bool sub_00000001457AB4F0(Object_1457AB4F0* pArg1, void** pArg2)
{
    return sub_0000000140F57660(*pArg2, pArg1->p18);
}
