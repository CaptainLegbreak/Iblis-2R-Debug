// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140944810;
struct Object_140944810
{
    unsigned char n00;                      // 0x00
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_0000000140945320(void*);   // 0x0000000140945320

// 0x0000000140944810
void* sub_0000000140944810(Object_140944810* pArg1)
{
    VectorConstructorIterator(&pArg1->n00, 16, 4, (void(*)(void*))sub_0000000140945320);
    return pArg1;
}
