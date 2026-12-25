// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141980B50;
struct Object_141980B50
{
    unsigned char n00;                      // 0x00
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_0000000141981410(void*);   // 0x0000000141981410

// 0x0000000141980B50
void* sub_0000000141980B50(Object_141980B50* pArg1)
{
    VectorConstructorIterator(&pArg1->n00, 168, 4, (void(*)(void*))sub_0000000141981410);
    return pArg1;
}
