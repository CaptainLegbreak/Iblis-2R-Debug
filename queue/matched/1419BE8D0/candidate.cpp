// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419BE8D0;
struct Object_1419BE8D0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void* sub_00000001419BE910(void*, void*);   // 0x00000001419BE910

// 0x00000001419BE8D0
void sub_00000001419BE8D0(Object_1419BE8D0* pArg1, void* pArg2)
{
    sub_00000001419BE910(pArg1, pArg2);
    pArg1->p08 = pArg2;
}
