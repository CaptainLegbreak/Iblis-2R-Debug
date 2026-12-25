// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D66A50;
struct Object_142D66A50
{
    unsigned char n00;                      // 0x00
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_000000014052EE80(void*);   // 0x000000014052EE80

// 0x0000000142D66A50
void* sub_0000000142D66A50(Object_142D66A50* pArg1)
{
    VectorConstructorIterator(&pArg1->n00, 184, 200, (void(*)(void*))sub_000000014052EE80);
    return pArg1;
}
