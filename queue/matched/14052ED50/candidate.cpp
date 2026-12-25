// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14052ED50;
struct Object_14052ED50
{
    unsigned char n00;                      // 0x00
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_00000001405302B0(void*);   // 0x00000001405302B0

// 0x000000014052ED50
void* sub_000000014052ED50(Object_14052ED50* pArg1)
{
    VectorConstructorIterator(&pArg1->n00, 184, 8, (void(*)(void*))sub_00000001405302B0);
    return pArg1;
}
