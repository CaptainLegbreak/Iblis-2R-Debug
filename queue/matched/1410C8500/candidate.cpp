// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410C8500;
struct Object_1410C8500
{
    char _unk0x00[0x1C0];
    void* p1C0;                             // 0x1C0
};

// 0x00000001410C8500
bool sub_00000001410C8500(void** pArg1, Object_1410C8500** pArg2)
{
    return (*pArg2)->p1C0 == *pArg1;
}
