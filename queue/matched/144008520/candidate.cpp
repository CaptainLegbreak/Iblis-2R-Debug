// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144008520;
struct Object_144008520_1;
struct Object_144008520_1
{
    char _unk0x00[0x28];
};
struct Object_144008520
{
    char _unk0x00[0x10];
    Object_144008520_1 t10;                 // 0x10
};

void* Handle_141293D00(void*, void*);   // 0x0000000140384120
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000144008520
void* sub_0000000144008520(Object_144008520* pArg1, void* pArg2, Object_144008520_1* pArg3)
{
    Object_144008520* pLocal1 = pArg1;
    Handle_141293D00(pLocal1, pArg2);
    pArg1->t10 = *pArg3;
    return pArg1;
}
