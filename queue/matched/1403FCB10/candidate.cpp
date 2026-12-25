// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403FCB10;
struct Object_1403FCB10
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void sub_00000001403FCA60(void*);   // 0x00000001403FCA60

// 0x00000001403FCB10
void sub_00000001403FCB10(void* pArg1)
{
    sub_00000001403FCA60(&((Object_1403FCB10*)pArg1)->n18);
}
