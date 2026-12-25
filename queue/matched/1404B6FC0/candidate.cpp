// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404B6FC0;
struct Object_1404B6FC0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void sub_00000001404B7BC0(void*, void*);   // 0x00000001404B7BC0

// 0x00000001404B6FC0
void sub_00000001404B6FC0(Object_1404B6FC0* pArg1)
{
    void* pLocal1 = &pArg1->n08;
    sub_00000001404B7BC0(pLocal1, (void*)4);
}
