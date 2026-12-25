// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B48790;
struct Object_140B48790
{
    unsigned char n00;                      // 0x00
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_0000000140B48D90(void*);   // 0x0000000140B48D90

// 0x0000000140B48790
void* sub_0000000140B48790(Object_140B48790* pArg1)
{
    VectorConstructorIterator(&pArg1->n00, 24, 5, (void(*)(void*))sub_0000000140B48D90);
    return pArg1;
}
