// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403501B0;
struct Object_1403501B0
{
    char _unk0x00[0x2D10];
    unsigned char n2D10;                    // 0x2D10
};

void* sub_000000014035D7E0(void*);   // 0x000000014035D7E0

// 0x00000001403501B0
void* sub_00000001403501B0(Object_1403501B0* pArg1)
{
    return sub_000000014035D7E0(&pArg1->n2D10);
}
