// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415453E0;
struct Object_1415453E0
{
    char _unk0x00[0x2C8];
    int n2C8;                               // 0x2C8
};

bool CreateFromEntity(void*, void*, int);   // 0x00000001415446C0
void sub_0000000141545420(void*);   // 0x0000000141545420

// 0x00000001415453E0
bool sub_00000001415453E0(Object_1415453E0* pArg1, void* pArg2)
{
    sub_0000000141545420(pArg1);
    return CreateFromEntity(pArg1, pArg2, pArg1->n2C8);
}
