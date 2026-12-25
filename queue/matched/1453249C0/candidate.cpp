// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1453249C0;
struct Object_1453249C0
{
    char _unk0x00[0x158];
    unsigned char n158;                     // 0x158
};

void* Erase(void*, void*);   // 0x00000001403BFE60

// 0x00000001453249C0
void* sub_00000001453249C0(Object_1453249C0* pArg1, void* pArg2)
{
    return Erase(&pArg1->n158, pArg2);
}
