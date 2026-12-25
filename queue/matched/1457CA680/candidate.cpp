// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457CA680;
struct Object_1457CA680_1;
struct Object_1457CA680_1
{
    char _unk0x00[0x1E0];
    void* p1E0;                             // 0x1E0
};
struct Object_1457CA680
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void* sub_0000000145786640(void*);   // 0x0000000145786640

// 0x00000001457CA680
void* sub_00000001457CA680(Object_1457CA680* pArg1)
{
    return ((Object_1457CA680_1*)sub_0000000145786640(&pArg1->n18))->p1E0;
}
