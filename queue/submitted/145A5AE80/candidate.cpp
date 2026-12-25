// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A5AE80;
struct Object_145A5AE80
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};

void* sub_0000000143932740(void*, void*);   // 0x0000000143932740
void* sub_0000000145A5AE40(void*);   // 0x0000000145A5AE40

// 0x0000000145A5AE80
void* sub_0000000145A5AE80(Object_145A5AE80* pArg1, void* pArg2)
{
    sub_0000000145A5AE40(pArg1);
    return sub_0000000143932740(pArg1->p20, pArg2);
}
