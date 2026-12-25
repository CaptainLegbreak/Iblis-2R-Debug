// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403501E0;
struct Object_1403501E0
{
    char _unk0x00[0x208];
    unsigned char n208;                     // 0x208
};

void* sub_000000014035D920(void*);   // 0x000000014035D920

// 0x00000001403501E0
void* sub_00000001403501E0(Object_1403501E0* pArg1)
{
    return sub_000000014035D920(&pArg1->n208);
}
