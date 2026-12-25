// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143575550;
struct Object_143575550_1;
struct Object_143575550_1
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
};
struct Object_143575550
{
    void* _unk0x00[2];
};

void* sub_0000000143539010(void*, void*);   // 0x0000000143539010
void sub_0000000143539280(void*);   // 0x0000000143539280
void sub_00000001435755C0(void*, void*, void*, unsigned int, int, void*);   // 0x00000001435755C0

// 0x0000000143575550
void sub_0000000143575550(void* pArg1, Object_143575550_1* pArg2, void* pArg3)
{
    Object_143575550 tLocal1;
    sub_0000000143539010(&tLocal1, nullptr);
    sub_00000001435755C0(pArg1, pArg2, &tLocal1, 0, pArg2->n24, pArg3);
    sub_0000000143539280(&tLocal1);
}
