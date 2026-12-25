// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451F06B0;
struct Object_1451F06B0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_0000000140346480(void*);   // 0x0000000140346480
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001451EC1B0(void*);   // 0x00000001451EC1B0
void* sub_00000001451ED700(void*, void*);   // 0x00000001451ED700

// 0x00000001451F06B0
void* sub_00000001451F06B0(Object_1451F06B0* pArg1)
{
    void* pLocal1 = sub_0000000140346480(&pArg1->n20);
    void* pLocal2 = sub_00000001451ED700((void*)48, pLocal1);
    return pLocal2 ? sub_00000001451EC1B0(pLocal2) : nullptr;
}
