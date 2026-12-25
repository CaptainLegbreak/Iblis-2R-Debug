// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443B2130;
struct Object_1443B2130
{
    char _unk0x00[0x64];
    int n64;                                // 0x64
};

void sub_00000001443B2260(void*, int);   // 0x00000001443B2260

// 0x00000001443B2130
void sub_00000001443B2130(Object_1443B2130* pArg1)
{
    sub_00000001443B2260(pArg1, pArg1->n64);
}
