// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14384DA10;
struct Object_14384DA10_1;
struct Object_14384DA10_1
{
    char _unk0x00[0x100];
    void* p100;                             // 0x100
};
struct Object_14384DA10
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001431F2580(void*);   // 0x00000001431F2580

// 0x000000014384DA10
void* sub_000000014384DA10(Object_14384DA10* pArg1)
{
    return ((Object_14384DA10_1*)sub_00000001431F2580(&pArg1->n00))->p100;
}
