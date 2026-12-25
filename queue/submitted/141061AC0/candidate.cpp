// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141061AC0;
struct Object_141061AC0
{
    unsigned char n00;                      // 0x00
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_0000000141063280(void*);   // 0x0000000141063280

// 0x0000000141061AC0
void* sub_0000000141061AC0(Object_141061AC0* pArg1)
{
    VectorConstructorIterator(&pArg1->n00, 16, 6, (void(*)(void*))sub_0000000141063280);
    return pArg1;
}
