// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140577DF0;
struct Object_140577DF0
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140570F10(void*, void*, unsigned char);   // 0x0000000140570F10

// 0x0000000140577DF0
void* sub_0000000140577DF0(Object_140577DF0* pArg1, unsigned char* pArg2)
{
    return sub_0000000140570F10(&pArg1->n00, (void*)64, *pArg2);
}
