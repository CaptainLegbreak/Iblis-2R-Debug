// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457CA650;
struct Object_1457CA650_1;
struct Object_1457CA650_1
{
    char _unk0x00[0x1D8];
    void* p1D8;                             // 0x1D8
};
struct Object_1457CA650
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void* sub_0000000145786640(void*);   // 0x0000000145786640

// 0x00000001457CA650
void* sub_00000001457CA650(Object_1457CA650* pArg1)
{
    return ((Object_1457CA650_1*)sub_0000000145786640(&pArg1->n18))->p1D8;
}
