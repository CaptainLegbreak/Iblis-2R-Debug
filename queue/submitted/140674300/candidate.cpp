// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140674300;
struct Object_140674300
{
    unsigned char n00;                      // 0x00
};

void* InlineString16(void*);   // 0x0000000140339830
void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950

// 0x0000000140674300
void* sub_0000000140674300(Object_140674300* pArg1)
{
    VectorConstructorIterator(&pArg1->n00, 40, 3, (void(*)(void*))(void*)InlineString16);
    return pArg1;
}
