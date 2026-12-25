// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143968920;
struct Object_143968920
{
    void* _unk0x00[7];
};

void* sub_0000000143968570(void*);   // 0x0000000143968570
void* sub_000000014396CDC0(void*, void*);   // 0x000000014396CDC0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143968920
void* sub_0000000143968920(void* pArg1, void* pArg2)
{
    Object_143968920 tLocal1;
    tLocal1 = *(Object_143968920*)sub_0000000143968570(pArg1);
    sub_000000014396CDC0(pArg1, sub_0000000143968570(pArg2));
    return sub_000000014396CDC0(pArg2, sub_0000000143968570(&tLocal1));
}
