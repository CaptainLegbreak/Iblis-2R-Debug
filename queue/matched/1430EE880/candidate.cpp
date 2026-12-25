// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430EE880;
struct Object_1430EE880
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000142CC8F90(void*);   // 0x0000000142CC8F90

// 0x00000001430EE880
void* sub_00000001430EE880(Object_1430EE880* pArg1)
{
    return *(void**)sub_0000000142CC8F90(&pArg1->n00);
}
