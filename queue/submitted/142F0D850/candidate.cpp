// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F0D850;
struct Object_142F0D850
{
    unsigned char n00;                      // 0x00
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_0000000142F0DCD0(void*);   // 0x0000000142F0DCD0

// 0x0000000142F0D850
void* sub_0000000142F0D850(Object_142F0D850* pArg1)
{
    VectorConstructorIterator(&pArg1->n00, 24, 3, (void(*)(void*))sub_0000000142F0DCD0);
    return pArg1;
}
