// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432C8D80;
struct Object_1432C8D80
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

void sub_00000001432C9760(void*, void*);   // 0x00000001432C9760

// 0x00000001432C8D80
void sub_00000001432C8D80(Object_1432C8D80* pArg1, void* pArg2)
{
    sub_00000001432C9760(pArg1->p10, pArg2);
}
