// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143851CD0;
struct Object_143851CD0
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};

void* sub_0000000143851C90(void*, void*);   // 0x0000000143851C90

// 0x0000000143851CD0
void* sub_0000000143851CD0(Object_143851CD0* pArg1, void* pArg2)
{
    sub_0000000143851C90(&pArg1->n30, pArg2);
    return pArg2;
}
