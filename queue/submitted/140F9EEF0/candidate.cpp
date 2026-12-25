// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F9EEF0;
struct Object_140F9EEF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x40];
    unsigned char n48;                      // 0x48
};

extern char g_0000000145D98540[];   // 0x0000000145D98540
float sub_0000000140386330(void*);   // 0x0000000140386330
void sub_00000001403FCB10(void*);   // 0x00000001403FCB10

// 0x0000000140F9EEF0
void sub_0000000140F9EEF0(void* pArg1)
{
    ((Object_140F9EEF0*)pArg1)->p00 = g_0000000145D98540;
    sub_0000000140386330(&((Object_140F9EEF0*)pArg1)->n48);
    sub_00000001403FCB10(pArg1);
}
