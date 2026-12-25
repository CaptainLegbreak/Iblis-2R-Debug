// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419DFEA0;
struct Object_1419DFEA0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

extern char g_0000000149A42E48[];   // 0x0000000149A42E48
void sub_00000001419DCF20(void*, void*, void*);   // 0x00000001419DCF20

// 0x00000001419DFEA0
void sub_00000001419DFEA0(Object_1419DFEA0*** pArg1, ...)
{
    sub_00000001419DCF20(g_0000000149A42E48, (void*)"Unsupported excel type.", &(**pArg1)->n08);
}
