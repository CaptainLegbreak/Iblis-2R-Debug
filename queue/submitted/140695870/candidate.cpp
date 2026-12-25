// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140695870;
struct Object_140695870
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};

void* sub_0000000140695B80(void*);   // 0x0000000140695B80
void* sub_0000000140695BB0(void*);   // 0x0000000140695BB0

// 0x0000000140695870
void* sub_0000000140695870(Object_140695870* pArg1, void* pArg2, void* pArg3)
{
    pArg1->n00 = *(short*)sub_0000000140695BB0(pArg2);
    pArg1->n02 = *(short*)sub_0000000140695B80(pArg3);
    return pArg1;
}
