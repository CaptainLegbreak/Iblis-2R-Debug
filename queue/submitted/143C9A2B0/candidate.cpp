// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C9A2B0;
struct Object_143C9A2B0
{
    char _unk0x00[0x60];
};

void sub_00000001415A0760(void*);   // 0x00000001415A0760
void* sub_000000014168FB60(void*, void*);   // 0x000000014168FB60
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000141985270(void*, void*);   // 0x0000000141985270
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143C9A2B0
void* sub_0000000143C9A2B0(void* pArg1, void* pArg2)
{
    Object_143C9A2B0 tLocal1;
    void* pLocal2 = sub_000000014168FB60(&tLocal1, pArg2);
    sub_0000000141985270(pLocal2, pArg1);
    sub_00000001415A0760(&tLocal1);
    return pArg1;
}
