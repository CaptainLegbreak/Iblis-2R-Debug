// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CC8EF0;
struct Object_142CC8EF0
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
};

void sub_0000000142CF45D0(void*, void*);   // 0x0000000142CF45D0

// 0x0000000142CC8EF0
void* sub_0000000142CC8EF0(Object_142CC8EF0* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n60;
    sub_0000000142CF45D0(pLocal1, pArg2);
    return pArg1;
}
