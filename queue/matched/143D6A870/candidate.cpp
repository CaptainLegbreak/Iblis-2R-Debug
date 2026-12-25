// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D6A870;
struct Object_143D6A870
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140600EA0(void*, void*);   // 0x0000000140600EA0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140FE8130(void*, void*, void*);   // 0x0000000140FE8130
// iblis: differs its result is used here

// 0x0000000143D6A870
void* sub_0000000143D6A870(Object_143D6A870* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_0000000140FE8130(pArg1, pArg3, pArg4);
    void* pLocal1 = &pArg1->n08;
    sub_0000000140600EA0(pLocal1, pArg2);
    return pArg1;
}
