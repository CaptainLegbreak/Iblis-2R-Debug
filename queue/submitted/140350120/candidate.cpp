// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140350120;
struct Object_140350120
{
    char _unk0x00[0x27E0];
    unsigned char n27E0;                    // 0x27E0
};

void* sub_000000014035D420(void*);   // 0x000000014035D420

// 0x0000000140350120
void* sub_0000000140350120(Object_140350120* pArg1)
{
    return sub_000000014035D420(&pArg1->n27E0);
}
