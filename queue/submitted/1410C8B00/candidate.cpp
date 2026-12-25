// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410C8B00;
struct Object_1410C8B00
{
    char _unk0x00[0x1C0];
    void* p1C0;                             // 0x1C0
};

// 0x00000001410C8B00
bool sub_00000001410C8B00(Object_1410C8B00*** pArg1, void** pArg2)
{
    return *pArg2 == (**pArg1)->p1C0;
}
