// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143362950;
struct Object_143362950_1;
struct Object_143362950_1
{
    char _unk0x00[0xD0];
    void* pD0;                              // 0xD0
};
struct Object_143362950
{
    char _unk0x00[0x30];
    Object_143362950_1* p30;                // 0x30
};

void sub_00000001432C7420(void*, void*);   // 0x00000001432C7420

// 0x0000000143362950
void sub_0000000143362950(Object_143362950* pArg1, void* pArg2)
{
    sub_00000001432C7420(pArg1->p30->pD0, pArg2);
}
