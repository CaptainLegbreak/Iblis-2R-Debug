// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14052ED10;
struct Object_14052ED10
{
    unsigned char n00;                      // 0x00
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_0000000140530230(void*);   // 0x0000000140530230

// 0x000000014052ED10
void* sub_000000014052ED10(Object_14052ED10* pArg1)
{
    VectorConstructorIterator(&pArg1->n00, 20, 9, (void(*)(void*))sub_0000000140530230);
    return pArg1;
}
