// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403569B0;
struct Object_1403569B0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void Decref(void*);   // 0x0000000140348110

// 0x00000001403569B0
void sub_00000001403569B0(Object_1403569B0* pArg1)
{
    if (pArg1->p08)
        Decref(pArg1->p08);
}
