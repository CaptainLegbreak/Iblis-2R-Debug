// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432FA6E0;
struct Object_1432FA6E0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

// 0x00000001432FA6E0
void* sub_00000001432FA6E0(Object_1432FA6E0* shader)
{
    return shader ? shader->p10 : nullptr;
}
