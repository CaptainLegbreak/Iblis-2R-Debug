// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14142FFF0;
struct Object_14142FFF0
{
    unsigned char n00;                      // 0x00
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_0000000141430550(void*);   // 0x0000000141430550

// 0x000000014142FFF0
void* sub_000000014142FFF0(Object_14142FFF0* pArg1)
{
    VectorConstructorIterator(&pArg1->n00, 360, 3, (void(*)(void*))sub_0000000141430550);
    return pArg1;
}
