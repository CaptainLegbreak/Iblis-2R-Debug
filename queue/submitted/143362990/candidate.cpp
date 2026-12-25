// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143362990;
struct Object_143362990_1;
struct Object_143362990_1
{
    char _unk0x00[0xD0];
    void* pD0;                              // 0xD0
};
struct Object_143362990
{
    char _unk0x00[0x30];
    Object_143362990_1* p30;                // 0x30
    char _unk0x38[0x30];
    void* p68;                              // 0x68
};

void sub_00000001432C74C0(void*, unsigned char, void*, void*);   // 0x00000001432C74C0

// 0x0000000143362990
void sub_0000000143362990(Object_143362990* pArg1, unsigned char nArg2)
{
    sub_00000001432C74C0(pArg1->p30->pD0, nArg2, pArg1->p68, nullptr);
}
