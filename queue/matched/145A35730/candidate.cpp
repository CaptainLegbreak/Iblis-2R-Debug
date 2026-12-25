// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A35730;
struct Object_145A35730
{
    char _unk0x00[0x74];
    float f74;                              // 0x74
};

void sub_0000000145A35380(void*);   // 0x0000000145A35380

// 0x0000000145A35730
void sub_0000000145A35730(Object_145A35730* pArg1, float fArg2)
{
    sub_0000000145A35380(pArg1);
    pArg1->f74 = fArg2;
}
