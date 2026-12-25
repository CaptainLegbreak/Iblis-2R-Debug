// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412CE540;
struct Object_1412CE540
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
};

void sub_0000000140356950(void*);   // 0x0000000140356950
void sub_00000001412C7B10(void*);   // 0x00000001412C7B10

// 0x00000001412CE540
void sub_00000001412CE540(Object_1412CE540* pArg1)
{
    sub_0000000140356950(&pArg1->n30);
    sub_00000001412C7B10(&pArg1->n20);
}
