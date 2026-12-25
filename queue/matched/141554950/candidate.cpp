// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141554950;
struct Object_141554950
{
    unsigned char n00;                      // 0x00
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_0000000141554A60(void*);   // 0x0000000141554A60

// 0x0000000141554950
void* sub_0000000141554950(Object_141554950* pArg1)
{
    VectorConstructorIterator(&pArg1->n00, 48, 2, (void(*)(void*))sub_0000000141554A60);
    return pArg1;
}
