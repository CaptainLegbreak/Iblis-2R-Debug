// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1453DDC40;
struct Object_1453DDC40
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
    void* p40;                              // 0x40
};

void* sub_00000001453DC780();   // 0x00000001453DC780

// 0x00000001453DDC40
void sub_00000001453DDC40(Object_1453DDC40* pArg1)
{
    pArg1->p38 = sub_00000001453DC780();
    pArg1->p40 = sub_00000001453DC780();
}
