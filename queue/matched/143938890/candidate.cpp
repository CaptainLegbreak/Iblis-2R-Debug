// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143938890;
struct Object_143938890_1;
struct Object_143938890_1
{
    char _unk0x00[0x60];
    void* p60;                              // 0x60
};
struct Object_143938890
{
    char _unk0x00[0x8];
    Object_143938890_1* p08;                // 0x08
};

bool sub_00000001439612B0(void*);   // 0x00000001439612B0

// 0x0000000143938890
bool sub_0000000143938890(Object_143938890* pArg1)
{
    if (pArg1->p08->p60)
        return sub_00000001439612B0(pArg1->p08->p60);
    else
        return false;
}
