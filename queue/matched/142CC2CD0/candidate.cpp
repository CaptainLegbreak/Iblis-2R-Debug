// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CC2CD0;
struct Object_142CC2CD0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void sub_0000000142CF5460(void*, void*);   // 0x0000000142CF5460

// 0x0000000142CC2CD0
void* sub_0000000142CC2CD0(Object_142CC2CD0* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n20;
    sub_0000000142CF5460(pLocal1, &pArg2);
    return pArg1;
}
