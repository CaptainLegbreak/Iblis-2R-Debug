// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DDA800;
struct Object_142DDA800
{
    unsigned char n00;                      // 0x00
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_000000014141BF60(void*);   // 0x000000014141BF60

// 0x0000000142DDA800
void* sub_0000000142DDA800(Object_142DDA800* pArg1)
{
    VectorConstructorIterator(&pArg1->n00, 112, 0x400, (void(*)(void*))sub_000000014141BF60);
    return pArg1;
}
