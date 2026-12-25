// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A50F50;
struct Object_145A50F50
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

void* sub_0000000145A4F1A0(void*);   // 0x0000000145A4F1A0

// 0x0000000145A50F50
void* sub_0000000145A50F50(void* pArg1)
{
    return ((Object_145A50F50*)sub_0000000145A4F1A0(pArg1))->p10;
}
