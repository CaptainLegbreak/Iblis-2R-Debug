// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143979290;
struct Object_143979290_1;
struct Object_143979290_1
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_143979290
{
    char _unk0x00[0x8];
    Object_143979290_1* p08;                // 0x08
};

void* sub_0000000143984850(void*);   // 0x0000000143984850

// 0x0000000143979290
void* sub_0000000143979290(Object_143979290* pArg1)
{
    return sub_0000000143984850(&pArg1->p08->n88);
}
