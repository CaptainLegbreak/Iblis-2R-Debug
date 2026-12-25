// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435AFF10;
struct sub_0000000143537A40_Callback;
struct Object_1435AFF10
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void* sub_0000000143537330();   // 0x0000000143537330
void sub_0000000143537A40(sub_0000000143537A40_Callback*, void*);   // 0x0000000143537A40

// 0x00000001435AFF10
void sub_00000001435AFF10(Object_1435AFF10* pArg1)
{
    sub_0000000143537A40((sub_0000000143537A40_Callback*)sub_0000000143537330(), pArg1->p08);
}
