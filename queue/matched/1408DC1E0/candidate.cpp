// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408DC1E0;
struct Object_1408DC1E0
{
    void* _unk0x00[7];
};

void sub_0000000140356920(void*);   // 0x0000000140356920
void* sub_00000001408DCAC0(void*, void*);   // 0x00000001408DCAC0
void* sub_00000001408DDF60(void*, void*, void*);   // 0x00000001408DDF60

// 0x00000001408DC1E0
void* sub_00000001408DC1E0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_1408DC1E0 tLocal1;
    Object_1408DC1E0* pLocal2 = &tLocal1;
    sub_00000001408DCAC0(pArg1, sub_00000001408DDF60(pLocal2, pArg2, pArg3));
    sub_0000000140356920(pArg2);
    return pArg1;
}
