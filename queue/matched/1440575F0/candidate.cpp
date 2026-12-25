// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1440575F0;
struct Object_1440575F0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};

void* sub_0000000144056330(void*, void*);   // 0x0000000144056330
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000144059BF0(void*);   // 0x0000000144059BF0
void* sub_0000000144059C30(void*);   // 0x0000000144059C30

// 0x00000001440575F0
void* sub_00000001440575F0(Object_1440575F0* pArg1, void* pArg2, void* pArg3)
{
    pArg1->n00 = *(int*)sub_0000000144059C30(pArg2);
    void* pLocal1 = &pArg1->n08;
    sub_0000000144056330(pLocal1, *(void**)sub_0000000144059BF0(pArg3));
    return pArg1;
}
