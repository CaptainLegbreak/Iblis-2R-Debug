// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457893F0;
struct Object_1457893F0
{
    char _unk0x00[0x50];
    void* p50;                              // 0x50
};

void sub_00000001457893B0(void*);   // 0x00000001457893B0
void sub_0000000145A02C60(void*);   // 0x0000000145A02C60

// 0x00000001457893F0
void sub_00000001457893F0(Object_1457893F0* pArg1)
{
    if (pArg1->p50)
        sub_0000000145A02C60(pArg1->p50);
    sub_00000001457893B0(pArg1);
}
