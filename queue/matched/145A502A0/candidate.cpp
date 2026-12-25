// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A502A0;
struct Object_145A502A0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void* sub_0000000145A4BFC0(void*, void*, void*);   // 0x0000000145A4BFC0
void* sub_0000000145A4F1A0(void*);   // 0x0000000145A4F1A0

// 0x0000000145A502A0
void* sub_0000000145A502A0(void* pArg1, void* pArg2)
{
    sub_0000000145A4BFC0(pArg2, ((Object_145A502A0*)sub_0000000145A4F1A0(pArg1))->p08, nullptr);
    return pArg2;
}
