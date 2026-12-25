// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140BE0930;
struct Object_140BE0930
{
    unsigned char n00;                      // 0x00
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_0000000140A6A010(void*);   // 0x0000000140A6A010

// 0x0000000140BE0930
void* sub_0000000140BE0930(Object_140BE0930* pArg1)
{
    VectorConstructorIterator(&pArg1->n00, 16, 12, (void(*)(void*))sub_0000000140A6A010);
    return pArg1;
}
